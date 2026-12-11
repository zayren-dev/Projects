# Vice-Doom

VICE: Project Doom is a 2D side-scrolling action platformer written in C++ with SFML 2.x. You play as Quinn Hart and fight through a tutorial and four levels, plus a bonus stage called Level X. The whole game lives in a single source file, `vice_project_doom.cpp`.

## Team and ownership

| Person | Part of the game |
| --- | --- |
| Hussain | Player (Quinn Hart): movement, animation, whip, magnum, grenades, gravity and falling |
| Zain | All enemies and bosses, item drops, powerups |
| Hassan | HUD, menus, tutorial (Level 0), Level 2, Level 4 |
| Ayesha | Level 1 map, Level 3, Level X (maps and screens) |

Every section in the source file starts with a comment saying who wrote it and what can be tweaked in it.

## Building and running

Requirements: a C++17 compiler and SFML 2.6.1 (SFML 3 will not work with this code).

```
g++ -std=c++17 vice_project_doom.cpp -o vice -lsfml-graphics -lsfml-window -lsfml-audio -lsfml-system
./vice
```

On Windows run `vice.exe` instead, and keep the SFML `.dll` files next to it. Run the game from the folder that contains `Data/`, `quinn-sprites/` and `enemies_sprites/`, because all asset paths are relative.

## Controls

| Key | Action |
| --- | --- |
| A / D | Move left / right |
| S | Crouch (on ground) or climb down (on ladder) |
| W | Climb up a ladder |
| Space | Jump (also jumps off a ladder, and a second jump while the double jump powerup is active) |
| J | Attack with the selected weapon |
| 1 / 2 / 3 | Select whip / magnum / grenade |
| Enter | Back to the main menu |
| Esc | Quit |

Main menu keys: T tutorial, V Level 1, B Level 2, N Level 3, M Level 4, X Level X, H boss screen of Level 4, C controls.

## Game structure

The world is one long grid of tiles stored in a 2D array: 14 rows and 972 columns, each tile 64 pixels. One screen is 18 columns wide (1152 pixels). The game works out which screen the player is on from the player's x position and draws that screen's background image. The invisible platforms the player stands on are tiles in the array, placed by each level's initialize function.

Screen ranges:

| Screens | Content |
| --- | --- |
| 0 - 5 | Level 1 |
| 6 - 10 | Level 2 |
| 11 - 27 | Level 3 (jungle) |
| 28 - 34 | Level 4 (33 is the first boss, 34 is the final boss) |
| 35 - 38 | Tutorial (Level 0) |
| 39 - 53 | Level X (Phase 2) |

## What is inside the file, batch by batch

### Batch 1: World (Ayesha)
Builds the Level 1 map with girders, pillars, ladders and decoration letters. It also defines the two rules used by the whole game: which tiles are solid (`is_solid_tile`) and which tiles block the player from the side (`is_wall_tile`).

### Batch 2: Level 1 enemies and items (Zain)
Crawler, Jumper and Insect. Contains the enemy slot system, spawning and respawning, random per-screen limits, hit checking, drawing, and the item system (coin, grenade, bullets, health, time dilation, double jump). Item drops are chosen by `chooseitem`.

### Batch 3: Level 2 enemies (Zain)
Leopard, Green Shooter, Tribal Warrior, and the Leaping Fish that is used in Level 3. Includes the shooter and fish bullets and the walking helper used by many enemies.

### Batch 4: Level 4 enemies (Zain)
Shadow Ninja, Grenadier, Hover Drone and Shield Trooper. Each one runs a small state machine driven by a timer value. The Grenadier throws bombs that explode on the ground.

### Batch 5: Level 3 enemy placement (Zain)
Scans the Level 3 map for platforms and water pits and places leopards, warriors, jumpers, insects and fish on them.

### Batch 6: Level 4 final boss (Zain)
The jetpack boss on screen 34. It moves between the two walls, shoots four energy balls from the top and a crescent blade from the bottom, and has 20 health cells. Whip, magnum and grenade each do different damage to it.

### Batch 7: Phase 2 enemies (Zain)
Brute, Jack, Sewer Rat, Orb Boss and Projectile Leaper for Level X. Their data is stored in dynamic arrays that grow when an enemy spawns and shrink when it dies. A spawner creates them over time, with a periodic surge, and killing a set number of each type inside two minutes unlocks the boss stage.

### Batch 8: Powerups (Zain)
Health, Time Dilation and Double Jump pick-ups that appear on platforms near the player, blink before disappearing, and respawn after a delay.

### Batch 9: Player (Hussain)
`player_movement` handles running, crouching, jumping and ladders. `player_animation` picks the sprite frame for every state. `player_attack` runs the whip timer. `player_gravity` handles falling, landing, hitting the ceiling and ladders.

### Batch 10: HUD (Hassan)
The bottom strip showing score, bullets, grenades, coins, lives, stage number, timer, the weapon boxes and the health bar. The same bar drawing function is reused for the boss health bar.

### Batch 11: Level 2 and Level 4 maps (Hassan)
Loading of the background images and the platform tiles for both levels.

### Batch 12: Level 3 (Ayesha)
Background images, platforms, breakable yellow blocks, vines and ladders, the animated waterfalls and the falling planks on screen 18.

### Batch 13: Tutorial and Level X (Hassan and Ayesha)
The tutorial screens are Hassan's, including the stair of boxes for learning to jump. The Level X screens and platforms are Ayesha's.

### Batch 14: Drawing the level
`display_level` chooses which background to draw based on the current screen.

### Batch 15: main()
Window and music setup, player variables, level building, enemy data, HUD data, the menu and game over screens, and the game loop. Inside the loop, in order: input and menu, tutorial gates, player movement, screen change handling (score, music, stage number), ladder and plank links, whip and bullet hits, drawing, falling, gravity, level transitions, boss spawns, enemy updates, damage to the player, item pick-up, powerups, bullets and grenades, bosses and drops, and finally the HUD.

## Where to change things

Every number below has a comment next to it in the source file.

| To change | Where |
| --- | --- |
| Player run speed, crouch speed, jump height, gravity | top of `main()`: `speed`, `crouch_speed`, `jump_intensity`, `gravity` |
| Starting ammo and grenades | `magnumAmmo`, `grenadeCount` in `main()` |
| Starting lives, HP and timer | `hudLives`, `hudHp`, `hudMaxHp`, `hudTime` in `main()` |
| Crawler and jumper speed | `crawlerspeed`, `jumperspeed` in `updateenemies` |
| Leopard, warrior speed | top of `updateenemies2` |
| Shooter bullet speed and range | the `case 2` block in `updateenemies2` |
| Enemy score values | `enemyscore`, `enemyscore2`, `p2score` |
| How often items drop | `itemdropchance` and `itemlife` in `main()`, and the numbers in `chooseitem` |
| How long powerups stay and how often they appear | `puLife`, `puDelay` in `main()` |
| How long powerup effects last | `regenShieldTime`, `timeSlowTime`, `doubleJumpTime` in `main()` |
| How much HP the health powerup gives | `hudHp += 100` in the powerup section of the loop |
| Boss 1 health and speed | `bossMaxHp` and `bossX += bossDir * 3` |
| Final boss health and damage taken | `FB_MAXHP_VALUE`, `FB_DMG_WHIP`, `FB_DMG_BULLET`, `FB_DMG_GRENADE` |
| Platform position in a level | the loops in each level's `initialize_..._bg_only` function (row 0 is the top, each row is 64 pixels) |
| Score needed to leave the tutorial | `hudScore >= 250` in the tutorial gate code |
| Level timer length | `hudUpdate` (and `hudTime` in `main()`) |
| Music volume | `trackVolume` in `main()` |

## Known notes

- The player hitbox is 48 by 96 pixels and the sprite is drawn at scale 3.
- Level 2, 3 and 4 enemies have an `hp` field, but they currently die in one hit. Phase 2 enemies do use their health.
- Some comments from the original author remain in mixed English and Roman Urdu on purpose.
