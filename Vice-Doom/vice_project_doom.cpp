#include <iostream>
#include <ctime> 
#include <fstream>
#include <cmath>
#include <SFML/Graphics.hpp>
#include <SFML/Audio.hpp>
#include <SFML/Window.hpp>


using namespace sf;
using namespace std;


// added the world.h header file that handles the windows


inline void initialize_level(char** lvl, int height, int level_width)
{
    // Make the whole level empty
    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < level_width; j++)
        {
            lvl[i][j] = '.';  //. makes the whole screen empty
        }
    }

   //screen 1:

    // Long girder
    for (int j = 0; j < 13; j++)
    {
        lvl[9][j] = '#'; //# add girders
    }
    //high girder continues in screen 2:
    for (int j = 12; j < 18; j++)
    {
        lvl[8][j] = '#';
    }

    // Vertical girders on the long girder
    lvl[8][7] = 'V';  //vertical girders
    lvl[8][9] = 'V';

    // Vertical girders under the long girder
    lvl[10][1] = 'V';
    lvl[10][5] = 'V';
    lvl[10][11] = 'V';

    // Small broken pipe stubs under the long girder
    lvl[10][7] = 'V';  //shi na howa tu v add krdungi
    lvl[10][9] = 'V';

    // Yellow-black stripes 
    for (int j = 2; j < 5; j++)
    {
        lvl[10][j] = 'X'; //x stripes 
    }

    // Tall vertical girder under the high girder
    lvl[9][13] = 'V';
    lvl[10][13] = 'V';

    // Two small red pipes right after it
      lvl[9][14] = 'a';
    lvl[9][15] = 'b';  lvl[10][15] = 'c';
    lvl[10][16] = 'd';
    lvl[9][17] = 'e';  lvl[10][17] = 'f';
   
   
   //screen 2:

    // girder that started in screen 1
    for (int j = 18; j < 21; j++)
    {
        lvl[8][j] = '#';
    }

    // low girder
    for (int j = 23; j < 27; j++)
    {
        lvl[10][j] = '#';
    }

    // middle girder on the right (starts right after the low one)
    for (int j = 27; j < 34; j++)
    {
        lvl[9][j] = '#';
    }

    // start of the long high girder (screen 3 tk jai ga)
    for (int j = 27; j < 35; j++) lvl[9][j] = '#';

    // Vertical girder under the high girder
    lvl[9][18] = 'g';
    lvl[9][19] = 'V';
    lvl[10][19] = 'V';

    // Cracked girder 
    lvl[9][28] = 'z';

    // Broken stub and vertical girders under the middle girder
    lvl[10][28] = 'k';
    lvl[10][30] = 'V';
    lvl[10][33] = 'V';

    // Tilted yellow-black stripes under the middle girder
    lvl[10][31] = 'h';
    lvl[10][32] = 'i';
    
    // screen 3
for (int j = 36; j < 50; j++) lvl[8][j] = '#';   // long high girder
lvl[8][43] = 'y';                                // cracked part 
lvl[9][37] = 'V'; lvl[10][37] = 'V';
lvl[9][39] = 'l'; lvl[10][39] = 'm';             // broken tall pieces
lvl[9][41] = 'V'; lvl[10][41] = 'V';
lvl[9][43] = 'n'; lvl[10][43] = 'o';
lvl[10][44] = 'p';

lvl[9][45] = 's'; lvl[10][45] = 'q';    //took a sprite called decor.png aur uske baad mine unmien chote chote sprites ko a,b,c,, or age naam dediye tou jo as a decoration ate the wo phir inmein se kisi ek alphabet ko call krte the tu it become easy ....my logicc....
lvl[10][46] = 'r'; lvl[10][47] = 'r';
lvl[9][48] = 's'; lvl[10][48] = 'V';
lvl[9][52] = 'V'; lvl[10][52] = 'V';
lvl[9][53] = '#'; lvl[10][53] = 'h';
//took screen 2 and screen 3 like the width was different kinda tou phir probably screens thori diff lge per all the girder placements will be approx right
// screen 4
for (int j = 54; j < 57; j++) lvl[9][j] = '#';
lvl[10][54] = 'i'; lvl[10][55] = 'j';
for (int j = 55; j < 59; j++) lvl[8][j] = '#';
lvl[9][58] = 's'; lvl[10][58] = 'V';
for (int j = 62; j < 67; j++) lvl[10][j] = '#';   // low girder
for (int j = 67; j < 72; j++) lvl[8][j] = '#';    // high girder

lvl[10][65] = 'z';                                 
lvl[8][68] = 'y';  lvl[8][70] = 'y';                
lvl[9][68] = 'l';  lvl[10][68] = 'm';               
lvl[9][71] = 'l';  lvl[10][71] = 'm';

 //screen 5 
lvl[9][72] = '#';                                          
lvl[8][73] = 'V'; lvl[9][73] = 'V'; lvl[10][73] = 'V';     
for (int j = 75; j < 78; j++) lvl[9][j] = 'y';  //check krti hu y before #           // middle girder
lvl[10][75] = 'k'; lvl[10][77] = 'k';                      // broken stubs under it
for (int j = 80; j < 82; j++) lvl[10][j] = 'y';          // low girder
for (int j = 84; j < 86; j++) lvl[8][j] = 'y';             
lvl[9][85] = 'V'; lvl[10][85] = 'V';
lvl[9][86] = '#'; lvl[10][86] = 'h';                       
lvl[8][87] = 'V'; lvl[9][87] = 'V'; lvl[10][87] = 'V';     
for (int j = 89; j < 93; j++) lvl[10][j] = 'z';            // low girder

// screen 6 
for (int j = 95; j < 98; j++) lvl[8][j] = 'y';             // high girder (cracked)
lvl[9][95] = 'l'; lvl[10][95] = 'm';
lvl[9][97] = 'l'; lvl[10][97] = 'm';
for (int j = 106; j < 108; j++) lvl[8][j] = '#';           // low girder (cracked)
lvl[10][100] = '#';

lvl[10][101] = '#';
lvl[10][102] = 'k';
lvl[8][104] = 'H';
lvl[9][104] = 'H';
lvl[10][104] = 'H';
lvl[8][105] = 'V'; lvl[9][105] = 'V'; lvl[10][105] = 'V';

lvl[10][106] = 'r'; lvl[10][107] = 'r'; lvl[10][108] = 'r';
lvl[9][109] = 'l'; lvl[10][109] = 'm';
lvl[10][110] = 'h';
lvl[9][111] = 'V'; lvl[10][111] = 'V';
 }
    
/* is_solid_tile: kaun si tiles par Hart aur enemies khade ho sakte hain poore game ka ek hi rule 
implement karwa raha hun 
# = girder, z aur y = toot'ne wali girder, H = ladder 
V (khambe) aur baaki sab letters sirf decoration hain, solid nahi */
inline bool is_solid_tile(char tile)
{
    return tile == '#' || tile == 'z' || tile == 'y' || tile == 'H' || tile == 'B';
}
// is_wall_tile: kaun si tiles player ko side se rok sakti hain
// H ladder ismein nahi, kyunke us par chadhna hai, isliye player us mein ghus sakta hai
// V vertical girderside se wall hai, taake player iske andar na ghuse
inline bool is_wall_tile(char tile)
{
    return tile == '#' || tile == 'z' || tile == 'y' || tile == 'B';
}








// enemies.h ki header file add ki gayi h
// isgirder: ab world.h ka wahi rule use karta hai, taake map badalne par enemies ka code na chhedna pade
bool isgirder(char tile)
{return is_solid_tile(tile);}


// boxoverlap: do dabbe A aur B ek dusre ko touch krte hain ya nahi
// har dabbe ki x, y, width, height chahiye
bool boxoverlap(float aX, float aY, float awidth, float aheight, float bX, float bY, 
	float bwidth, float bheight)
{
	bool xoverlap = (aX + awidth >= bX) && (aX <= bX + bwidth);
	bool yoverlap = (aY + aheight >= bY) && (aY <= bY + bheight);
	return xoverlap && yoverlap;
}
int enemywidth(int type)
{
	if (type == 1) return 64; 
	if (type == 2) return 64; 
	if (type == 3) return 64; 
	return 64;                
}

int enemyheight(int type)
{
	if (type == 1) return 64; 
	if (type == 2) return 96;
	if (type == 3) return 64; 
	return 64;                
}

// enemyscore: enemy marne par kitne points milte hain (doc ka scoring table)
// 1 crawler 50, 2 jumper 75, 3 insect 75
int enemyscore(int type)
{
	if (type == 1) return 50;
	if (type == 2) return 75;
	if (type == 3) return 75;
	return 0;
}

void initenemies(int enemytype[], float enemyX[], float enemyY[], float enemySpeedX[], 
	float enemySpeedY[], int enemyhp[], bool enemyalive[], int enemytimer[], const int maxenemies)
{
	for (int i = 0; i < maxenemies; i++)
	{
		enemytype[i] = 0;      // 0 = koi type nahi 1 = crawler, 2 =jumper, 3 = insect baad myn
		enemyX[i] = 0;         // screen mein x position
		enemyY[i] = 0;         // screen mein y position
		enemySpeedX[i] = 0;    // x direction mein speed
		enemyhp[i] = 0;        // enemy ki health
		enemyalive[i] = false; // false matlab yeh slot khali hy, yahan koi enemy nahi
		enemySpeedY[i] = 0;    // y direction mein speed for enemies like pogo jumper
		enemytimer[i] = 0; // yeh respawn time h 
	}
}

// newtype = enemy ki type 1 crawler, 2 jumper, 3 insect
int spawnenemy(int newtype, float startx, float starty, float speedx, float speedy, int hp, 
	int enemytype[], float enemyX[], float enemyY[], float enemySpeedX[], float enemySpeedY[], 
	int enemyhp[], bool enemyalive[], int enemytimer[], const int maxenemies)
{
	for (int i = 0; i < maxenemies; i++)
	{
		if (enemyalive[i] == false && enemytimer[i] == 0)
		{
			enemytype[i] = newtype;
			enemyX[i] = startx;
			enemyY[i] = starty;
			enemySpeedX[i] = speedx;
			enemySpeedY[i] = speedy;
			enemyhp[i] = hp;
			enemyalive[i] = true; 

			return i; 
		}
	}

	return -1; }

/* ab yahan jese hi banda maray ga oska timer jo i h wo btaye ga k konsa enemy mara h take
slot ka pata ho */	
void killenemy( int i, bool enemyalive[], int enemytimer[] , const int respawndelay){
	enemyalive[i] = false;
	enemytimer[i] = respawndelay;
}

// starteffect: x, y par dhamaka shuru karta hai (pehla khaali effect slot dhoondta hai)
void starteffect(float x, float y, float effectX[], float effectY[], int effecttimer[], 
	const int maxeffects, const int effectduration)
{
	for (int i = 0; i < maxeffects; i++)
	{
		if (effecttimer[i] == 0) // timer 0 matlab slot khaali
		{
			effectX[i] = x;
			effectY[i] = y;
			effecttimer[i] = effectduration; // itne frames dhamaka chalega
			return;                          // slot mil gaya, function yahin khatam
		}
	}
}


// draweffects: chalte hue dhamake draw karta hai aur har ka timer 1 kam karta hai
void draweffects(sf::RenderWindow& window, sf::Sprite& effectsprite, float effectX[], 
	float effectY[], int effecttimer[], const int maxeffects, const int effectduration,
	 const int effectframes)
{
	const int framesize = 64; // death_effect.png ke ek frame ki size (pixels)
	for (int i = 0; i < maxeffects; i++)
	{
		if (effecttimer[i] > 0)
		{
			// kitne frames guzar chuke: (duration - timer). Isse 0 se effectframes-1 tak frame number banta hai
			int frame = (effectduration - effecttimer[i]) * effectframes / effectduration;
			effectsprite.setTextureRect(sf::IntRect(frame * framesize, 0, framesize, framesize));
			effectsprite.setPosition(effectX[i], effectY[i]);
			window.draw(effectsprite);
			effecttimer[i]--; // 1 frame guzar gaya
		}
	}
}

// spawnitem: x, y par naya item rakhta hai (pehla khaali slot dhoondta hai)
// type: 1 = coin, 2 = power-up. Item upar ki taraf uchhalta hai aur dhamake ke baad nazar aata hai
void spawnitem(float x, float y, int type, int itemtype[], float itemX[], float itemY[],
	float itemSpeedX[], float itemSpeedY[], int itemdelay[], int itemtimer[],
	const int maxitems, const int itemlife, const int effectduration)
{
	for (int i = 0; i < maxitems; i++)
	{
		if (itemtype[i] == 0) // 0 matlab slot khaali
		{
			itemtype[i] = type;
			itemX[i] = x;
			itemY[i] = y;
			itemSpeedX[i] = 0;
			itemSpeedY[i] = -16;               // shuru mein upar ki taraf
			itemdelay[i] = effectduration;    // dhamaka khatam hone tak ruko
			if (type == 1)
				itemtimer[i] = itemlife;           // coin: 7 second
			else
				itemtimer[i] = itemlife * 3 / 7;   // power-up: 3 second
			return;                           // slot mil gaya, yahin khatam
		}
	}
}
\
// chooseitem: marne wale enemy ki type ke hisaab se kya girega
// 1 = coin, 2 = grenade, 3 = bullets
// pickitem: kya girega, percent mein (kul 100). coin, grenade, bullets, health, time dilation, double jump
// return: 1 = coin, 2 = grenade, 3 = bullets, 4 = health, 5 = time dilation, 6 = double jump
int pickitem(int wcoin, int wgrenade, int wbullet, int whealth, int wtime, int wjump)
{
	int roll = rand() % 100;
	if (roll < wcoin) return 1;
	roll -= wcoin;
	if (roll < wgrenade) return 2;
	roll -= wgrenade;
	if (roll < wbullet) return 3;
	roll -= wbullet;
	if (roll < whealth) return 4;
	roll -= whealth;
	if (roll < wtime) return 5;
	roll -= wtime;
	if (roll < wjump) return 6;
	return 1;
}

// chooseitem: Level 1 ke enemies (1 crawler, 2 jumper, 3 insect) marne par kya girega
// level: 1, 2 ya 3. Level 1 mein sirf coin, grenade, bullets, health. Level 2 mein time dilation bhi.
// Level 3 mein sab (double jump bhi). Health thori zyada, time dilation aur double jump kam
int chooseitem(int type, int level)
{
	if (level == 0) return pickitem(60, 20, 20, 0, 0, 0);   // tutorial: powerup nahi, sirf coin, grenade, bullets
	if (type == 1) // crawler
	{
		if (level == 1) return pickitem(42, 26, 26, 6, 0, 0);
		if (level == 2) return pickitem(38, 26, 24, 6, 6, 0);
		return pickitem(36, 24, 22, 8, 5, 5);
	}
	if (type == 3) // insect (bullets kabhi nahi)
	{
		if (level == 1) return pickitem(58, 36, 0, 6, 0, 0);
		if (level == 2) return pickitem(54, 34, 0, 6, 6, 0);
		return pickitem(52, 32, 0, 6, 5, 5);
	}
	// jumper (aur baaki): zyada tar coin
	if (level == 1) return pickitem(84, 10, 0, 6, 0, 0);
	if (level == 2) return pickitem(80, 9, 0, 6, 5, 0);
	return pickitem(76, 8, 0, 8, 4, 4);
}
/* checkenemyhit: hamle ke dabbe ko har zinda enemy ke dabbe se milata hai
jo enemy takraye use maar do. return: kitne enemies mare */
int checkenemyhit(float hitx, float hity, float hitwidth, float hitheight, int enemytype[], 
	float enemyX[], float enemyY[], bool enemyalive[], int enemytimer[], const int maxenemies, 
	const int respawndelay, float effectX[], float effectY[], int effecttimer[], 
		const int maxeffects, const int effectduration, int itemtype[], float itemX[],
	float itemY[], float itemSpeedX[], float itemSpeedY[], int itemdelay[], int itemtimer[],
	const int maxitems, const int itemlife, const int itemdropchance, const int droplevel)
{
	int killed = 0;
	for (int i = 0; i < maxenemies; i++)
	{
		if (enemyalive[i] == true)
		{
			if (boxoverlap(hitx, hity, hitwidth, hitheight, enemyX[i], enemyY[i], 
				enemywidth(enemytype[i]), enemyheight(enemytype[i])))
			{
				killenemy(i, enemyalive, enemytimer, respawndelay);
				// enemy ke beech mein dhamaka shuru karo (64 = dhamake ki size)
				starteffect(enemyX[i] + enemywidth(enemytype[i]) / 2 - 32, enemyY[i] + 
				enemyheight(enemytype[i]) / 2 - 32, effectX, effectY, effecttimer, 
				maxeffects, effectduration);
				// kabhi kabhi item girao: itemdropchance% mauqa
				if (rand() % 100 < itemdropchance)
				{
					// kya girega: zyada tar coin, kabhi grenade (G), kabhi bullets (B)
					int droptype = chooseitem(enemytype[i], droplevel); // type ke hisaab se kya girega
					// item enemy ke beech se shuru hoga (12 = item ke size ka aadha)
					spawnitem(enemyX[i] + enemywidth(enemytype[i]) / 2 - 12,
						enemyY[i] + enemyheight(enemytype[i]) / 2 - 12, droptype, itemtype, itemX,
						itemY, itemSpeedX, itemSpeedY, itemdelay, itemtimer, maxitems,
						itemlife, effectduration);
				}
				killed += enemyscore(enemytype[i]);};
		}
	}
	return killed;
}
// updateitems: har frame mein items ko chalata hai
// delay khatam hone tak ruko, phir gravity lagao, platform par ruk jao
// timer sirf tab ghatta hai jab item zameen par ruka ho
// return: jo item is frame mein nazar aana shuru hua uski type (0 = koi nahi)
int updateitems(char** lvl, int itemtype[], float itemX[], float itemY[], float itemSpeedX[],
	float itemSpeedY[], int itemdelay[], int itemtimer[], int itemage[], const int maxitems,
	const int cell_size, const int height)
{
	const int itemsize = 24;
	int appeared = 0;

	for (int i = 0; i < maxitems; i++)
	{
		if (itemtype[i] != 0)
		{
			if (itemdelay[i] > 0)
			{
				itemdelay[i]--;
				itemage[i] = 0;
				if (itemdelay[i] == 0)
					appeared = itemtype[i];   // abhi nazar aane laga: awaaz yahan bajegi
			}
			else
			{
				itemage[i]++;
				itemY[i] += itemSpeedY[i];
				itemSpeedY[i] += 1;
				if (itemSpeedY[i] > 15)
					itemSpeedY[i] = 15;

				if (itemSpeedY[i] > 0)
				{
					int row = (int)(itemY[i] + itemsize) / cell_size;
					int col = (int)(itemX[i] + itemsize / 2) / cell_size;

					if (row < height && isgirder(lvl[row][col]))
					{
						itemY[i] = row * cell_size - itemsize;
						itemSpeedY[i] = 0;
					}
				}

				if (itemY[i] > height * cell_size)
					itemtype[i] = 0;

				if (itemSpeedY[i] == 0 && itemage[i] > 20)
					itemtimer[i]--;
				if (itemtimer[i] <= 0)
					itemtype[i] = 0;
			}
		}
	}
	return appeared;
}
// pickspot: is screen par is type ki ek random jagah chunta hai, na mile to -1
// avoidx: Hart ka x. Uske 320 pixel ke andar wali jagahein chhod di jati hain
int pickspot(int type, int screen, int spottype[], float spotX[], const int totalspots,
	const int screenwidthpx, float avoidx)
{
	const float safedistance = 320;
	int count = 0;
	for (int i = 0; i < totalspots; i++)
	{
		if (spottype[i] == type && (int)(spotX[i] / screenwidthpx) == screen
			&& std::fabs(spotX[i] - avoidx) > safedistance)
			count++;
	}
	if (count == 0)
		return -1;

	int pick = rand() % count;
	for (int i = 0; i < totalspots; i++)
	{
		if (spottype[i] == type && (int)(spotX[i] / screenwidthpx) == screen
			&& std::fabs(spotX[i] - avoidx) > safedistance)
		{
			if (pick == 0)
				return i;
			pick--;
		}
	}
	return -1;
}

// updaterespawn: mare hue enemies ka timer ghatata hai
// timer 0 hone par enemy usi screen ki kisi jagah par wapas aata hai jahan wo mara tha
void updaterespawn(int enemytype[], float enemyX[], float enemyY[], float enemySpeedX[],
	float enemySpeedY[], int enemyhp[], bool enemyalive[], int enemytimer[], const int maxenemies,
	int spottype[], float spotX[], float spotY[], const int totalspots,
	float startspeedx[], float startspeedy[], const int screenwidthpx)
{
	for (int i = 0; i < maxenemies; i++)
	{
		if (enemyalive[i] == false && enemytimer[i] > 0)
		{
			enemytimer[i]--;

			if (enemytimer[i] == 0)
			{
				int screen = (int)(enemyX[i] / screenwidthpx);
				int spot = pickspot(enemytype[i], screen, spottype, spotX, totalspots,
					 screenwidthpx, -10000);

				if (spot != -1)
				{
					enemyX[i] = spotX[spot];
					enemyY[i] = spotY[spot];
					enemySpeedX[i] = startspeedx[enemytype[i]];
					enemySpeedY[i] = startspeedy[enemytype[i]];
					enemyhp[i] = 1;
					enemyalive[i] = true;
				}
			}
		}
	}
}
// countalive: kisi ek type ke kitne enemies abhi zinda hain
int countalive(int type, int enemytype[], bool enemyalive[], const int maxenemies)
{
	int count = 0;
	for (int i = 0; i < maxenemies; i++)
	{
		// zinda ho aur isi type ka ho to ginti mein jodo
		if (enemyalive[i] == true && enemytype[i] == type)
		{
			count++;
		}
	}
	return count;
}
// recountspawned: Hart ne nayi screen mein qadam rakha. Is screen par jo enemies pehle se zinda hain
// unhein ginti mein likh do. Jo mar chuke hain unki ginti kam rahegi, to wo dobara random jagah par aayenge
void recountspawned(int screen, int spawned[][4], int enemytype[], float enemyX[],
	bool enemyalive[], const int maxenemies, const int screenwidthpx)
{
	for (int t = 0; t < 4; t++)
		spawned[screen][t] = 0;

	for (int i = 0; i < maxenemies; i++)
	{
		if (enemyalive[i] == true && (int)((enemyX[i] + 32) / screenwidthpx) == screen)
			spawned[screen][enemytype[i]]++;
	}
}
// screenhasspot: kya is screen par is type ki koi spawn jagah hai
bool screenhasspot(int type, int screen, int spottype[], float spotX[], const int totalspots,
	const int screenwidthpx)
{
	for (int i = 0; i < totalspots; i++)
	{
		if (spottype[i] == type && (int)(spotX[i] / screenwidthpx) == screen)
			return true;
	}
	return false;
}

// randomlimits: level shuru hone par kul enemies (doc: 4 crawler, 5 jumper, 6 insect) screens par random baant deta hai
// ek screen par ek type ke 2 se zyada nahi, ek screen par kul 3 se zyada nahi (agar na ho paye to hadd 1 1 barha kar dobara)
// aur wahin jahan us type ki spawn jagah ho
void randomlimits(int totallimit[][4], const int numscreens, int spottype[], float spotX[],
	const int totalspots, const int screenwidthpx)
{
	int totals[4] = {0, 4, 5, 6};
	const int maxpertype = 2;
	int maxtotal = 3;

	while (maxtotal <= 6)
	{
		for (int attempt = 0; attempt < 200; attempt++)
		{
			for (int s = 0; s < numscreens; s++)
			{
				for (int t = 0; t < 4; t++)
					totallimit[s][t] = 0;
			}

			bool allplaced = true;
			for (int t = 1; t <= 3; t++)
			{
				int placed = 0;
				int tries = 0;
				while (placed < totals[t] && tries < 200)
				{
					int s = rand() % numscreens;
					int onscreen = totallimit[s][1] + totallimit[s][2] + totallimit[s][3];
					if (screenhasspot(t, s, spottype, spotX, totalspots, screenwidthpx) == true
						&& totallimit[s][t] < maxpertype && onscreen < maxtotal)
					{
						totallimit[s][t]++;
						placed++;
					}
					tries++;
				}
				if (placed < totals[t])
					allplaced = false;
			}

			if (allplaced == true)
				return;
		}
		maxtotal++;
	}
}
// spotfree: is jagah ke aas paas (80 pixel) koi zinda enemy to nahi? taake do enemies ek hi jagah par na ban jayein
bool spotfree(float x, float y, float enemyX[], float enemyY[], bool enemyalive[], const int maxenemies)
{
	for (int i = 0; i < maxenemies; i++)
	{
		if (enemyalive[i] == true && std::fabs(enemyX[i] - x) < 80 && std::fabs(enemyY[i] - y) < 80)
			return false;
	}
	return true;
}
// updatespawner: sirf us screen par enemies bulata hai jahan Hart abhi hai
// totallimit[screen][type] = is screen par is type ke kitne enemies chahiye
// spawned[screen][type] = is visit mein ab tak kitne aa chuke (marne se ye kam nahi hota)
void updatespawner(int& spawntimer, int& nexttype, int totallimit[][4], int spawned[][4],
	float startspeedx[], float startspeedy[], int spottype[], float spotX[], float spotY[],
	const int totalspots, int currentscreen, const int screenwidthpx, int enemytype[],
	float enemyX[], float enemyY[], float enemySpeedX[], float enemySpeedY[], int enemyhp[],
	bool enemyalive[], int enemytimer[], const int maxenemies, float playercenterx)
{
	if (spawntimer > 0)
		spawntimer--;
	else
	{
		int tries = 0;
		while (tries < 3 && spawned[currentscreen][nexttype] >= totallimit[currentscreen][nexttype])
		{
			nexttype++;
			if (nexttype > 3)
				nexttype = 1;
			tries++;
		}

		if (spawned[currentscreen][nexttype] < totallimit[currentscreen][nexttype])
		{
			int spot = pickspot(nexttype, currentscreen, spottype, spotX, totalspots, screenwidthpx, playercenterx);

			// insect ke liye platform wali neechi jagah (y 500 se neeche) kam chuno: 60% baar dobara chun lo
			if (spot != -1 && nexttype == 3 && spotY[spot] > 500 && rand() % 100 < 60)
			{
				int again = pickspot(nexttype, currentscreen, spottype, spotX, totalspots, screenwidthpx, playercenterx);
				if (again != -1)
					spot = again;
			}

			if (spot != -1 && spotfree(spotX[spot], spotY[spot], enemyX, enemyY, enemyalive, maxenemies) == true)
			{
				int newone = spawnenemy(nexttype, spotX[spot], spotY[spot], startspeedx[nexttype],
					startspeedy[nexttype], 1, enemytype, enemyX, enemyY, enemySpeedX,
					enemySpeedY, enemyhp, enemyalive, enemytimer, maxenemies);
				if (newone != -1)
				{
					spawned[currentscreen][nexttype]++;
					// shuru ki simt random: kabhi left, kabhi right
					if (rand() % 2 == 0)
						enemySpeedX[newone] = -enemySpeedX[newone];
					// insect kabhi upar ko, kabhi neeche ko shuru kare
					if (nexttype == 3 && rand() % 2 == 0)
						enemySpeedY[newone] = -enemySpeedY[newone];
				}
			}
		}

		nexttype++;
		if (nexttype > 3)
			nexttype = 1;

		spawntimer = 120 + rand() % 121;
	}
}
// drawenemies: har zinda enemy ko uski type ki sprite se draw karta hai
// enemySpeedX ka sign batata hai ke enemy kis taraf ja raha hai (+ right, - left)
void drawenemies(sf::RenderWindow& window, sf::Sprite& crawlersprite, sf::Sprite& jumpersprite, 
	sf::Sprite& insectsprite, int enemytype[], float enemyX[], float enemyY[], 
	float enemySpeedX[], float enemySpeedY[], bool enemyalive[], const int maxenemies, int enemyframe)
{
	// har type ka scale (wahi jo main mein setScale mein diya hai)
	const float crawlerscale = 0.23;
	// sheet mein ek frame ki size (pixels): sheet ki chaurai ka aadha
	const int crawlerframew = 277;
	const int crawlerframeh = 268;
	const int insectframew = 350;
	const int insectframeh = 234;
	const int jumperframew = 205;
	const int jumperframeh = 379;
	const float jumperscale = 0.25;
	const float insectscale = 0.18;


	for (int i = 0; i < maxenemies; i++)
	{
		if (enemyalive[i] == true)
		{
			if (enemytype[i] == 1) // crawler
			{
				if (enemySpeedX[i] > 0) // right ja raha hai: seedha draw karo
				{
					crawlersprite.setScale(crawlerscale, crawlerscale);
					crawlersprite.setPosition(enemyX[i], enemyY[i]);
				}
				else // left ja raha hai: scale negative karo aur x ko width jitna aage shift karo
				{
					crawlersprite.setScale(-crawlerscale, crawlerscale);
					crawlersprite.setPosition(enemyX[i] + enemywidth(1), enemyY[i]);
				}
				crawlersprite.setTextureRect(sf::IntRect(enemyframe * crawlerframew, 0, 
				crawlerframew, crawlerframeh));
				window.draw(crawlersprite);
			}
			else if (enemytype[i] == 2) // pogo jumper
			{
				if (enemySpeedX[i] > 0)
				{
					jumpersprite.setScale(jumperscale, jumperscale);
					jumpersprite.setPosition(enemyX[i], enemyY[i]);
				}
				else
				{
					jumpersprite.setScale(-jumperscale, jumperscale);
					jumpersprite.setPosition(enemyX[i] + enemywidth(2), enemyY[i]);
				}
				int jumperframe;
				if (enemySpeedY[i]<0)
				jumperframe =1;
				else
				jumperframe =0;
				jumpersprite.setTextureRect(sf::IntRect(jumperframe*jumperframew,0,jumperframew,jumperframeh ));
				window.draw(jumpersprite);
			}
			else if (enemytype[i] == 3) // insect
			{
				if (enemySpeedX[i] > 0)
				{
					insectsprite.setScale(insectscale, insectscale);
					insectsprite.setPosition(enemyX[i], enemyY[i]);
				}
				else
				{
					insectsprite.setScale(-insectscale, insectscale);
					insectsprite.setPosition(enemyX[i] + enemywidth(3), enemyY[i]);
				}
				insectsprite.setTextureRect(sf::IntRect(enemyframe * insectframew, 0, 
				insectframew, insectframeh));
				window.draw(insectsprite);
			}
		}
	}
}
// updateenemies: har frame mein zinda enemies ko chalata hai
// har enemy apni hi screen ke andar rehta hai
// crawler aur jumper Hart ki taraf tabhi aate hain jab wo usi screen par aur lagbhag usi unchai par ho
// kinare ya deewar par pahunch kar mud jate hain aur 3 second patrol karte hain (patrolTimer), phir dobara koshish
void updateenemies(char** lvl, int enemytype[], float enemyX[], float enemyY[], float enemySpeedX[], float enemySpeedY[], bool enemyalive[], const int maxenemies, const int screenwidthpx, const int cell_size, const int height, float playercenterx, float playerfeety, int patrolTimer[])
{
	const int crawlerwidth = 64;
	const int crawlerheight = 64;
	const int jumperwidth = 64;
	const int jumperheight = 96;
	const int insectwidth = 64;
	const int insectflytop = 300;
	const int insectflybottom = 470;
	const float crawlerspeed = 2;
	const float jumperspeed = 1.0;
	const int patroltime = 180;   // 3 second

	int playerscreen = (int)(playercenterx / screenwidthpx);

	for (int i = 0; i < maxenemies; i++)
	{
		if (enemyalive[i] == true)
		{
			if (patrolTimer[i] > 0)
				patrolTimer[i]--;

			// enemy kis screen par hai aur us screen ke kinare
			int enemyscreen = (int)((enemyX[i] + 32) / screenwidthpx);
			float leftedge = enemyscreen * screenwidthpx;
			float rightedge = leftedge + screenwidthpx;

			// Hart isi screen par ho to uski taraf jao. dx > 0 matlab Hart right mein hai
			bool follow = (playerscreen == enemyscreen);
			float dx = playercenterx - (enemyX[i] + 32);

			switch (enemytype[i])
			{
			case 1:
			{
				// NAYA: neeche zameen na ho (temp tile gir gayi) to gir jao, hawa mein kaampo mat
				int feetrow = (int)(enemyY[i] + crawlerheight) / cell_size;
				int midcol = (int)(enemyX[i] + crawlerwidth / 2) / cell_size;
				if (feetrow < height && isgirder(lvl[feetrow][midcol]) == false)
				{
					enemyY[i] += 6;     // neeche gir raha hai, girte waqt chalna band
					break;
				}
				if (feetrow < height)
					enemyY[i] = feetrow * cell_size - crawlerheight;   // zameen par sahi baithao

				// peecha tabhi karo jab Hart usi platform ki unchai par ho (paon ka farq 50 se kam)
				bool chase = (follow == true && patrolTimer[i] == 0 &&
					std::fabs(playerfeety - (enemyY[i] + crawlerheight)) < 50);

				if (chase == true && std::fabs(dx) > 8)
				{
					if (dx > 0)
						enemySpeedX[i] = crawlerspeed;
					else
						enemySpeedX[i] = -crawlerspeed;
				}

				float nextx = enemyX[i] + enemySpeedX[i];
				bool blocked = (nextx <= leftedge || nextx + crawlerwidth >= rightedge);

				if (blocked == false)
				{
					float frontx;
					if (enemySpeedX[i] > 0)
						frontx = nextx + crawlerwidth;
					else
						frontx = nextx;

					int row = (int)(enemyY[i] + crawlerheight) / cell_size;
					int bodyrow = (int)(enemyY[i] + crawlerheight / 2) / cell_size;
					int col = (int)frontx / cell_size;

					// aage zameen nahi ya aage deewar: aage nahi ja sakte
					if (row < height && isgirder(lvl[row][col]) == false)
						blocked = true;
					if (bodyrow < height && isgirder(lvl[bodyrow][col]))
						blocked = true;
				}

				if (blocked == false)
					enemyX[i] = nextx;
				else
				{
					enemySpeedX[i] = -enemySpeedX[i];   // kinara aa gaya: mud jao
					if (chase == true)
						patrolTimer[i] = patroltime;    // Hart tak raasta nahi, kuch der patrol karo
				}
				break;
			}
			case 2:
			{
				float newy = enemyY[i] + enemySpeedY[i];
				int col = (int)(enemyX[i] + jumperwidth / 2) / cell_size;

				// upar jaate waqt sar girder se takraye to ruk jao
				if (enemySpeedY[i] < 0 && newy > 0)
				{
					int headrow = (int)newy / cell_size;
					if (isgirder(lvl[headrow][col]))
					{
						newy = (headrow + 1) * cell_size;
						enemySpeedY[i] = 0;
					}
				}

				int row = (int)(newy + jumperheight) / cell_size;
				bool onground = false;

				if (row < height && isgirder(lvl[row][col]))
					onground = true;

				if (onground == true)
				{
					enemyY[i] = row * cell_size - jumperheight;
					enemySpeedY[i] = -13;

					// Hart usi platform ki unchai par ho to peecha karo (paon ka farq 50 se kam)
					bool chase = (follow == true && patrolTimer[i] == 0 &&
						std::fabs(playerfeety - (enemyY[i] + jumperheight)) < 50);

					if (chase == true && std::fabs(dx) > 8)
					{
						if (dx > 0)
							enemySpeedX[i] = jumperspeed;
						else
							enemySpeedX[i] = -jumperspeed;
					}
					else if (enemySpeedX[i] > 0)
						enemySpeedX[i] = jumperspeed;
					else
						enemySpeedX[i] = -jumperspeed;

					// utarne ki jagah isi screen mein platform hai?
					int landcol = (int)(enemyX[i] + jumperwidth / 2 + enemySpeedX[i] * 26) / cell_size;
					int firstcol = (int)leftedge / cell_size;
					int endcol = (int)rightedge / cell_size;
					if (landcol < firstcol || landcol >= endcol || isgirder(lvl[row][landcol]) == false)
					{
						enemySpeedX[i] = -enemySpeedX[i];   // kinara: ulta kood'o
						if (chase == true)
							patrolTimer[i] = patroltime;    // Hart tak raasta nahi, kuch der patrol karo
					}
				}
				else
				{
					enemyY[i] = newy;

					// hawa mein aage girder ho to mud jao
					float nextx = enemyX[i] + enemySpeedX[i];
					float frontx;
					if (enemySpeedX[i] > 0)
						frontx = nextx + jumperwidth;
					else
						frontx = nextx;
					int frontcol = (int)frontx / cell_size;
					int toprow = (int)(enemyY[i] + 8) / cell_size;
					int bottomrow = (int)(enemyY[i] + jumperheight - 8) / cell_size;

					if (toprow < height && bottomrow < height &&
						(isgirder(lvl[toprow][frontcol]) || isgirder(lvl[bottomrow][frontcol])))
					{
						enemySpeedX[i] = -enemySpeedX[i];   // girder ki deewar se takraya: wapas mud jao
						patrolTimer[i] = patroltime;        // aur kuch der Hart ke peeche na bhago, warna usi jagah kood'te rahenge
					}
					else
						enemyX[i] = nextx;

					if (enemyX[i] <= leftedge && enemySpeedX[i] < 0)
						enemySpeedX[i] = -enemySpeedX[i];
					if (enemyX[i] + jumperwidth >= rightedge && enemySpeedX[i] > 0)
						enemySpeedX[i] = -enemySpeedX[i];

					enemySpeedY[i] += 1;
					if (enemySpeedY[i] >= 20)
						enemySpeedY[i] = 20;
				}
				break;
			}
			case 3:
				// platform par spawn hua insect (y 500 se neeche) upar neeche nahi, bas left right chalega
				if (enemyY[i] > insectflybottom + 30)
					enemySpeedY[i] = 0;

				enemyX[i] += enemySpeedX[i];
				enemyY[i] += enemySpeedY[i];

				// sirf tab ulta karo jab kinare ki taraf ja raha ho (platform par spawn hone par atakta nahi)
				if (enemyX[i] <= leftedge && enemySpeedX[i] < 0)
					enemySpeedX[i] = -enemySpeedX[i];
				if (enemyX[i] + insectwidth >= rightedge && enemySpeedX[i] > 0)
					enemySpeedX[i] = -enemySpeedX[i];

				if (enemyY[i] <= insectflytop && enemySpeedY[i] < 0)
					enemySpeedY[i] = -enemySpeedY[i];
				if (enemyY[i] >= insectflybottom && enemySpeedY[i] > 0)
					enemySpeedY[i] = -enemySpeedY[i];
				break;
			}
		}
	}
}
// drawitems: nazar aane wale items draw karta hai
// coin ghoomta hai (chaurai ghatti barhti hai), power-ups (G, B) nahi ghoomte
// timer ke aakhri 60 frames mein blink karta hai
void drawitems(sf::RenderWindow& window, sf::Sprite& grenadesprite, sf::Sprite& bulletsprite,
	int itemtype[], float itemX[], float itemY[], int itemdelay[], int itemtimer[],
	int itemage[], const int maxitems, sf::Sprite pusprite[])
{
	sf::CircleShape coin(12);
	sf::CircleShape shine(4);
	coin.setFillColor(sf::Color(230, 140, 40));
	coin.setOutlineThickness(2);
	coin.setOutlineColor(sf::Color(150, 70, 20));
	coin.setOrigin(12, 12);
	shine.setFillColor(sf::Color(255, 210, 120));
	shine.setOrigin(4, 4);

	for (int i = 0; i < maxitems; i++)
	{
		if (itemtype[i] != 0 && itemdelay[i] == 0)
		{
			if (itemtimer[i] > 60 || (itemtimer[i] / 5) % 2 == 0)
			{
				if (itemtype[i] == 1) // coin
				{
					float spin = 0.15 + 0.85 * std::fabs(std::cos(itemage[i] * 0.2));
					coin.setScale(spin, 1);
					coin.setPosition(itemX[i] + 12, itemY[i] + 12);
					shine.setScale(spin, 1);
					shine.setPosition(itemX[i] + 12, itemY[i] + 12 - 5);
					window.draw(coin);
					window.draw(shine);
				}
				else if (itemtype[i] == 2) // grenade
				{
					grenadesprite.setScale(2, 2);                          // 2 guna bada
					grenadesprite.setPosition(itemX[i] - 12, itemY[i] - 24); // neeche ka kinara zameen par rahe
					window.draw(grenadesprite);
				}
				else if (itemtype[i] == 3) // bullets
				{
					bulletsprite.setScale(2, 2);
					bulletsprite.setPosition(itemX[i] - 12, itemY[i] - 24);
					window.draw(bulletsprite);
				}
				else if (itemtype[i] >= 4 && itemtype[i] <= 6) // health, time dilation, double jump
				{
					pusprite[itemtype[i] - 4].setScale(2, 2);
					pusprite[itemtype[i] - 4].setPosition(itemX[i] - 12, itemY[i] - 24);
					window.draw(pusprite[itemtype[i] - 4]);
				}
			}
		}
	}
}
// collectitems: Hart ke dabbe ko har nazar aane wale item se milata hai
// takraye to item ghaib, aur batata hai kitne coin, grenade, bullet uthaye
// item banne ke 20 frames baad hi uthta hai, taake nazar aa sake
void collectitems(int itemtype[], float itemX[], float itemY[], int itemdelay[], int itemage[],
	const int maxitems, float playerx, float playery, int playerwidth, int playerheight,
	int& coinsgot, int& grenadesgot, int& bulletsgot, int& healthgot, int& tdgot, int& djgot)
{
	const int itemsize = 24;
	coinsgot = 0;
	grenadesgot = 0;
	bulletsgot = 0;
	healthgot = 0;
	tdgot = 0;
	djgot = 0;

	for (int i = 0; i < maxitems; i++)
	{
		if (itemtype[i] != 0 && itemdelay[i] == 0 && itemage[i] >= 20)
		{
			if (boxoverlap(playerx, playery, playerwidth, playerheight,
				itemX[i], itemY[i], itemsize, itemsize))
			{
				if (itemtype[i] == 1)
					coinsgot++;
				else if (itemtype[i] == 2)
					grenadesgot++;
				else if (itemtype[i] == 3)
					bulletsgot++;
				else if (itemtype[i] == 4)
					healthgot++;
				else if (itemtype[i] == 5)
					tdgot++;
				else if (itemtype[i] == 6)
					djgot++;

				itemtype[i] = 0; // slot khaali
			}
		}
	}
}


const float fishwaterY = 656;   // Level 3 ke paani ki satah (screenshots se andaza: row 9 ki girder se lagbhag 80 pixel neeche)

int enemywidth2(int type)
{
	if (type == 1) return 92;   // leopard lamba aur neecha
	if (type == 2) return 64;
	if (type == 3) return 48;
	if (type == 4) return 56;   // leaping fish
	if (type == 5) return 48;   // NAYA LEVEL 4: ninja
	if (type == 6) return 52;   // grenadier
	if (type == 7) return 56;   // drone
	if (type == 8) return 64;   // shield trooper
	return 64;
}
int enemyheight2(int type)
{
	if (type == 1) return 64;
	if (type == 2) return 96;
	if (type == 3) return 96;
	if (type == 4) return 72;   // leaping fish
	if (type == 5) return 96;   // NAYA LEVEL 4: ninja
	if (type == 6) return 96;   // grenadier
	if (type == 7) return 44;   // drone
	if (type == 8) return 96;   // shield trooper
	return 64;
}
// enemyscore2: doc ka scoring table (marne ka logic kal banega, abhi sirf yaad ke liye)
int enemyscore2(int type)
{
	if (type == 1) return 100;
	if (type == 2) return 100;
	if (type == 3) return 125;
	if (type == 4) return 100;   // leaping fish
	if (type == 5) return 150;   // NAYA LEVEL 4: ninja
	if (type == 6) return 175;   // grenadier
	if (type == 7) return 125;   // drone
	if (type == 8) return 200;   // shield trooper
	return 0;
}

void initenemies2(int e2type[], float e2X[], float e2Y[], float e2SpeedX[], float e2SpeedY[],
	int e2face[], int e2hp[], bool e2alive[], int e2timer[], const int maxcount)
{
	for (int i = 0; i < maxcount; i++)
	{
		e2type[i] = 0;        // 0 = slot khali
		e2X[i] = 0;
		e2Y[i] = 0;
		e2SpeedX[i] = 0;
		e2SpeedY[i] = 0;
		e2face[i] = 1;        // 1 = right dekh raha hai, -1 = left
		e2hp[i] = 0;          // health ka kaam kal
		e2alive[i] = false;
		e2timer[i] = 0;       // leopard: leap ka cooldown, warrior: patrol ka waqt
	}
}

// spawnenemy2: pehla khali slot dhoondh kar naya enemy rakhta hai, slot number wapas deta hai (-1 = jagah nahi)
int spawnenemy2(int newtype, float startx, float starty, int e2type[], float e2X[], float e2Y[],
	float e2SpeedX[], float e2SpeedY[], int e2face[], int e2hp[], bool e2alive[],
	int e2timer[], const int maxcount)
{
	for (int i = 0; i < maxcount; i++)
	{
		if (e2alive[i] == false)
		{
			e2type[i] = newtype;
			e2X[i] = startx;
			e2Y[i] = starty;
			e2SpeedY[i] = 0;
			e2timer[i] = 0;
			e2alive[i] = true;

			// shuru mein left ya right random dekhega
			if (rand() % 2 == 0)
				e2face[i] = 1;
			else
				e2face[i] = -1;

			// shuru ki speed aur (abhi ke liye) health
			if (newtype == 1)
			{
				e2SpeedX[i] = 2 * e2face[i];
				e2hp[i] = 1;
			}
			else if (newtype == 3)
			{
				e2SpeedX[i] = 1 * e2face[i];
				e2hp[i] = 2;
			}
			else
			{
				e2SpeedX[i] = 0;    // shooter khada rehta hai
				e2hp[i] = 1;
			}
			return i;
		}
	}
	return -1;
}

void startenemy4(int slot, float y);   // NAYA LEVEL 4: neeche likha hai (spawn ke baad bulaya jata hai)

// updatespawner2: SIRF level 2 ki screens par chalta hai (current_screen >= level2firstscreen)
// har spot ek baar banta hai: jab Hart us spot ki screen par ho aur spot se 320 pixel door ho
// Ek screen par ek waqt mein max 3 enemies zinda rahenge.
void updatespawner2(char** lvl, bool spot2done[], int spot2type[], int spot2col[], int spot2row[],
	const int totalspots2, int current_screen, const int level2firstscreen,
	const int screenwidthpx, const int cell_size, float playercenterx,
	int e2type[], float e2X[], float e2Y[], float e2SpeedX[], float e2SpeedY[],
	int e2face[], int e2hp[], bool e2alive[], int e2timer[], const int maxcount)
{
	if (current_screen < level2firstscreen)
		return;   // Level 1 par kuch nahi karna

	const float safedistance = 320;

	// Step 1: Pehle gino ke is waqt is screen par kitne enemies zinda hain
	int onthisscreen = 0;
	for (int j = 0; j < maxcount; j++)
	{
		if (e2alive[j] == true)
		{
			int enemyscreen = (int)((e2X[j] + enemywidth2(e2type[j]) / 2) / screenwidthpx);
			if (enemyscreen == current_screen && e2type[j] != 4)   // fish ki ginti 3 ke limit mein nahi
			{
				onthisscreen++;
			}
		}
	}

	// Step 2: 3 enemies ka cap sirf fish ke alawa baaqi par hai (neeche loop mein check hota hai),
	// warna fish tab tak nahi aati jab tak koi aur enemy na mare

	// Step 3: Baaki bache hue spots ko check karo
	for (int i = 0; i < totalspots2; i++)
	{
		if (spot2done[i] == true)
			continue;

		int type = spot2type[i];
		if (type != 4 && onthisscreen >= 3)
			continue;   // is screen par pehle se 3 enemies hain (fish ko ye cap nahi lagta)
		int w = enemywidth2(type);
		int h = enemyheight2(type);
		float x = spot2col[i] * cell_size + (cell_size - w) / 2;   // tile ke beech mein
		float y = spot2row[i] * cell_size - h;                     // tile ke upar khada

		if ((int)((x + w / 2) / screenwidthpx) != current_screen)
			continue;   // yeh spot kisi aur screen ka hai

		if (type != 4 && std::fabs(playercenterx - (x + w / 2)) < safedistance)
			continue;   // Hart bohot paas hai, baad mein spawn karo (fish paani mein chhupi hoti hai, uske liye zaroori nahi)

		if (type != 4 && isgirder(lvl[spot2row[i]][spot2col[i]]) == false)   // fish ko platform nahi chahiye, wo paani se aati hai
		{
			spot2done[i] = true;   // wahan platform hi nahi (map badal gaya ho), is spot ko chhod do
			continue;
		}

		// Enemy spawn karo
		int slot = spawnenemy2(type, x, y, e2type, e2X, e2Y, e2SpeedX, e2SpeedY, e2face, e2hp,
			e2alive, e2timer, maxcount);
		
		if (slot >= 0)
		{
			spot2done[i] = true;
			if (type != 4)
				onthisscreen++; // Ginti barha do

			// NAYA: warrior kabhi kabhi hawa se aata hai (4 tile upar se seedha utarta hai)
			if (type == 3 && rand() % 100 < 60)
			{
				e2Y[slot] = y - 256;
				if (e2Y[slot] < -60)
					e2Y[slot] = -60;
				e2SpeedX[slot] = 0;
				e2timer[slot] = 500;    // 400 ya zyada = abhi hawa se utar raha hai
			}

			if (type >= 5)   // NAYA LEVEL 4: naye enemies ka shuruati setup
				startenemy4(slot, y);

			// NAYA: fish paani ke andar chhupi shuru hoti hai, kuch der baad chhalaang lagati hai
			if (type == 4)
			{
				e2Y[slot] = fishwaterY + 60 - h / 2;
				e2SpeedX[slot] = 0;
				e2SpeedY[slot] = 0;
				e2timer[slot] = 30 + rand() % 90;
			}

			// Agar ginti 3 ho gayi, to baaqi non-fish spots upar continue se chhut jayenge
			if (onthisscreen >= 3)
				continue; 
		}
	}
}
// walkstep2: speedx ke hisaab se ek qadam chalata hai
// kinare (zameen khatam), deewar ya screen ke kinare par nahi chalta
// return true = qadam le liya, false = rasta band tha
bool walkstep2(char** lvl, float& x, float y, float speedx, int w, int h, float leftedge,
	float rightedge, const int cell_size, const int height, bool checkfloor)
{
	if (speedx == 0)
		return true;   // khada hai, rasta band nahi

	float nextx = x + speedx;
	if (nextx <= leftedge || nextx + w >= rightedge)
		return false;

	float frontx;
	if (speedx > 0)
		frontx = nextx + w;
	else
		frontx = nextx;
	int col = (int)frontx / cell_size;
	int bodyrow = (int)(y + h / 2) / cell_size;
	int toprow = (int)(y + 4) / cell_size;          // NAYA: sar, jism aur paon teeno ki unchai par deewar dekho
	int feetrow = (int)(y + h - 4) / cell_size;

	// aage deewar
	if (bodyrow < height && is_wall_tile(lvl[bodyrow][col]))
		return false;
	if (toprow >= 0 && toprow < height && is_wall_tile(lvl[toprow][col]))
		return false;
	if (feetrow < height && is_wall_tile(lvl[feetrow][col]))
		return false;

	// aage zameen nahi (sirf tab dekho jab enemy zameen par ho)
	if (checkfloor == true)
	{
		int row = (int)(y + h) / cell_size;
		if (row < height && isgirder(lvl[row][col]) == false)
			return false;
	}

	x = nextx;
	return true;
}

// fishspan: fish ke paani wale hisse (gadhe) ki hadd: col se left aur right jahan tak row 9 aur 10 mein girder nahi
// firstcol, lastcol = us screen ke kinare (columns). left aur right mein pehla aur aakhri paani wala column wapas aata hai
void fishspan(char** lvl, int col, int firstcol, int lastcol, int height, int& left, int& right)
{
	left = col;
	right = col;
	while (left - 1 >= firstcol && isgirder(lvl[9][left - 1]) == false && isgirder(lvl[10][left - 1]) == false)
		left--;
	while (right + 1 <= lastcol && isgirder(lvl[9][right + 1]) == false && isgirder(lvl[10][right + 1]) == false)
		right++;
}






// level 4 k bhayanak enemies




const int L4MAXE = 200;      // e2 arrays se bada, taake index kabhi bahar na jaye
float l4aux1[L4MAXE];        // drone: udne ki base unchai, trooper: abhi kis taraf dekh raha hai (-1 / 1)
float l4aux2[L4MAXE];        // drone: sine ka phase





const int L4NSPR = 30;
// sprites high-resolution hain (Gemini wale). Draw scale = hitbox ki unchai / sprite ki asli unchai, taake size hamesha hitbox ke hisaab se rahe
// agar kisi enemy ka size game mein bada/chhota lage to sirf neeche ka number badlo
const float L4SC_NINJA = 96.0f / 197;     // ninja_walk_1 ki asli unchai 197 pixel
const float L4SC_GREN = 96.0f / 183;      // grenadier_walk_1: 183 pixel
const float L4SC_TROOP = 96.0f / 230;     // trooper_walk_1: 230 pixel
const float L4SC_DRONE = 0.38f;           // drone (246 pixel chauda canvas)
const float L4SC_BOMB = 0.28f;            // bomb
const float L4SC_BOOM = 0.62f;            // dhamaka
const int S_NWALK = 0, S_NCROUCH = 4, S_NSLASH = 5, S_NSMOKE = 7, S_GWALK = 10, S_GWIND = 12, S_GTHROW = 13,
	S_DFLY = 14, S_DLOCK = 17, S_DDIVE = 18, S_TWALK = 19, S_TCHARGE = 21, S_TSTUN = 23, S_BOMB = 24, S_BOOM = 26;
const char* l4names[L4NSPR] = {
	"Assets/enemies_sprites/ninja_walk_1.png",
	"Assets/enemies_sprites/ninja_walk_2.png",
	"Assets/enemies_sprites/ninja_walk_3.png",
	"Assets/enemies_sprites/ninja_walk_4.png",
	"Assets/enemies_sprites/ninja_crouch.png",
	"Assets/enemies_sprites/ninja_slash_1.png",
	"Assets/enemies_sprites/ninja_slash_2.png",
	"Assets/enemies_sprites/ninja_smoke_1.png",
	"Assets/enemies_sprites/ninja_smoke_2.png",
	"Assets/enemies_sprites/ninja_smoke_3.png",
	"Assets/enemies_sprites/grenadier_walk_1.png",
	"Assets/enemies_sprites/grenadier_walk_2.png",
	"Assets/enemies_sprites/grenadier_windup.png",
	"Assets/enemies_sprites/grenadier_throw.png",
	"Assets/enemies_sprites/drone_fly_1.png",
	"Assets/enemies_sprites/drone_fly_2.png",
	"Assets/enemies_sprites/drone_fly_3.png",
	"Assets/enemies_sprites/drone_lock.png",
	"Assets/enemies_sprites/drone_dive.png",
	"Assets/enemies_sprites/trooper_walk_1.png",
	"Assets/enemies_sprites/trooper_walk_2.png",
	"Assets/enemies_sprites/trooper_charge_1.png",
	"Assets/enemies_sprites/trooper_charge_2.png",
	"Assets/enemies_sprites/trooper_stun.png",
	"Assets/enemies_sprites/bomb_1.png",
	"Assets/enemies_sprites/bomb_2.png",
	"Assets/enemies_sprites/bomb_boom_1.png",
	"Assets/enemies_sprites/bomb_boom_2.png",
	"Assets/enemies_sprites/bomb_boom_3.png",
	"Assets/enemies_sprites/bomb_boom_4.png" };
sf::Texture l4tex[L4NSPR];
sf::Sprite l4spr[L4NSPR];

void loadlevel4sprites()
{
	for (int k = 0; k < L4NSPR; k++)
	{
		if (!l4tex[k].loadFromFile(l4names[k]))
			std::cout << l4names[k] << " load nahi hui" << std::endl;
		l4spr[k].setTexture(l4tex[k]);
	}
}

// sprite ko paon (footx, footy) par khada karke draw karta hai (sprite ke neeche ka kinara paon hai, beech mein khada). face 1 = right, -1 = left
void l4drawspr(sf::RenderWindow& window, int idx, float footx, float footy, int face, float scale, int alpha)
{
	sf::Sprite& s = l4spr[idx];
	float tw = (float)s.getTexture()->getSize().x;
	float th = (float)s.getTexture()->getSize().y;
	s.setOrigin(tw / 2, th);
	s.setScale(face * scale, scale);
	s.setPosition(footx, footy);
	s.setColor(sf::Color(255, 255, 255, alpha));
	window.draw(s);
	s.setColor(sf::Color(255, 255, 255, 255));
}

// ---- bombs (grenadier ke) ----
const int L4BOMBS = 12;
float bombX[L4BOMBS], bombY[L4BOMBS], bombVX[L4BOMBS], bombVY[L4BOMBS];   // X, Y bomb ka beech
int bombState[L4BOMBS];    // 0 khaali, 1 udd raha hai, 2 gir gaya (fuse jal raha hai), 3 phat raha hai
int bombTimer[L4BOMBS];
bool bombHurt[L4BOMBS];    // is dhamake ne Hart ko damage de diya

void spawnbomb4(float x, float y, float vx, float vy)
{
	for (int b = 0; b < L4BOMBS; b++)
	{
		if (bombState[b] == 0)
		{
			bombX[b] = x; bombY[b] = y; bombVX[b] = vx; bombVY[b] = vy;
			bombState[b] = 1; bombTimer[b] = 0; bombHurt[b] = false;
			return;
		}
	}
}

// updatebombs4: har frame ek baar. return = Hart ko lagne wala damage (0 = kuch nahi). pushdir = dhakka kis taraf
// canhurt = main mein (invincTimer == 0)
int updatebombs4(char** lvl, const int cell_size, const int height, const int levelwidth,
	float playerX, float playerY, int playerW, int playerH, bool canhurt, int& pushdir)
{
	int damage = 0;
	const float g = 0.45f;
	for (int b = 0; b < L4BOMBS; b++)
	{
		if (bombState[b] == 0)
			continue;
		if (bombState[b] == 3)
		{
			bombTimer[b]++;
			if (bombHurt[b] == false && canhurt && bombTimer[b] < 14 &&
				boxoverlap(playerX, playerY, playerW, playerH, bombX[b] - 60, bombY[b] - 60, 120, 120))
			{
				bombHurt[b] = true;
				damage += 15;
				if (playerX + playerW / 2 < bombX[b]) pushdir = -1; else pushdir = 1;
			}
			if (bombTimer[b] >= 24)
				bombState[b] = 0;
			continue;
		}
		// udna / girna
		bombVY[b] += g;
		bombX[b] += bombVX[b];
		bombY[b] += bombVY[b];
		int dirx = (bombVX[b] >= 0) ? 1 : -1;
		int wcol = (int)(bombX[b] + dirx * 14) / cell_size;
		int wrow = (int)bombY[b] / cell_size;
		if (bombX[b] > 0 && wcol >= 0 && wcol < levelwidth && wrow >= 0 && wrow < height && is_wall_tile(lvl[wrow][wcol]))
		{
			bombX[b] -= bombVX[b];
			bombVX[b] = -bombVX[b] * 0.3f;
		}
		int fcol = (int)bombX[b] / cell_size;
		int frow = (int)(bombY[b] + 14) / cell_size;
		if (bombVY[b] > 0 && bombX[b] > 0 && fcol >= 0 && fcol < levelwidth && frow >= 0 && frow < height && isgirder(lvl[frow][fcol])
			&& bombY[b] + 14 - bombVY[b] <= frow * cell_size + 6)
		{
			bombY[b] = frow * cell_size - 14;
			if (bombVY[b] > 4) bombVY[b] = -bombVY[b] * 0.35f; else bombVY[b] = 0;
			bombVX[b] *= 0.55f;
			if (bombState[b] == 1) { bombState[b] = 2; bombTimer[b] = 40; }   // pehli baar zameen par: fuse shuru
		}
		bool boom = false;
		if (bombState[b] == 2)
		{
			bombTimer[b]--;
			if (bombTimer[b] <= 0) boom = true;
		}
		else
		{
			bombTimer[b]++;
			if (bombTimer[b] > 160) boom = true;       // bahut der udta raha
		}
		if (canhurt && boxoverlap(playerX, playerY, playerW, playerH, bombX[b] - 12, bombY[b] - 12, 24, 24))
			boom = true;                               // Hart se seedha takraya: foran phat'ta hai
		if (bombY[b] > 800)
		{
			bombState[b] = 0;
			continue;
		}
		if (boom)
		{
			bombState[b] = 3;
			bombTimer[b] = 0;
			bombHurt[b] = false;
		}
	}
	return damage;
}

void drawbombs4(sf::RenderWindow& window)
{
	for (int b = 0; b < L4BOMBS; b++)
	{
		if (bombState[b] == 0)
			continue;
		if (bombState[b] == 3)
		{
			int f = bombTimer[b] / 6;
			if (f > 3) f = 3;
			sf::Sprite& s = l4spr[S_BOOM + f];
			s.setOrigin(s.getTexture()->getSize().x / 2.0f, s.getTexture()->getSize().y / 2.0f);
			s.setScale(L4SC_BOOM, L4SC_BOOM);
			s.setPosition(bombX[b], bombY[b]);
			window.draw(s);
		}
		else
		{
			int f = 0;
			if (bombState[b] == 2 && (bombTimer[b] / 4) % 2 == 0)
				f = 1;                                 // fuse jal raha hai: laal chamakta hai
			sf::Sprite& s = l4spr[S_BOMB + f];
			s.setOrigin(s.getTexture()->getSize().x / 2.0f, s.getTexture()->getSize().y / 2.0f);
			s.setScale(L4SC_BOMB, L4SC_BOMB);
			s.setPosition(bombX[b], bombY[b]);
			window.draw(s);
		}
	}
}

// startenemy4: naya Level 4 enemy bante hi ek baar chalta hai
void startenemy4(int slot, float y)
{
	if (slot < 0 || slot >= L4MAXE)
		return;
	l4aux2[slot] = (float)(rand() % 100);
	if (y - 170 > 30)
		l4aux1[slot] = y - 170;       // drone ki base unchai (isi ke aas paas udta hai)
	else
		l4aux1[slot] = 30;
}

// e2contactdamage4: chhoone par kitna damage (0 = damage nahi)
int e2contactdamage4(int type, int timer)
{
	if (type == 5)
	{
		if (timer >= 921 && timer <= 960) return 0;     // ghayab hai
		if (timer >= 862 && timer <= 890) return 14;    // talwar ka lunge
		return 8;
	}
	if (type == 6) return 8;
	if (type == 7)
	{
		if (timer >= 231 && timer <= 270) return 14;    // dive
		return 8;
	}
	if (type == 8)
	{
		if (timer >= 501 && timer <= 560) return 16;    // daud
		if (timer >= 341 && timer <= 400) return 0;     // chakkar kha raha hai
		return 8;
	}
	return 0;
}

// SHADOW NINJA: e2timer 
// 0..: aam (Hart ki taraf chalta hai). 1000..961 ghayab hota hua, 960..921 ghayab (hit nahi hota), 921 par Hart ke doosri
// taraf nikalta hai, 920..891 jhuk kar tayyar (nikalte waqt), 890..862 lunge, phir 150 ka cooldown
void updateninja4(char** lvl, int i, float e2X[], float e2Y[], float e2SpeedX[], int e2face[], int e2timer[],
	int w, int h, float leftedge, float rightedge, const int cell_size, const int height,
	float playercenterx, bool follow, float dx, bool samelevel)
{
	int t = e2timer[i];
	if (t >= 861)
	{
		if (t == 861)
		{
			e2timer[i] = 150;
			return;
		}
		if (t >= 891 && follow)
			e2face[i] = (dx > 0) ? 1 : -1;
		if (t == 921)
		{
			int side = (dx > 0) ? 1 : -1;      // ninja Hart ke left mein hai to ab right mein nikle
			for (int tries = 0; tries < 2; tries++)
			{
				float cx = playercenterx + side * 110;
				float nx = cx - w / 2;
				if (nx > leftedge + 4 && nx + w < rightedge - 4)
				{
					int col = (int)cx / cell_size;
					int footrow = (int)(e2Y[i] + h) / cell_size;
					int bodyrow = (int)(e2Y[i] + h / 2) / cell_size;
					int toprow = (int)(e2Y[i] + 4) / cell_size;
					if (footrow >= 0 && footrow < height && bodyrow >= 0 && toprow >= 0 && isgirder(lvl[footrow][col])
						&& is_wall_tile(lvl[bodyrow][col]) == false && is_wall_tile(lvl[toprow][col]) == false)
					{
						e2X[i] = nx;
						break;
					}
				}
				side = -side;
			}
			e2face[i] = (playercenterx > e2X[i] + w / 2) ? 1 : -1;
		}
		if (t <= 890 && t >= 862)
		{
			float step = 7.0f * e2face[i];
			walkstep2(lvl, e2X[i], e2Y[i], step, w, h, leftedge, rightedge, cell_size, height, true);
		}
		return;
	}

	// aam halat
	float speed = 0;
	if (follow)
	{
		e2face[i] = (dx > 0) ? 1 : -1;
		if (std::fabs(dx) > 110 && samelevel)
			speed = 1.8f * e2face[i];
	}
	else
	{
		if (e2SpeedX[i] == 0)
			e2SpeedX[i] = (float)e2face[i];
		speed = e2SpeedX[i];
	}
	bool moved = walkstep2(lvl, e2X[i], e2Y[i], speed, w, h, leftedge, rightedge, cell_size, height, true);
	if (moved == false && follow == false)
	{
		e2SpeedX[i] = -e2SpeedX[i];
		e2face[i] = (e2SpeedX[i] > 0) ? 1 : -1;
	}
	if (t == 0 && follow && samelevel && std::fabs(dx) < 600 && std::fabs(dx) > 130)
		e2timer[i] = 1000;
}

// --- GRENADIER: e2timer ---
// 0 = tayyar. 130..71 bomb uthaye (rukta hai), 70 par bomb chhodta hai, 70..51 phenkne ka pose, 50..1 chalta hai
void updategrenadier4(char** lvl, int i, float e2X[], float e2Y[], float e2SpeedX[], int e2face[], int e2timer[],
	int w, int h, float leftedge, float rightedge, const int cell_size, const int height,
	float playercenterx, bool follow, float dx)
{
	int t = e2timer[i];
	float adx = std::fabs(dx);
	if (follow)
		e2face[i] = (dx > 0) ? 1 : -1;
	if (t == 70)
	{
		// bomb: aisi kamaan (arc) jo lagbhag Hart ki abhi wali jagah par utre
		float flight = 40 + adx / 20;
		if (flight > 75) flight = 75;
		float vx = dx / flight;
		if (vx > 9) vx = 9;
		if (vx < -9) vx = -9;
		float vy = -0.45f * flight / 2;
		spawnbomb4(e2X[i] + w / 2 + e2face[i] * 24, e2Y[i] + 20, vx, vy);
	}
	if (t == 0 && follow && adx < 760 && adx > 80)
		e2timer[i] = 130;
	float speed = 0;
	if (t <= 50)
	{
		if (follow)
		{
			if (adx < 230) speed = -1.6f * e2face[i];       // Hart bohot paas: peechay hato
			else if (adx > 480) speed = 1.2f * e2face[i];   // bohot door: thora aage aao
		}
		else
		{
			if (e2SpeedX[i] == 0)
				e2SpeedX[i] = (float)e2face[i];
			speed = e2SpeedX[i];
		}
	}
	bool moved = walkstep2(lvl, e2X[i], e2Y[i], speed, w, h, leftedge, rightedge, cell_size, height, true);
	if (moved == false && follow == false)
		e2SpeedX[i] = -e2SpeedX[i];
}

// HOVER DRONE: e2timer 
// 0 = udta hai aur Hart ke oopar aata hai. 300..271 lock-on (ruk kar chamakta hai), 270..231 seedha dive, phir 120 cooldown
// l4aux1 = udne ki base unchai, l4aux2 = sine phase, dive mein e2SpeedX/Y dive ki speed hai
void updatedrone4(char** lvl, int i, float e2X[], float e2Y[], float e2SpeedX[], float e2SpeedY[], int e2face[],
	int e2timer[], int w, int h, float leftedge, float rightedge, const int cell_size, const int height,
	float playercenterx, float playerfeety, bool follow, float dx)
{
	int t = e2timer[i];
	l4aux2[i] += 0.07f;
	if (t > 270)
	{
		if (follow)
			e2face[i] = (dx > 0) ? 1 : -1;
		if (t == 271)   // lock-on khatam: Hart ki jagah ki taraf dive vector
		{
			float ddx = playercenterx - (e2X[i] + w / 2);
			float ddy = (playerfeety - 40) - (e2Y[i] + h / 2);
			float dist = std::sqrt(ddx * ddx + ddy * ddy);
			if (dist < 1) dist = 1;
			e2SpeedX[i] = ddx / dist * 9;
			e2SpeedY[i] = ddy / dist * 9;
		}
		return;
	}
	if (t > 230)
	{
		e2X[i] += e2SpeedX[i];
		e2Y[i] += e2SpeedY[i];
		if (e2SpeedX[i] > 0) e2face[i] = 1; else if (e2SpeedX[i] < 0) e2face[i] = -1;
		int col = (int)(e2X[i] + w / 2) / cell_size;
		int row = (int)(e2Y[i] + h) / cell_size;
		bool stop = (t == 231) || e2X[i] < leftedge + 2 || e2X[i] + w > rightedge - 2 || e2Y[i] < 0;
		if (col >= 0 && row >= 0 && row < height && isgirder(lvl[row][col]))
			stop = true;                       // girder se takra gaya
		if (stop)
		{
			if (e2X[i] < leftedge + 4) e2X[i] = leftedge + 4;
			if (e2X[i] + w > rightedge - 4) e2X[i] = rightedge - 4 - w;
			if (e2Y[i] < 0) e2Y[i] = 0;
			e2timer[i] = 120;
			e2SpeedX[i] = 0;
			e2SpeedY[i] = 0;
		}
		return;
	}
	// udna: base unchai ke aas paas halka sa oopar neeche, Hart ke oopar aane ki koshish
	float targetY = l4aux1[i] + std::sin(l4aux2[i]) * 22;
	e2Y[i] += (targetY - e2Y[i]) * 0.06f;
	float want = 0;
	if (follow)
	{
		float ddx = (playercenterx - w / 2) - e2X[i];
		want = ddx * 0.03f;
		if (want > 2.6f) want = 2.6f;
		if (want < -2.6f) want = -2.6f;
		if (std::fabs(ddx) > 10)
			e2face[i] = (ddx > 0) ? 1 : -1;
	}
	else
	{
		want = 1.2f * e2face[i];
	}
	e2SpeedX[i] += (want - e2SpeedX[i]) * 0.08f;
	e2X[i] += e2SpeedX[i];
	if (e2X[i] < leftedge + 4) { e2X[i] = leftedge + 4; e2face[i] = 1; }
	if (e2X[i] + w > rightedge - 4) { e2X[i] = rightedge - 4 - w; e2face[i] = -1; }
	// Hart neeche hai aur lagbhag seedha neeche: lock-on shuru
	if (t == 0 && follow && std::fabs(dx) < 150 && playerfeety - (e2Y[i] + h) > 30)
	{
		e2timer[i] = 300;
		e2SpeedX[i] = 0;
	}
}

// SHIELD TROOPER: e2timer

void updatetrooper4(char** lvl, int i, float e2X[], float e2Y[], float e2SpeedX[], int e2face[], int e2timer[],
	int w, int h, float leftedge, float rightedge, const int cell_size, const int height,
	bool follow, float dx, bool samelevel)
{
	int t = e2timer[i];
	l4aux1[i] = (float)e2face[i];       // checkenemyhit2 ko pata chale shield kis taraf hai
	if (t >= 561)
		return;                         // daur ki tayyari
	if (t >= 501)
	{
		float step = 6.0f * e2face[i];
		bool ok = walkstep2(lvl, e2X[i], e2Y[i], step, w, h, leftedge, rightedge, cell_size, height, true);
		if (ok == false)
			e2timer[i] = 400;           // takra gaya: chakkar
		return;
	}
	if (t == 500)
	{
		e2timer[i] = 400;               // daud ka waqt khatam: chakkar
		return;
	}
	if (t >= 341)
		return;                         // chakkar kha raha hai
	if (t == 340)
	{
		e2timer[i] = 90;
		return;
	}
	float speed = 0;
	if (follow)
	{
		e2face[i] = (dx > 0) ? 1 : -1;
		if (std::fabs(dx) > 90)
			speed = 1.0f * e2face[i];
	}
	else
	{
		if (e2SpeedX[i] == 0)
			e2SpeedX[i] = (float)e2face[i];
		speed = e2SpeedX[i];
	}
	bool moved = walkstep2(lvl, e2X[i], e2Y[i], speed, w, h, leftedge, rightedge, cell_size, height, true);
	if (moved == false && follow == false)
	{
		e2SpeedX[i] = -e2SpeedX[i];
		e2face[i] = (e2SpeedX[i] > 0) ? 1 : -1;
	}
	if (t == 0 && follow && samelevel && std::fabs(dx) > 160 && std::fabs(dx) < 520)
	{
		e2timer[i] = 600;
		e2face[i] = (dx > 0) ? 1 : -1;
	}
}

// l4blocked: trooper ka shield is hit (goli ya whip) ko rok leta hai?
// whip aur goli chhote dabbe hain (width < 100), grenade ka dhamaka bada hai (128) isliye shield se nahi rukta
bool l4blocked(int i, int type, int timer, float enemyX, float hitx, float hitwidth)
{
	if (type != 8 || hitwidth >= 100)
		return false;
	if (timer >= 341 && timer <= 400)
		return false;                   // shield neeche hai
	float hitcenter = hitx + hitwidth / 2;
	float enemycenter = enemyX + enemywidth2(8) / 2;
	return (hitcenter - enemycenter) * l4aux1[i] > 0;
}

// drawenemy4: Level 4 ka koi bhi enemy draw karta hai (drawenemies2 se bulaya jata hai)
void drawenemy4(sf::RenderWindow& window, int type, int i, float x, float y, int w, int h, int face, int t, int tick)
{
	float footx = x + w / 2;
	float footy = y + h;
	if (type == 5)
	{
		if (t >= 961)
		{
			int a = 255 * (t - 960) / 40;
			l4drawspr(window, S_NWALK, footx, footy, face, L4SC_NINJA, a);
			int sm = (1000 - t) / 14;
			if (sm > 2) sm = 2;
			l4drawspr(window, S_NSMOKE + sm, footx, footy, face, L4SC_NINJA, 210);
		}
		else if (t >= 921)
		{
			// ghayab
		}
		else if (t >= 891)
		{
			int a = 255 * (921 - t) / 30;
			l4drawspr(window, S_NCROUCH, footx, footy, face, L4SC_NINJA, a);
			int sm = (920 - t) / 10;
			if (sm > 2) sm = 2;
			l4drawspr(window, S_NSMOKE + sm, footx, footy, face, L4SC_NINJA, 210);
		}
		else if (t >= 862)
		{
			int f = (890 - t < 14) ? 0 : 1;
			l4drawspr(window, S_NSLASH + f, footx, footy, face, L4SC_NINJA, 255);
		}
		else
			l4drawspr(window, S_NWALK + (tick / 8 + i) % 4, footx, footy, face, L4SC_NINJA, 255);
	}
	else if (type == 6)
	{
		int idx;
		if (t > 70) idx = S_GWIND;
		else if (t > 50) idx = S_GTHROW;
		else idx = S_GWALK + (tick / 10 + i) % 2;
		l4drawspr(window, idx, footx, footy, face, L4SC_GREN, 255);
	}
	else if (type == 7)
	{
		int idx = S_DFLY + (tick / 3 + i) % 3;
		if (t > 270)
			idx = ((t / 4) % 2 == 0) ? S_DLOCK : S_DFLY;
		else if (t > 230)
			idx = S_DDIVE;
		sf::Sprite& s = l4spr[idx];
		s.setOrigin(s.getTexture()->getSize().x / 2.0f, s.getTexture()->getSize().y / 2.0f);
		s.setScale(face * L4SC_DRONE, L4SC_DRONE);
		s.setPosition(x + w / 2, y + h / 2);
		window.draw(s);
	}
	else if (type == 8)
	{
		int idx;
		float shake = 0;
		if (t >= 561) { idx = S_TCHARGE; shake = (float)((tick / 2) % 2 == 0 ? -2 : 2); }
		else if (t >= 501) idx = S_TCHARGE + (tick / 4) % 2;
		else if (t >= 341 && t <= 400) idx = S_TSTUN;
		else idx = S_TWALK + (tick / 10 + i) % 2;
		l4drawspr(window, idx, footx + shake, footy, face, L4SC_TROOP, 255);
	}
}


int buildlevel4spots(char** lvl, int firstcol, int nscreens, int spot2type[], int spot2col[], int spot2row[],
	bool spot2done[], const int max2)
{
	const int wants[6][4] = { { 7, 8, 0, 0 }, { 5, 6, 7, 0 }, { 6, 8, 5, 0 }, { 7, 5, 6, 0 }, { 8, 6, 7, 5 }, { 0, 0, 0, 0 } };   // aakhri row = screen 33 (green boss wali): yahan koi enemy nahi
	int used = 0;
	while (used < max2 && spot2done[used] == false)
		used++;                                  // Level 2 aur 3 ki jagahein pehle se bani hain, unke baad se shuru
	int made = 0;
	for (int s = 0; s < nscreens && s < 6; s++)
	{
		int c0 = firstcol + s * 18;
		int candcol[18], candrow[18], candwide[18], n = 0;
		bool taken[18] = { false };
		for (int c = c0 + 1; c < c0 + 17; c++)
		{
			for (int r = 2; r <= 10; r++)
			{
				if (lvl[r][c] == '#' && isgirder(lvl[r - 1][c]) == false && isgirder(lvl[r - 2][c]) == false
					&& lvl[r][c - 1] == '#' && lvl[r][c + 1] == '#')
				{
					int run = 1;
					for (int k = c - 1; k >= c0 && lvl[r][k] == '#'; k--) run++;
					for (int k = c + 1; k < c0 + 18 && lvl[r][k] == '#'; k++) run++;
					candcol[n] = c; candrow[n] = r; candwide[n] = (run >= 5) ? 1 : 0;
					n++;
					break;
				}
			}
		}
		for (int k = 0; k < 4; k++)
		{
			int type = wants[s][k];
			if (type == 0 || n == 0 || used >= max2)
				continue;
			int pick = -1;
			for (int tries = 0; tries < 60 && pick < 0; tries++)
			{
				int c = rand() % n;
				if (taken[c])
					continue;
				if (type != 7 && candwide[c] == 0 && tries < 40)
					continue;                    // zameen par chalne walon ko chauri platform do
				bool near = false;
				for (int m = 0; m < n; m++)
					if (taken[m] && (candcol[m] - candcol[c] < 4 && candcol[c] - candcol[m] < 4))
						near = true;
				if (near && tries < 50)
					continue;
				pick = c;
			}
			if (pick < 0)
				continue;
			taken[pick] = true;
			spot2type[used] = type;
			spot2col[used] = candcol[pick];
			spot2row[used] = candrow[pick];
			spot2done[used] = false;
			used++;
			made++;
		}
	}
	return made;
}

// updateenemies2: har frame mein zinda level 2 enemies ko chalata hai
// leopard: patrol karta hai, Hart usi unchai par aaye to daudta hai aur qareeb aane par chhalaang lagata hai
// shooter: khada rehta hai, sirf Hart ki taraf mud jata hai (goli kal)
// warrior: dheere patrol, Hart usi platform par aaye to uski taraf chalta hai (attack kal)
void updateenemies2(char** lvl, int e2type[], float e2X[], float e2Y[], float e2SpeedX[],
	float e2SpeedY[], int e2face[], bool e2alive[], int e2timer[],
	const int maxcount, const int screenwidthpx, const int cell_size, const int height,
	float playercenterx, float playerfeety,
	bool e2bulletActive[], float e2bulletX[], float e2bulletY[], float e2bulletSpeedX[], 
	float e2bulletLife[], const int maxe2bullets,
	float e2bulletSpeedY[], int e2bulletKind[])
{
	const float leopardpatrol = 2;
	const float leopardsprint = 5;
	const float leopardleapx = 7;
	const float leapspeedy = -13;
	const float leapdistance = 180;   // chhalaang lagakar lagbhag itna door jata hai
	const int leapcooldown = 90;
	const float warriorpatrol = 1;
	const float warriorchase = 1.5;
	const int patroltime = 120;   // 2 second
	const float gravity2 = 1;

	int playerscreen = (int)(playercenterx / screenwidthpx);

	for (int i = 0; i < maxcount; i++)
	{
		if (e2alive[i] == true)
		{
			int type = e2type[i];
			int w = enemywidth2(type);
			int h = enemyheight2(type);

			if (e2timer[i] > 0)
				e2timer[i]--;

			// enemy kis screen par hai aur us screen ke kinare
			int enemyscreen = (int)((e2X[i] + w / 2) / screenwidthpx);
			float leftedge = enemyscreen * screenwidthpx;
			float rightedge = leftedge + screenwidthpx;

			// Hart isi screen par ho to dekho, dx > 0 matlab Hart right mein hai
			bool follow = (playerscreen == enemyscreen);
			float dx = playercenterx - (e2X[i] + w / 2);
			// usi unchai par? (paon ka farq 80 se kam)
			bool samelevel = (std::fabs(playerfeety - (e2Y[i] + h)) < 80);

			switch (type)
			{
			case 1:   // LEOPARD
			{
				int footrow = (int)(e2Y[i] + h) / cell_size;
				int midcol = (int)(e2X[i] + w / 2) / cell_size;
				bool onfloor = (e2SpeedY[i] >= 0 && footrow >= 0 && footrow < height && isgirder(lvl[footrow][midcol]));
				bool chase = false;
				bool dropallowed = false;   // Hart neeche ho aur kinare ke neeche platform ho to utarne do

				if (onfloor == true)
				{
					e2Y[i] = footrow * cell_size - h;   // zameen par sahi baithao
					e2SpeedY[i] = 0;

					// NAYA: Hart kood jaye (130 px tak) to bhi chase na toote, aur kinare par atakne par 2 sec chase band
					bool leopardlevel = (std::fabs(playerfeety - (e2Y[i] + h)) < 130);
					chase = (follow == true && leopardlevel == true && std::fabs(dx) < 650 && e2timer[i] <= leapcooldown);
					if (chase == true)
					{
						int dir = 1;
						if (dx < 0)
							dir = -1;
						e2face[i] = dir;

						// chhalaang ke baad kahan utrega? wahan usi unchai par zameen ho tabhi chhalaang lagao
						int landcol = (int)(e2X[i] + w / 2 + dir * leapdistance) / cell_size;
						bool landok = (landcol >= (int)(leftedge / cell_size)
							&& landcol < (int)(rightedge / cell_size)
							&& isgirder(lvl[footrow][landcol]));

						if (std::fabs(dx) <= 60)
							e2SpeedX[i] = 0;                       // bilkul paas, ruk jao (attack kal)
					   else if (std::fabs(dx) < 180 && e2timer[i] == 0 && landok == true) // Pehle 260 tha, ab 180 kiya
						{
							e2SpeedY[i] = leapspeedy;              // chhalaang!
							e2SpeedX[i] = dir * leopardleapx;
							e2timer[i] = leapcooldown;
						}
						else
							e2SpeedX[i] = dir * leopardsprint;     // daudo
					}
					else
					{
						// patrol: speed galat ya zero ho to apni taraf ki patrol speed lagao
						if (std::fabs(e2SpeedX[i]) < 0.5 || std::fabs(e2SpeedX[i]) > leopardpatrol)
							e2SpeedX[i] = e2face[i] * leopardpatrol;
					}

					// NAYA: Hart neeche wale platform par ho to leopard kinare se kood kar uske paas aaye
					if (chase == false && follow == true && (playerfeety - (e2Y[i] + h)) >= 130 && std::fabs(dx) < 650)
					{
						int hdir = e2face[i];
						if (std::fabs(dx) > 40)
						{
							if (dx > 0) hdir = 1;
							else hdir = -1;
						}
						e2face[i] = hdir;
						e2SpeedX[i] = hdir * leopardsprint;
						// kinare ke aage platform khatam ho aur neeche (8 row tak) zameen ho to utarne do
						float aheadx = (hdir > 0) ? e2X[i] + w + 6 : e2X[i] - 6;
						if (aheadx > leftedge && aheadx < rightedge)
						{
							int aheadcol = (int)aheadx / cell_size;
							if (footrow >= 0 && footrow < height && isgirder(lvl[footrow][aheadcol]) == false)
							{
								for (int r = footrow + 1; r < height && r <= footrow + 8; r++)
								{
									if (isgirder(lvl[r][aheadcol]))
									{
										dropallowed = true;   // neeche platform hai: kood jao
										break;
									}
								}
							}
						}
					}
				}
                bool moved = walkstep2(lvl, e2X[i], e2Y[i], e2SpeedX[i], w, h, leftedge, rightedge,
					cell_size, height, onfloor && dropallowed == false);
				if (moved == false)
				{
					e2SpeedX[i] = -e2SpeedX[i];       // deewar ya kinara aa gaya: wapas mud jao
					if (chase == true)
						e2timer[i] = leapcooldown + patroltime;   // NAYA: leapcooldown se upar = chase band (pehle ye kaam nahi kar raha tha)
				}

				if (onfloor == false)   // hawa mein: gravity
				{
					if (e2SpeedY[i] < 0 && e2Y[i] + e2SpeedY[i] > 0)   // NAYA: oopar jaate waqt sar girder se takraye to ruk jao, girder ke andar mat ghuso
					{
						int headrow = (int)(e2Y[i] + e2SpeedY[i]) / cell_size;
						if (headrow < height && isgirder(lvl[headrow][midcol]))
							e2SpeedY[i] = 0;
					}
					e2Y[i] += e2SpeedY[i];
					e2SpeedY[i] += gravity2;
					if (e2SpeedY[i] > 15)
						e2SpeedY[i] = 15;
				}

				if (e2SpeedX[i] > 0)
					e2face[i] = 1;
				else if (e2SpeedX[i] < 0)
					e2face[i] = -1;
				if (e2Y[i] > height * cell_size + 64)
					e2alive[i] = false;   // pit mein gir gaya: hata do
				break;
			}
			case 2:   // GREEN SHOOTER
			{
				e2SpeedX[i] = 0;
				const float shootrange = 384;   // 6 tiles: itni door se Hart aaye to goli chalao
				// door ho to apni (spawn wali) taraf muh karke khada rehta hai, Hart ki taraf nahi mudta
				bool nearplayer = (follow == true && std::fabs(dx) <= shootrange);
				bool inrange = (nearplayer == true && std::fabs(playerfeety - (e2Y[i] + h)) < 100);
				if (nearplayer == true)
				{
					if (dx > 0) e2face[i] = 1;      // 6 tile ke andar aate hi Hart ki taraf muh
					else e2face[i] = -1;
				}
				if (inrange == true)
				{
					if (e2timer[i] == 0)
						e2timer[i] = 100;           // baith jao, har 100 frame mein ek goli (timer > 0 matlab baitha hua)
					if (e2timer[i] == 88)
					{
						for (int b = 0; b < maxe2bullets; b++) {
							if (e2bulletActive[b] == false) {
								e2bulletActive[b] = true;
								e2bulletX[b] = (e2face[i] == 1) ? e2X[i] + w - 5 : e2X[i] - 10;
								e2bulletY[b] = e2Y[i] + h - 50;       // baithe hue bandook ki unchai (Hart kood kar bach sakta hai)
								e2bulletSpeedX[b] = e2face[i] * 13;
								e2bulletSpeedY[b] = 0;                 // seedhi goli (fish ki goli tirchi hoti hai)
								e2bulletKind[b] = 0;                   // 0 = shooter ki goli, 1 = fish ki goli
								e2bulletLife[b] = 31;                 // 31 frame x 13 px = 403 px (lagbhag 6 tile) phir ghaib
								break;
							}
						}
					}
				}
				else
					e2timer[i] = 0;                     // Hart door ho gaya: khada ho jao
				break;
			}
			case 4:   // LEAPING FISH: paani se kood kar nikalti hai, chhalaang ke upar ke hisse par Hart ki taraf goli chalati hai
			{
				const float fishjumpspeed = -22;
				const float fishgravity = 0.6f;         // fish ke liye halki gravity, taake video ki tarah paani se kaafi oopar tak jaye (350 se 500 pixel)
				float waterhide = fishwaterY + 60;      // iske neeche fish paani ke andar chhupi hai
				if (e2Y[i] + h / 2 >= fishwaterY && e2SpeedY[i] == 0)
				{
					// paani ke andar intezar
					e2Y[i] = waterhide - h / 2;
					e2SpeedX[i] = 0;
					if (e2timer[i] == 0)
					{
						// NAYA: paani ke poore hisse mein se kisi bhi random jagah se nikalo (pehle ek hi jagah se nikalti thi)
						int spanleft, spanright;
						fishspan(lvl, (int)(e2X[i] + w / 2) / cell_size, (int)(leftedge / cell_size),
							(int)(rightedge / cell_size) - 1, height, spanleft, spanright);
						e2X[i] = spanleft * cell_size + rand() % ((spanright - spanleft + 1) * cell_size - w + 1);
						// chhalaang lagao (-22 se -26, fishgravity 0.6 ke saath lagbhag 400 se 560 pixel oonchi)
						e2SpeedY[i] = fishjumpspeed - rand() % 5;
						if (follow == true)
						{
							if (dx > 0) e2face[i] = 1;
							else e2face[i] = -1;
						}
						else if (rand() % 2 == 0)
							e2face[i] = 1;
						else
							e2face[i] = -1;
						e2SpeedX[i] = e2face[i] * 1.5f;
					}
				}
				else
				{
					e2Y[i] += e2SpeedY[i];
					e2X[i] += e2SpeedX[i];
					if (e2X[i] < leftedge)
					{
						e2X[i] = leftedge;
						e2SpeedX[i] = 0;
					}
					if (e2X[i] + w > rightedge)
					{
						e2X[i] = rightedge - w;
						e2SpeedX[i] = 0;
					}
					// NAYA: fish paani wale hisse se bahar (platform ke oopar) na jaye
					int spanleft, spanright;
					fishspan(lvl, (int)(e2X[i] + w / 2) / cell_size, (int)(leftedge / cell_size),
						(int)(rightedge / cell_size) - 1, height, spanleft, spanright);
					if (e2X[i] < spanleft * cell_size)
					{
						e2X[i] = spanleft * cell_size;
						e2SpeedX[i] = 0;
					}
					if (e2X[i] + w > (spanright + 1) * cell_size)
					{
						e2X[i] = (spanright + 1) * cell_size - w;
						e2SpeedX[i] = 0;
					}
					// chhalaang ka sab se oopar ka lamha: speed -1 se 0 hoti hai (har chhalaang mein ek hi baar)
					bool apex = (e2SpeedY[i] < 0 && e2SpeedY[i] + fishgravity >= 0);
					e2SpeedY[i] += fishgravity;
					if (apex == true && follow == true && std::fabs(dx) < 700)
					{
						// ek saath 3 goliyan, Hart ki taraf, aapas mein faasla barhta hua (-0.4, 0, +0.4 radian ka farq)
						float fx = e2X[i] + w / 2;
						float fy = e2Y[i] + h / 2;
						float baseangle = std::atan2((playerfeety - 48) - fy, playercenterx - fx);   // Hart ke jism ka beech
						for (int k = -1; k <= 1; k++)
						{
							for (int b = 0; b < maxe2bullets; b++)
							{
								if (e2bulletActive[b] == false)
								{
									float angle = baseangle + k * 0.4f;
									e2bulletActive[b] = true;
									e2bulletX[b] = fx - 8;
									e2bulletY[b] = fy - 4;
									e2bulletSpeedX[b] = std::cos(angle) * 6;      // 6 pixel per frame
									e2bulletSpeedY[b] = std::sin(angle) * 6;
									e2bulletLife[b] = 130;                        // lagbhag 780 pixel tak udegi
									e2bulletKind[b] = 1;                          // fish ki goli
									break;
								}
							}
						}
					}
					// wapas paani mein: chhup jao aur thori der baad dobara kood'o
					if (e2SpeedY[i] > 0 && e2Y[i] + h / 2 >= waterhide)
					{
						e2Y[i] = waterhide - h / 2;
						e2SpeedY[i] = 0;
						e2SpeedX[i] = 0;
						e2timer[i] = 60 + rand() % 90;
					}
				}
				break;
			}
			case 3:   // TRIBAL WARRIOR
			{
				// e2timer: 400+ = hawa se utar raha hai, 301..340 = utar kar dandi ghuma raha hai (teera),
				// 300 = lamba jump, 1..120 = chase band (kinare par atak gaya tha)
				bool dropping = (e2timer[i] >= 400);
				int footrow = (int)(e2Y[i] + h) / cell_size;
				int midcol = (int)(e2X[i] + w / 2) / cell_size;
				bool floorbelow = (footrow >= 0 && footrow < height && isgirder(lvl[footrow][midcol]));
				bool onfloor;
				if (dropping == true)
					onfloor = (floorbelow && e2SpeedY[i] > 0);   // girte waqt hi utarta hai
				else
					onfloor = (floorbelow && e2SpeedY[i] >= 0);
				bool chase = false;
				bool warriorlevel = (std::fabs(playerfeety - (e2Y[i] + h)) < 130);

				if (onfloor == true)
				{
					e2Y[i] = footrow * cell_size - h;
					e2SpeedY[i] = 0;

					if (dropping == true)
					{
						e2timer[i] = 308;               // utar gaya: foran dandi ghuma kar Hart par chhalaang
						e2SpeedX[i] = 0;
					}
					else if (e2timer[i] == 300)         // twirl khatam: LAMBA jump Hart ki taraf
					{
						if (dx > 0) e2face[i] = 1; else e2face[i] = -1;
						e2SpeedY[i] = -15;
						e2SpeedX[i] = e2face[i] * 8;
						e2timer[i] = 0;
						onfloor = false;
					}
					else if (e2timer[i] > 300)          // twirl chal raha hai: khada rahe, Hart ki taraf muh
					{
						e2SpeedX[i] = 0;
						if (dx > 0) e2face[i] = 1; else e2face[i] = -1;
					}
					else
					{
						// zameen par: seedha left right, aur Hart par chhota jump
						chase = (follow == true && warriorlevel == true && e2timer[i] == 0 && std::fabs(dx) < 500);
						if (chase == true)
						{
							if (dx > 0) e2face[i] = 1; else e2face[i] = -1;

							if (std::fabs(dx) > 20)
								e2SpeedX[i] = e2face[i] * warriorchase;
							else
								e2SpeedX[i] = 0;

							if (std::fabs(dx) > 90 && std::fabs(dx) < 220 && rand() % 70 == 0)
							{
								e2SpeedY[i] = -11;                  // Hart par uchhal kar aao
								e2SpeedX[i] = e2face[i] * 3;
								onfloor = false;
							}
						}
						else if (e2SpeedX[i] == 0 || std::fabs(e2SpeedX[i]) > warriorpatrol + 0.1)
							e2SpeedX[i] = e2face[i] * warriorpatrol;
					}
				}

				bool moved = walkstep2(lvl, e2X[i], e2Y[i], e2SpeedX[i], w, h, leftedge, rightedge,
					cell_size, height, onfloor);
				if (moved == false)
				{
					if (onfloor == true)
					{
						e2SpeedX[i] = -e2SpeedX[i];       // kinara aa gaya: mud jao
						if (chase == true)
							e2timer[i] = patroltime;      // Hart tak raasta nahi, kuch der patrol
					}
					else
						e2SpeedX[i] = 0;                  // hawa mein deewar aayi: seedha neeche
				}

				if (onfloor == false)   // hawa mein: gravity
				{
					if (e2SpeedY[i] < 0 && e2Y[i] + e2SpeedY[i] > 0)   // NAYA: oopar jaate waqt sar girder se takraye to ruk jao, girder ke andar mat ghuso
					{
						int headrow = (int)(e2Y[i] + e2SpeedY[i]) / cell_size;
						if (headrow < height && isgirder(lvl[headrow][midcol]))
							e2SpeedY[i] = 0;
					}
					e2Y[i] += e2SpeedY[i];
					e2SpeedY[i] += gravity2;
					if (e2SpeedY[i] > 15)
						e2SpeedY[i] = 15;
				}

				if (e2SpeedX[i] > 0)
					e2face[i] = 1;
				else if (e2SpeedX[i] < 0)
					e2face[i] = -1;
				break;
			}
			case 5:   // NAYA LEVEL 4: SHADOW NINJA
				updateninja4(lvl, i, e2X, e2Y, e2SpeedX, e2face, e2timer, w, h, leftedge, rightedge, cell_size, height, playercenterx, follow, dx, samelevel);
				break;
			case 6:   // NAYA LEVEL 4: GRENADIER
				updategrenadier4(lvl, i, e2X, e2Y, e2SpeedX, e2face, e2timer, w, h, leftedge, rightedge, cell_size, height, playercenterx, follow, dx);
				break;
			case 7:   // NAYA LEVEL 4: HOVER DRONE
				updatedrone4(lvl, i, e2X, e2Y, e2SpeedX, e2SpeedY, e2face, e2timer, w, h, leftedge, rightedge, cell_size, height, playercenterx, playerfeety, follow, dx);
				break;
			case 8:   // NAYA LEVEL 4: SHIELD TROOPER
				updatetrooper4(lvl, i, e2X, e2Y, e2SpeedX, e2face, e2timer, w, h, leftedge, rightedge, cell_size, height, follow, dx, samelevel);
				break;
			}

			// gir gaya (pit): hata do
			if (e2Y[i] > 700 && type != 4)   // fish paani ke andar 700 se neeche rehti hai, use pit samajh kar mat hatao
				e2alive[i] = false;
		}
	}
}

// drawsprite2: sprite ko dabbe ke andar draw karta hai: neeche ka kinara zameen par, beech mein
// face = 1 right, -1 left (negative scale se ulta ho jata hai)
// texw, texh = image ki asli chaurai aur unchai (pixels)
void drawsprite2(sf::RenderWindow& window, sf::Sprite& sprite, float x, float y, int w, int h,
	int face, float scale, float texw, float texh)
{
	float spritew = texw * scale;
	float spriteh = texh * scale;
	float drawy = y + h - spriteh;
	if (face > 0)
	{
		sprite.setScale(scale, scale);
		sprite.setPosition(x + (w - spritew) / 2, drawy);
	}
	else
	{
		sprite.setScale(-scale, scale);
		sprite.setPosition(x + (w + spritew) / 2, drawy);
	}
	window.draw(sprite);
}

// drawenemies2: world view mein hona chahiye (jahan drawenemies hota hai)
// enemyframe = main ka shared 0/1 animation frame (enemies.h wala hi)
void drawenemies2(sf::RenderWindow& window, sf::Sprite leopardsprite[], sf::Sprite warriorsprite[],
	sf::Sprite shootersprite[], int e2type[], float e2X[], float e2Y[], float e2SpeedY[], int e2timer[], // <-- e2timer add kiya
	int e2face[], bool e2alive[], const int maxcount, int enemyframe, sf::Sprite fishsprite[])
{
	// sprite images ki asli size (pixels): leopard1/2, warrior1/2, shooter
	const float leopardtexw[2] = { 252, 252 };
	const float leopardtexh[2] = { 178, 174 };
	const float warriortexw[2] = { 154, 132 };
	const float warriortexh[2] = { 311, 274 };
	const float shootertexw = 200;
	const float shootertexh = 306;
	static int warriortick = 0;   // warrior ki dandi ghumne ka counter (har frame mein ek baar barhta hai)
	warriortick++;

	for (int i = 0; i < maxcount; i++)
	{
		if (e2alive[i] == true)
		{
			int type = e2type[i];
			int w = enemywidth2(type);
			int h = enemyheight2(type);

			if (type == 1)   // leopard: chaurai 92 pixel ke hisaab se scale
			{
				int frame = enemyframe;
				if (e2SpeedY[i] != 0)
					frame = 1;   // hawa mein lambi (stretch) pose
				float scale = (float)w / leopardtexw[frame];
				drawsprite2(window, leopardsprite[frame], e2X[i], e2Y[i], w, h, e2face[i], scale,
					leopardtexw[frame], leopardtexh[frame]);
			}
			else if (type == 2)   // shooter: khada (aim 1), Hart 6 tile ke andar ho to baitha, goli ke waqt flash wala frame
			{
				int sframe = 0;                          // khada
				if (e2timer[i] > 0)
				{
					sframe = 3;                          // baitha hua
					if (e2timer[i] <= 93 && e2timer[i] >= 80)
						sframe = 4;                      // baitha hua, goli chala raha hai (flash)
				}
				// scale khade frame se nikalo, taake baitha frame khud chhota nazar aaye
				float basescale = (float)h / shootersprite[0].getTexture()->getSize().y;
				float tw = (float)shootersprite[sframe].getTexture()->getSize().x;
				float th = (float)shootersprite[sframe].getTexture()->getSize().y;
				drawsprite2(window, shootersprite[sframe], e2X[i], e2Y[i], w, h, e2face[i], basescale, tw, th);
			}
			else if (type == 3)   // warrior: sab frames ek hi canvas (360 x 216) par hain, paon neeche beech mein
			{
				const float warriorcanvasw = 360;
				const float warriorcanvash = 216;
				float scale = (float)h / 190.0f;          // warrior ki asli unchai canvas mein lagbhag 190 pixel hai
				// 16 frames: 0-7 zameen par chalta hua dandi ghumata, 8-11 hawa se seedha neeche, 12-15 chhalaang
				// har frame mein dandi ek naye angle par hoti hai, isliye dandi gol ghumti nazar aati hai
				int wframe;
				if (e2timer[i] >= 400)
					wframe = 8 + (warriortick / 4) % 4;                // hawa se seedha neeche utar raha hai
				else if (e2SpeedY[i] != 0)
					wframe = 12 + (warriortick / 4) % 4;               // hawa mein, Hart ki taraf chhalaang
				else
					wframe = ((warriortick / 4) + i) % 8;              // zameen par chalte hue twirl
				sf::Sprite& ws = warriorsprite[wframe];
				ws.setOrigin(warriorcanvasw / 2, warriorcanvash);   // paon ke beech se
				ws.setScale(e2face[i] * scale, scale);
				ws.setPosition(e2X[i] + w / 2, e2Y[i] + h);
				window.draw(ws);
			}
			else if (type >= 5)   // NAYA LEVEL 4: ninja, grenadier, drone, trooper
				drawenemy4(window, type, i, e2X[i], e2Y[i], w, h, e2face[i], e2timer[i], warriortick);
			else if (type == 4)   // leaping fish: 200 x 200 canvas, fish beech mein
			{
				if (e2Y[i] + h / 2 < fishwaterY)    // paani ke andar ho to nazar nahi aati
				{
					int ff;
					if (e2SpeedY[i] < -6)
						ff = (warriortick / 6) % 2;            // paani se oopar chadh rahi hai (rise 1, 2)
					else if (e2SpeedY[i] > 6)
						ff = 4 + (warriortick / 6) % 2;        // neeche gir rahi hai (dive 1, 2)
					else
						ff = 2 + (warriortick / 6) % 2;        // chhalaang ka oopar ka hissa (peak 1, 2)
					sf::Sprite& fs = fishsprite[ff];
					fs.setOrigin(100, 100);
					fs.setScale(e2face[i] * 0.45f, 0.45f);
					fs.setPosition(e2X[i] + w / 2, e2Y[i] + h / 2);
					window.draw(fs);
				}
			}
		}
	}
}
// checkenemyhit2: Level 2 enemies (Leopard, Shooter, Warrior) ko marta hai
// chooseitem2: Level 2 ke marne wale enemy ki type ke hisaab se kya girega
// type: 1 = leopard, 2 = shooter, 3 = warrior. return: 1 = coin, 2 = grenade, 3 = bullets
int chooseitem2(int type, int level)
{
	if (level == 0) return pickitem(60, 20, 20, 0, 0, 0);   // tutorial: powerup nahi, sirf coin, grenade, bullets
	if (type >= 5) return pickitem(30, 24, 26, 8, 6, 6);   // NAYA LEVEL 4 enemies
	if (level < 3)   // Level 2: double jump nahi
	{
		if (type == 2) return pickitem(28, 24, 32, 8, 8, 0);   // shooter
		return pickitem(36, 24, 24, 8, 8, 0);                  // leopard, warrior
	}
	// Level 3: sab kuch
	if (type == 2) return pickitem(26, 22, 32, 8, 7, 5);       // shooter
	if (type == 4) return pickitem(42, 20, 18, 8, 7, 5);       // leaping fish
	return pickitem(34, 22, 24, 8, 7, 5);                      // leopard, warrior
}

int checkenemyhit2(float hitx, float hity, float hitwidth, float hitheight, int e2type[], 
	float e2X[], float e2Y[], bool e2alive[], int e2timer[], const int maxcount,
	float effectX[], float effectY[], int effecttimer[], const int maxeffects, const int effectduration,
	int itemtype[], float itemX[], float itemY[], float itemSpeedX[], float itemSpeedY[],
	int itemdelay[], int itemtimer[], const int maxitems, const int itemlife, const int itemdropchance, const int droplevel)
{
	int killed = 0;
	for (int i = 0; i < maxcount; i++)
	{
		if (e2alive[i] == true)
		{
			if (e2type[i] == 4 && e2Y[i] + enemyheight2(4) / 2 >= fishwaterY)
				continue;   // paani ke andar chhupi fish ko goli ya whip nahi lagti
			if (e2type[i] == 5 && e2timer[i] >= 921 && e2timer[i] <= 960)
				continue;   // NAYA LEVEL 4: ghayab ninja ko goli ya whip nahi lagti
			if (boxoverlap(hitx, hity, hitwidth, hitheight, e2X[i], e2Y[i], 
				enemywidth2(e2type[i]), enemyheight2(e2type[i])))
			{
				if (l4blocked(i, e2type[i], e2timer[i], e2X[i], hitx, hitwidth))   // NAYA LEVEL 4: trooper ka shield
				{
					if (hitwidth < 30)
						killed += 1;   // goli shield se takra kar ghaib (main ise 'lagi' samajhta hai), whip par kuch nahi hota
					continue;
				}
				e2alive[i] = false; // enemy mar gaya
				e2timer[i] = 0;
				starteffect(e2X[i] + enemywidth2(e2type[i]) / 2 - 32, e2Y[i] + 
					enemyheight2(e2type[i]) / 2 - 32, effectX, effectY, effecttimer, 
					maxeffects, effectduration);
				// kabhi kabhi item girao: itemdropchance% mauqa (kya girega chooseitem2 tay karta hai)
				if (rand() % 100 < itemdropchance)
				{
					int droptype = chooseitem2(e2type[i], droplevel);
					spawnitem(e2X[i] + enemywidth2(e2type[i]) / 2 - 12,
						e2Y[i] + enemyheight2(e2type[i]) / 2 - 12, droptype, itemtype, itemX,
						itemY, itemSpeedX, itemSpeedY, itemdelay, itemtimer, maxitems,
						itemlife, effectduration);
				}
				killed += enemyscore2(e2type[i]);
			}
		}
	}
	return killed;
}






// Level 3 ki kaun si screens mein paani hai (0 se shuru: screen 9, 10, 12, 13, 14 matlab index 8, 9, 11, 12, 13). Fish sirf inhi mein aayegi
const bool L3FISHSCREEN[17] = { false, false, false, false, false, false, false, false,
	true, true, false, true, true, true, false, false, false };
const int L3QUIETSCREEN = 12;   // NAYA: Level 3 ki screen 13 (index 12): chhote platforms hain, yahan sirf fish aur wo bhi aadhi, baaqi enemies nahi
const int L3MAXC = 18;   // ek screen par ek type ke kitne candidate jagahein yaad rakhni hain

// ek screen chuno jahan is type ke liye jagah ho aur cap se kam enemies hon, -1 = na mili
int l3pickscreen(int nscreens, int count[], int cap, int candn[])
{
	for (int t = 0; t < 400; t++)
	{
		int s = rand() % nscreens;
		if (candn[s] > 0 && count[s] < cap)
		{
			count[s]++;
			return s;
		}
	}
	return -1;
}

// us screen ki candidates mein se ek na-istemal-shuda chuno, -1 = sab use ho chuki
int l3pickcand(int s, int candn[], bool used[][L3MAXC])
{
	for (int t = 0; t < 100; t++)
	{
		int k = rand() % candn[s];
		if (used[s][k] == false)
		{
			used[s][k] = true;
			return k;
		}
	}
	return -1;
}

void buildlevel3spots(char** lvl, const int firstcol, const int endcol, const int height,
	const int screen_width, const int cell_size,
	int spot2type[], int spot2col[], int spot2row[], bool spot2done[], int firstfree2, const int max2,
	int spottype[], float spotX[], float spotY[], int firstfree1, const int max1,
	int totallimit[][4])
{
	const int nscreens = (endcol - firstcol) / screen_width;   // Level 3 ki screens
	const int firstscreen = firstcol / screen_width;
	if (nscreens > 20)
		return;

	int platcol[20][L3MAXC], platrow[20][L3MAXC], platn[20] = {};
	int pitcol[20][L3MAXC], pitn[20] = {};
	bool platused[20][L3MAXC] = {};
	bool pitused[20][L3MAXC] = {};

	// Step 1: har screen mein platform ki jagahein (khada hone laayak) aur gadhe (paani) dhoondo
	for (int s = 0; s < nscreens; s++)
	{
		int c0 = firstcol + s * screen_width;
		for (int c = c0 + 1; c < c0 + screen_width - 1; c++)
		{
			// sab se oopar wali girder jis ke oopar 2 khaali tile hon
			for (int r = 2; r <= 10; r++)
			{
				if (lvl[r][c] == '#' && isgirder(lvl[r - 1][c]) == false && isgirder(lvl[r - 2][c]) == false
					&& lvl[r][c - 1] == '#' && lvl[r][c + 1] == '#')
				{
					if (platn[s] < L3MAXC && (c % 2 == 0))      // har doosra column, taake jagahein door door hon
					{
						platcol[s][platn[s]] = c;
						platrow[s][platn[s]] = r;
						platn[s]++;
					}
					break;
				}
			}
		}
		// NAYA: gadha (paani): har column jahan row 9 aur 10 mein girder nahi (pehle aas paas ke columns bhi khaali chahiye thay,
		// is liye tang gadhe aur screen ke kinare wale gadhe chhut jate thay)
		for (int c = c0; c < c0 + screen_width; c++)
		{
			if (isgirder(lvl[10][c]) == false && isgirder(lvl[9][c]) == false && pitn[s] < L3MAXC)
			{
				pitcol[s][pitn[s]] = c;
				pitn[s]++;
			}
		}
	}

	int anyn[20];
	for (int s = 0; s < nscreens; s++)
		anyn[s] = platn[s] + pitn[s];

	int used2 = firstfree2;
	int used1 = firstfree1;

	// Step 2: leopard 10 aur warrior 8 (platform par), fish 10 (gadhon mein)
	int needs2[3] = { 10, 8, 0 };   // fish (aakhri) ab neeche har gadhe ke hisab se banti hain
	int types2[3] = { 1, 3, 4 };
	for (int k = 0; k < 3; k++)
	{
		int count[20] = {};
		count[L3QUIETSCREEN] = 2;   // NAYA: us screen par leopard/warrior nahi
		for (int n = 0; n < needs2[k]; n++)
		{
			if (used2 >= max2)
				break;
			if (types2[k] == 4)
			{
				int s = l3pickscreen(nscreens, count, 2, pitn);
				if (s < 0) break;
				int idx = l3pickcand(s, pitn, pitused);
				if (idx < 0) continue;
				spot2type[used2] = 4;
				spot2col[used2] = pitcol[s][idx];
				spot2row[used2] = 11;                    // paani ki satah ke neeche (fish ka apna code y theek karta hai)
				spot2done[used2] = false;
				used2++;
			}
			else
			{
				int s = l3pickscreen(nscreens, count, 2, platn);
				if (s < 0) break;
				int idx = l3pickcand(s, platn, platused);
				if (idx < 0) continue;
				spot2type[used2] = types2[k];
				spot2col[used2] = platcol[s][idx];
				spot2row[used2] = platrow[s][idx];
				spot2done[used2] = false;
				used2++;
			}
		}
	}
	// NAYA: har screen ke har paani wale hisse (gadhe) mein ek fish, 6 ya zyada tile ke chaude gadhe mein do
	for (int s = 0; s < nscreens && s < 17; s++)
	{
		if (L3FISHSCREEN[s] == false)
			continue;   // is screen mein paani nahi
		int k = 0;
		int runno = 0;   // NAYA: kitnawan gadha hai
		while (k < pitn[s])
		{
			int runstart = k;
			while (k + 1 < pitn[s] && pitcol[s][k + 1] == pitcol[s][k] + 1)
				k++;
			int runlen = k - runstart + 1;
			int fishhere = 1;
			if (runlen >= 5)
				fishhere = 2;
			runno++;
			if (s == L3QUIETSCREEN && runno % 2 == 1)
				fishhere = 0;   // NAYA: screen 13 par har doosre gadhe mein fish (4 ki jagah 2)
			for (int f = 0; f < fishhere; f++)
			{
				if (used2 >= max2)
					break;
				spot2type[used2] = 4;
				spot2col[used2] = pitcol[s][runstart + (runlen * (2 * f + 1)) / (2 * fishhere)];
				spot2row[used2] = 11;
				spot2done[used2] = false;
				used2++;
			}
			k++;
		}
	}
	for (int i = used2; i < max2; i++)
		spot2done[i] = true;         // khaali jagahein: kabhi spawn nahi hongi

	// Step 3: jumper 5 (platform par) aur insect 7 (hawa mein) Level 1 wale spawner se
	for (int k = 0; k < 2; k++)
	{
		int need = (k == 0) ? 5 : 7;
		int type = (k == 0) ? 2 : 3;
		int count[20] = {};
		count[L3QUIETSCREEN] = 2;   // NAYA: us screen par jumper/insect nahi
		for (int n = 0; n < need; n++)
		{
			if (used1 >= max1)
				break;
			int s = (type == 2) ? l3pickscreen(nscreens, count, 2, platn) : l3pickscreen(nscreens, count, 2, anyn);
			if (s < 0) break;
			int col;
			int row = 0;
			if (type == 2)
			{
				int idx = l3pickcand(s, platn, platused);
				if (idx < 0) continue;
				col = platcol[s][idx];
				row = platrow[s][idx];
				spotY[used1] = row * cell_size - 96;     // jumper platform ke oopar khada
			}
			else
			{
				if (platn[s] > 0)
					col = platcol[s][rand() % platn[s]];
				else
					col = pitcol[s][rand() % pitn[s]];
				spotY[used1] = 320 + (rand() % 4) * 40;  // insect hawa mein (Level 1 wala udne ka daira)
			}
			spottype[used1] = type;
			spotX[used1] = col * cell_size;
			totallimit[firstscreen + s][type]++;
			used1++;
		}
	}
}


 

 

// ---- fbf[] ke index ----
const int FB_NF = 8;
const int FB_X = 0;        // hitbox ka upar-left corner (world pixel)
const int FB_Y = 1;
const int FB_HP = 2;       // health: 20.0 cells
const int FB_MAXHP = 3;
// ---- fbi[] ke index ----
const int FB_NI = 10;
const int FI_ACTIVE = 0;   // 1 = boss screen par hai
const int FI_DEAD = 1;     // 1 = mar chuka, dobara spawn nahi hoga
const int FI_STATE = 2;
const int FI_TIMER = 3;    // is state mein kitne frame guzre
const int FI_SIDE = 4;     // boss kis deewar par hai: 1 = right, -1 = left
const int FI_FLASH = 5;    // hit lagne par safed chamak ke frames
const int FI_HITCD = 6;    // whip ke liye: ek swing = ek hit
const int FI_TICK = 7;     // animation ka counter
// ---- fbp[] ----
const int FB_BALLS = 8;
const int FB_CRES = 2;
const int FB_NP = (FB_BALLS + FB_CRES) * 6;
const int P_X = 0;
const int P_Y = 1;
const int P_VX = 2;
const int P_VY = 3;
const int P_ST = 4;        // 0 khaali, 1 udd raha hai, 2 phat raha hai (sirf ball)
const int P_T = 5;         // is state ke frame

// ---- boss ke numbers ----
const float FB_MAXHP_VALUE = 20.0f;       // 20 cells
const float FB_DMG_GRENADE = 1.0f;        // PDF/prompt ka damage system
const float FB_DMG_WHIP = 0.25f;
const float FB_DMG_BULLET = 0.1f;
const int FB_W = 96;                      // hitbox
const int FB_H = 140;
const float FB_SCALE = 1.2f;              // sheet ka sprite 1.2 guna bada (lagbhag 145 pixel unchi)
const float FB_LEFTX = 70;                // screen ke left kinare se: left deewar ke saath
const float FB_RIGHTX = 980;              // right deewar ke saath (deewar 1088 par shuru hoti hai)
const float FB_TOPY = 30;
const float FB_FLOORY = 576;              // row 9 ki zameen ka upar
const int FB_ATTACKSTATE_FRAMES = 100;

// boss_sheet.png (6 x 2, har cell 100 x 167) ke 12 frames ke asli dabbe (x, y, width, height)
// 0,1 idle   2 jetpack oopar   3 jetpack side   4 bazu oopar   5 bazu oopar (chamak)
// 6 jetpack side   7,8 idle   9 mukka (bazu seedha)   10 safed chamak (hit)   11 zakhmi
const int fbrx[12] = { 9, 102, 208, 311, 400, 512, 9, 100, 200, 309, 400, 505 };
const int fbry[12] = { 2, 2, 6, 16, 10, 5, 197, 196, 192, 196, 196, 196 };
const int fbrw[12] = { 86, 91, 92, 89, 100, 79, 91, 100, 92, 91, 97, 90 };
const int fbrh[12] = { 123, 123, 133, 103, 130, 135, 118, 121, 125, 122, 122, 122 };

// boss_projectiles.png: 0 se 3 = orange ball ke frames (3 aur 4 phat'ne wale), 4 se 7 = crescent blade ke frames
const int fbpx[8] = { 34, 179, 314, 464, 19, 164, 309, 464 };
const int fbpy[8] = { 43, 37, 23, 33, 187, 186, 186, 187 };
const int fbpw[8] = { 82, 92, 122, 117, 122, 131, 132, 122 };
const int fbph[8] = { 81, 92, 121, 111, 123, 123, 123, 122 };

// sheets load karo (ek baar, main mein loop se pehle)
void loadfinalboss(sf::Texture& sheetTex, sf::Texture& projTex, sf::Sprite& sheetSprite, sf::Sprite& projSprite)
{
	if (!sheetTex.loadFromFile("Assets/enemies_sprites/boss_sheet.png"))
		std::cout << "boss_sheet.png load nahi hui" << std::endl;
	if (!projTex.loadFromFile("Assets/enemies_sprites/boss_projectiles.png"))
		std::cout << "boss_projectiles.png load nahi hui" << std::endl;
	sheetSprite.setTexture(sheetTex);
	projSprite.setTexture(projTex);
}

// sab saaf: boss gayab, goliyan gayab (screen chhodne ya Hart ke marne par). FI_DEAD nahi badalta
void fbreset(float fbf[], int fbi[], float fbp[])
{
	for (int k = 0; k < FB_NF; k++)
		fbf[k] = 0;
	for (int k = 0; k < FB_NI; k++)
		if (k != FI_DEAD)
			fbi[k] = 0;
	for (int k = 0; k < FB_NP; k++)
		fbp[k] = 0;
}

// screen 34 par boss ko bulao: right deewar par, beech ki unchai par, 20 cells health
void fbspawn(float fbf[], int fbi[], float fbp[], float screenLeft)
{
	fbreset(fbf, fbi, fbp);
	fbi[FI_ACTIVE] = 1;
	fbi[FI_STATE] = 0;
	fbi[FI_SIDE] = 1;
	fbf[FB_HP] = FB_MAXHP_VALUE;
	fbf[FB_MAXHP] = FB_MAXHP_VALUE;
	fbf[FB_X] = screenLeft + FB_RIGHTX;
	fbf[FB_Y] = 250;
}

// ek khaali ball slot dhoondh kar goli chalao. angle radian mein (0 = seedha right, 1.57 = seedha neeche)
void fbfireball(float fbp[], float x, float y, float angle, float speed)
{
	for (int s = 0; s < FB_BALLS; s++)
	{
		if (fbp[s * 6 + P_ST] == 0)
		{
			fbp[s * 6 + P_X] = x;
			fbp[s * 6 + P_Y] = y;
			fbp[s * 6 + P_VX] = std::cos(angle) * speed;
			fbp[s * 6 + P_VY] = std::sin(angle) * speed;
			fbp[s * 6 + P_ST] = 1;
			fbp[s * 6 + P_T] = 0;
			return;
		}
	}
}

// crescent blade (slot 8, 9): seedhi horizontal
void fbfirecres(float fbp[], float x, float y, float vx)
{
	for (int s = FB_BALLS; s < FB_BALLS + FB_CRES; s++)
	{
		if (fbp[s * 6 + P_ST] == 0)
		{
			fbp[s * 6 + P_X] = x;
			fbp[s * 6 + P_Y] = y;
			fbp[s * 6 + P_VX] = vx;
			fbp[s * 6 + P_VY] = 0;
			fbp[s * 6 + P_ST] = 1;
			fbp[s * 6 + P_T] = 0;
			return;
		}
	}
}

// har frame ek baar (jab boss active ho). return = is frame mila hua score (boss ke marne par 5000, warna 0)
// pcx, pcy = Hart ka beech. screenLeft = 34 * screen_width * cell_size
int fbupdate(char** lvl, float fbf[], int fbi[], float fbp[], float screenLeft, float pcx, float pcy, const int cell, const int height)
{
	int score = 0;
	fbi[FI_TICK]++;
	if (fbi[FI_FLASH] > 0)
		fbi[FI_FLASH]--;
	if (fbi[FI_HITCD] > 0)
		fbi[FI_HITCD]--;

	float leftx = screenLeft + FB_LEFTX;
	float rightx = screenLeft + FB_RIGHTX;
	int state = fbi[FI_STATE];
	int side = fbi[FI_SIDE];
	float sidex = (side == 1) ? rightx : leftx;
	fbi[FI_TIMER]++;
	int t = fbi[FI_TIMER];

	// health khatam: marne ka dhamaka (state 6), sab goliyan khatam
	if (fbf[FB_HP] <= 0 && state != 6)
	{
		state = 6;
		t = 0;
		fbi[FI_TIMER] = 0;
		for (int k = 0; k < FB_NP; k++)
			fbp[k] = 0;
	}

	if (state == 0)             // spawn / idle: deewar par khada, thora ruk kar shuru
	{
		if (t >= 100)
		{
			state = 1;
			t = 0;
		}
	}
	else if (state == 1)        // jetpack: seedha oopar
	{
		fbf[FB_X] = sidex;
		fbf[FB_Y] -= 6;
		if (fbf[FB_Y] <= FB_TOPY)
		{
			fbf[FB_Y] = FB_TOPY;
			state = 2;
			t = 0;
		}
	}
	else if (state == 2)        // top attack: bazu oopar, 4 orange balls Hart ki taraf tirchi neeche
	{
		fbf[FB_X] = sidex;
		fbf[FB_Y] = FB_TOPY;
		if (t == 30 || t == 44 || t == 58 || t == 72)
		{
			int shot = (t - 30) / 14;                          // 0 se 3
			float fromx = fbf[FB_X] + FB_W / 2 - side * 22;    // hath ki taraf (center ki taraf)
			float fromy = fbf[FB_Y] + 24;
			float angle = std::atan2(pcy - fromy, pcx - fromx);
			float spread[4] = { -0.30f, -0.10f, 0.10f, 0.30f };   // chaaron thori thori alag taraf, seedhi ek line nahi
			angle = angle + spread[shot];
			// hamesha neeche ki taraf (0.35 se 2.79 radian = thora sa neeche se le kar poora neeche)
			if (std::sin(angle) < 0.35f)
				angle = (std::cos(angle) > 0) ? 0.35f : 2.79f;
			fbfireball(fbp, fromx - 12, fromy - 12, angle, 6.0f);
		}
		if (t >= FB_ATTACKSTATE_FRAMES)
		{
			state = 3;
			t = 0;
		}
	}
	else if (state == 3)        // doosri deewar par jao: pehle oopar hi oopar side par, phir deewar ke saath neeche
	{
		float targetx = (side == 1) ? leftx : rightx;
		if (std::fabs(fbf[FB_X] - targetx) > 10)
		{
			fbf[FB_X] += (side == 1) ? -10.0f : 10.0f;
			fbf[FB_Y] = FB_TOPY;
		}
		else
		{
			fbf[FB_X] = targetx;
			fbf[FB_Y] += 7;
			if (fbf[FB_Y] >= FB_FLOORY - FB_H)
			{
				fbf[FB_Y] = FB_FLOORY - FB_H;
				side = -side;                                   // ab boss doosri deewar par hai
				fbi[FI_SIDE] = side;
				state = 4;
				t = 0;
			}
		}
	}
	else if (state == 4)        // bottom attack: bazu seedha, crescent blade horizontal (center ki taraf)
	{
		fbf[FB_X] = sidex;
		fbf[FB_Y] = FB_FLOORY - FB_H;
		if (t == 20)
			fbfirecres(fbp, fbf[FB_X] + FB_W / 2 - side * 40, FB_FLOORY - 90, -side * 9.0f);
		if (t >= 70)
		{
			state = 5;
			t = 0;
		}
	}
	else if (state == 5)        // wapas oopar (usi deewar par), phir state 2
	{
		fbf[FB_X] = sidex;
		fbf[FB_Y] -= 7;
		if (fbf[FB_Y] <= FB_TOPY)
		{
			fbf[FB_Y] = FB_TOPY;
			state = 2;
			t = 0;
		}
	}
	else                        // state 6: marne ka dhamaka (100 frame), phir boss khatam
	{
		if (t >= 100)
		{
			fbi[FI_ACTIVE] = 0;
			fbi[FI_DEAD] = 1;
			score = 5000;       // PDF: Killing Boss 5000
		}
	}
	fbi[FI_STATE] = state;
	fbi[FI_TIMER] = t;

	// goliyan chalao
	for (int s = 0; s < FB_BALLS; s++)
	{
		float* b = fbp + s * 6;
		if (b[P_ST] == 1)
		{
			b[P_X] += b[P_VX];
			b[P_Y] += b[P_VY];
			b[P_T]++;
			int col = (int)((b[P_X] + 14) / cell);
			int row = (int)((b[P_Y] + 14) / cell);
			bool hitsolid = (col >= 0 && row >= 0 && row < height && is_solid_tile(lvl[row][col]) && lvl[row][col] != 'H');
			if (hitsolid == true || b[P_Y] > FB_FLOORY)
			{
				b[P_ST] = 2;                  // phat jao
				b[P_T] = 0;
			}
			else if (b[P_X] < screenLeft - 80 || b[P_X] > screenLeft + 1152 + 80 || b[P_Y] > 900)
				b[P_ST] = 0;
		}
		else if (b[P_ST] == 2)
		{
			b[P_T]++;
			if (b[P_T] >= 14)
				b[P_ST] = 0;
		}
	}
	for (int s = FB_BALLS; s < FB_BALLS + FB_CRES; s++)
	{
		float* c = fbp + s * 6;
		if (c[P_ST] == 1)
		{
			c[P_X] += c[P_VX];
			c[P_T]++;
			if (c[P_X] < screenLeft - 120 || c[P_X] > screenLeft + 1152 + 120)
				c[P_ST] = 0;
		}
	}
	return score;
}

// Hart ko lagne wala damage (0 = kuch nahi). canhurt = (invincTimer == 0). pushdir = dhakka kis taraf
// ball 12, crescent 18, boss ka jism 10. canhurt false ho to goliyan nahi khaatin
int fbplayerdamage(float fbf[], int fbi[], float fbp[], float px, float py, float pw, float ph, bool canhurt, int& pushdir)
{
	if (canhurt == false || fbi[FI_ACTIVE] == 0)
		return 0;
	if (fbi[FI_STATE] != 6)
	{
		for (int s = 0; s < FB_BALLS; s++)
		{
			float* b = fbp + s * 6;
			if (b[P_ST] == 1 && boxoverlap(px, py, pw, ph, b[P_X], b[P_Y], 28, 28))
			{
				pushdir = (px + pw / 2 < b[P_X] + 14) ? -1 : 1;
				b[P_ST] = 2;
				b[P_T] = 0;
				return 12;
			}
		}
		for (int s = FB_BALLS; s < FB_BALLS + FB_CRES; s++)
		{
			float* c = fbp + s * 6;
			// crescent ka dabba 60 x 84, uska beech (x, y)
			if (c[P_ST] == 1 && boxoverlap(px, py, pw, ph, c[P_X] - 30, c[P_Y] - 42, 60, 84))
			{
				pushdir = (px + pw / 2 < c[P_X]) ? -1 : 1;
				return 18;
			}
		}
		if (boxoverlap(px, py, pw, ph, fbf[FB_X] + 8, fbf[FB_Y] + 6, FB_W - 16, FB_H - 12))
		{
			pushdir = (px + pw / 2 < fbf[FB_X] + FB_W / 2) ? -1 : 1;
			return 10;
		}
	}
	return 0;
}

// Hart ka whip (weapon 0), magnum goli (1) ya grenade dhamaka (2) boss ko lage to health kam.
// (hx, hy, hw, hh) = hit ka dabba. return 1 = lag gayi (goli ko ghaib karo), 0 = nahi lagi
int checkbosshit(float hx, float hy, float hw, float hh, int weapon, float fbf[], int fbi[])
{
	if (fbi[FI_ACTIVE] == 0 || fbi[FI_STATE] == 6)
		return 0;
	if (boxoverlap(hx, hy, hw, hh, fbf[FB_X] + 8, fbf[FB_Y] + 4, FB_W - 16, FB_H - 8) == false)
		return 0;
	if (weapon == 0)
	{
		if (fbi[FI_HITCD] > 0)
			return 0;                      // ek whip swing mein sirf ek hit
		fbi[FI_HITCD] = 14;
		fbf[FB_HP] -= FB_DMG_WHIP;
	}
	else if (weapon == 1)
		fbf[FB_HP] -= FB_DMG_BULLET;
	else
		fbf[FB_HP] -= FB_DMG_GRENADE;
	if (fbf[FB_HP] < 0)
		fbf[FB_HP] = 0;
	fbi[FI_FLASH] = 6;                     // safed chamak
	return 1;
}

// boss aur uski goliyan draw karo (world view mein, drawbombs4 ke baad)
void fbdraw(sf::RenderWindow& window, sf::Sprite& bossSprite, sf::Sprite& projSprite, float fbf[], int fbi[], float fbp[])
{
	int state = fbi[FI_STATE];
	int t = fbi[FI_TIMER];
	int tick = fbi[FI_TICK];
	int side = fbi[FI_SIDE];
	int facedir = -side;          // deewar se center ki taraf dekhta hai (sheet ke frames right dekhte hain)
	int frame = 0;
	bool flip = (facedir < 0);



	if (state == 0)
		frame = (tick / 14) % 2;                       // idle: 0, 1
	else if (state == 1 || state == 5)
		frame = 2;                                     // jetpack oopar (aag neeche)
	else if (state == 2)
		frame = (t < 24) ? 4 : 5;                      // bazu oopar, phir chamak ke saath firing
	else if (state == 3)


	{
		
		frame = ((tick / 5) % 2 == 0) ? 3 : 6;
		if (fbf[FB_Y] <= FB_TOPY + 0.5f)
			flip = (side == -1);       // oopar oopar doosri deewar ki taraf: right se left jana ho (side 1) to natural, warna ulta
		else
			flip = (side == 1);        // deewar ke saath neeche: aag deewar (yani -side) ki taraf
	}
	else if (state == 4)
		frame = (t < 14) ? 4 : 9;                      // bazu uthao, phir seedha (mukka)
	else
	{
		frame = ((tick / 3) % 2 == 0) ? 10 : 11;       // marte waqt safed aur zakhmi frame badal badal
	}
	if (fbi[FI_FLASH] > 0 && state != 6)
		frame = 10;

	float shake = 0;
	if (state == 6)
		shake = (float)((tick % 2 == 0) ? -4 : 4);
	float footx = fbf[FB_X] + FB_W / 2 + shake;
	float footy = fbf[FB_Y] + FB_H;
	bossSprite.setTextureRect(sf::IntRect(fbrx[frame], fbry[frame], fbrw[frame], fbrh[frame]));
	bossSprite.setOrigin(fbrw[frame] / 2.0f, (float)fbrh[frame]);
	bossSprite.setScale(flip ? -FB_SCALE : FB_SCALE, FB_SCALE);
	bossSprite.setPosition(footx, footy);
	bossSprite.setColor(sf::Color(255, 255, 255, 255));
	window.draw(bossSprite);

	// goliyan
	for (int s = 0; s < FB_BALLS + FB_CRES; s++)
	{
		float* p = fbp + s * 6;
		if (p[P_ST] == 0)
			continue;
		int pf;
		float sc;
		float cx = p[P_X] + 14;
		float cy = p[P_Y] + 14;
		bool pflip = false;
		if (s < FB_BALLS)
		{
			if (p[P_ST] == 2)
			{
				pf = (p[P_T] < 5) ? 2 : 3;             // phat'ta hua: spiky phir bikharta
				sc = 0.45f;
			}
			else
			{
				pf = ((int)p[P_T] / 4) % 2;            // udte waqt do frame dhadakte hain
				sc = 0.38f;
			}
		}
		else
		{
			pf = 4 + ((int)p[P_T] / 4) % 4;            // crescent: 4 rang
			sc = 0.75f;
			cx = p[P_X];
			cy = p[P_Y];
			pflip = (p[P_VX] < 0);                     // sheet mein crescent right ki taraf ghoomta hai
		}
		projSprite.setTextureRect(sf::IntRect(fbpx[pf], fbpy[pf], fbpw[pf], fbph[pf]));
		projSprite.setOrigin(fbpw[pf] / 2.0f, fbph[pf] / 2.0f);
		projSprite.setScale(pflip ? -sc : sc, sc);
		projSprite.setPosition(cx, cy);
		window.draw(projSprite);
	}

	// marte waqt chhote chhote dhamake boss ke jism par
	if (state == 6)
	{
		for (int k = 0; k < 5; k++)
		{
			int phase = (t + k * 17) % 30;
			int pf = (phase < 15) ? 2 : 3;
			float ox = (float)((k * 37 + (t / 30) * 23) % FB_W);
			float oy = (float)((k * 53 + (t / 30) * 31) % FB_H);
			projSprite.setTextureRect(sf::IntRect(fbpx[pf], fbpy[pf], fbpw[pf], fbph[pf]));
			projSprite.setOrigin(fbpw[pf] / 2.0f, fbph[pf] / 2.0f);
			projSprite.setScale(0.7f, 0.7f);
			projSprite.setPosition(fbf[FB_X] + ox, fbf[FB_Y] + oy);
			window.draw(projSprite);
		}
	}
}

//  phase 2
 

const int P2_BRUTE = 1, P2_JACK = 2, P2_RAT = 3, P2_ORB = 4, P2_LEAPER = 5;
const int P2_HURT = 90, P2_DEAD = 99;      // har enemy ki common halatein

const int P2NSPR = 128;
const char* p2names[P2NSPR] = {
	"Assets/enemies_sprites/brute_idle_1.png",
	"Assets/enemies_sprites/brute_idle_2.png",
	"Assets/enemies_sprites/brute_idle_3.png",
	"Assets/enemies_sprites/brute_crouch_1.png",
	"Assets/enemies_sprites/brute_crouch_2.png",
	"Assets/enemies_sprites/brute_jump_1.png",
	"Assets/enemies_sprites/brute_jump_2.png",
	"Assets/enemies_sprites/brute_apex_1.png",
	"Assets/enemies_sprites/brute_apex_2.png",
	"Assets/enemies_sprites/brute_fall_1.png",
	"Assets/enemies_sprites/brute_fall_2.png",
	"Assets/enemies_sprites/brute_land.png",
	"Assets/enemies_sprites/brute_hurt_1.png",
	"Assets/enemies_sprites/brute_hurt_2.png",
	"Assets/enemies_sprites/brute_dead_1.png",
	"Assets/enemies_sprites/brute_dead_2.png",
	"Assets/enemies_sprites/brute_dead_3.png",
	"Assets/enemies_sprites/brute_bullet_1.png",
	"Assets/enemies_sprites/brute_bullet_2.png",
	"Assets/enemies_sprites/brute_bullet_3.png",
	"Assets/enemies_sprites/brute_bullet_4.png",
	"Assets/enemies_sprites/brute_bullet_hit_1.png",
	"Assets/enemies_sprites/brute_bullet_hit_2.png",
	"Assets/enemies_sprites/brute_bullet_hit_3.png",
	"Assets/enemies_sprites/jack_crawl_1.png",
	"Assets/enemies_sprites/jack_crawl_2.png",
	"Assets/enemies_sprites/jack_crawl_3.png",
	"Assets/enemies_sprites/jack_crawl_4.png",
	"Assets/enemies_sprites/jack_drift_1.png",
	"Assets/enemies_sprites/jack_drift_2.png",
	"Assets/enemies_sprites/jack_look_1.png",
	"Assets/enemies_sprites/jack_windup_1.png",
	"Assets/enemies_sprites/jack_windup_2.png",
	"Assets/enemies_sprites/jack_jump_1.png",
	"Assets/enemies_sprites/jack_jump_2.png",
	"Assets/enemies_sprites/jack_pounce_1.png",
	"Assets/enemies_sprites/jack_pounce_2.png",
	"Assets/enemies_sprites/jack_land.png",
	"Assets/enemies_sprites/jack_hurt_1.png",
	"Assets/enemies_sprites/jack_hurt_2.png",
	"Assets/enemies_sprites/jack_dead_1.png",
	"Assets/enemies_sprites/jack_dead_2.png",
	"Assets/enemies_sprites/jack_dead_3.png",
	"Assets/enemies_sprites/rat_idle_1.png",
	"Assets/enemies_sprites/rat_idle_2.png",
	"Assets/enemies_sprites/rat_run_1.png",
	"Assets/enemies_sprites/rat_run_2.png",
	"Assets/enemies_sprites/rat_run_3.png",
	"Assets/enemies_sprites/rat_run_4.png",
	"Assets/enemies_sprites/rat_dart_1.png",
	"Assets/enemies_sprites/rat_dart_2.png",
	"Assets/enemies_sprites/rat_crouch.png",
	"Assets/enemies_sprites/rat_jump_1.png",
	"Assets/enemies_sprites/rat_jump_2.png",
	"Assets/enemies_sprites/rat_fall.png",
	"Assets/enemies_sprites/rat_land.png",
	"Assets/enemies_sprites/rat_spit_1.png",
	"Assets/enemies_sprites/rat_spit_2.png",
	"Assets/enemies_sprites/rat_spit_3.png",
	"Assets/enemies_sprites/rat_hurt_1.png",
	"Assets/enemies_sprites/rat_hurt_2.png",
	"Assets/enemies_sprites/rat_dead_1.png",
	"Assets/enemies_sprites/rat_dead_2.png",
	"Assets/enemies_sprites/rat_dead_3.png",
	"Assets/enemies_sprites/rat_slime_1.png",
	"Assets/enemies_sprites/rat_slime_2.png",
	"Assets/enemies_sprites/rat_slime_3.png",
	"Assets/enemies_sprites/rat_slime_4.png",
	"Assets/enemies_sprites/rat_slime_splat_1.png",
	"Assets/enemies_sprites/rat_slime_splat_2.png",
	"Assets/enemies_sprites/rat_slime_splat_3.png",
	"Assets/enemies_sprites/orbboss_idle_1.png",
	"Assets/enemies_sprites/orbboss_idle_2.png",
	"Assets/enemies_sprites/orbboss_idle_3.png",
	"Assets/enemies_sprites/orbboss_walk_1.png",
	"Assets/enemies_sprites/orbboss_walk_2.png",
	"Assets/enemies_sprites/orbboss_walk_3.png",
	"Assets/enemies_sprites/orbboss_walk_4.png",
	"Assets/enemies_sprites/orbboss_charge_1.png",
	"Assets/enemies_sprites/orbboss_charge_2.png",
	"Assets/enemies_sprites/orbboss_throw_1.png",
	"Assets/enemies_sprites/orbboss_throw_2.png",
	"Assets/enemies_sprites/orbboss_throw_3.png",
	"Assets/enemies_sprites/orbboss_hurt_1.png",
	"Assets/enemies_sprites/orbboss_hurt_2.png",
	"Assets/enemies_sprites/orbboss_dead_1.png",
	"Assets/enemies_sprites/orbboss_dead_2.png",
	"Assets/enemies_sprites/orbboss_dead_3.png",
	"Assets/enemies_sprites/orbboss_dead_4.png",
	"Assets/enemies_sprites/orbring_1.png",
	"Assets/enemies_sprites/orbring_2.png",
	"Assets/enemies_sprites/orbring_3.png",
	"Assets/enemies_sprites/orbring_4.png",
	"Assets/enemies_sprites/orbring_charge_1.png",
	"Assets/enemies_sprites/orbring_charge_2.png",
	"Assets/enemies_sprites/orbring_charge_3.png",
	"Assets/enemies_sprites/orb_projectile_1.png",
	"Assets/enemies_sprites/orb_projectile_2.png",
	"Assets/enemies_sprites/orb_projectile_3.png",
	"Assets/enemies_sprites/orb_projectile_4.png",
	"Assets/enemies_sprites/orb_projectile_hit_1.png",
	"Assets/enemies_sprites/orb_projectile_hit_2.png",
	"Assets/enemies_sprites/orb_projectile_hit_3.png",
	"Assets/enemies_sprites/leaper_idle_1.png",
	"Assets/enemies_sprites/leaper_idle_2.png",
	"Assets/enemies_sprites/leaper_idle_3.png",
	"Assets/enemies_sprites/leaper_crouch.png",
	"Assets/enemies_sprites/leaper_launch.png",
	"Assets/enemies_sprites/leaper_air_1.png",
	"Assets/enemies_sprites/leaper_air_2.png",
	"Assets/enemies_sprites/leaper_land.png",
	"Assets/enemies_sprites/leaper_recover.png",
	"Assets/enemies_sprites/leaper_spit_1.png",
	"Assets/enemies_sprites/leaper_spit_2.png",
	"Assets/enemies_sprites/leaper_spit_3.png",
	"Assets/enemies_sprites/leaper_spit_4.png",
	"Assets/enemies_sprites/leaper_spit_5.png",
	"Assets/enemies_sprites/leaper_ball_1.png",
	"Assets/enemies_sprites/leaper_ball_2.png",
	"Assets/enemies_sprites/leaper_ball_3.png",
	"Assets/enemies_sprites/leaper_ball_4.png",
	"Assets/enemies_sprites/leaper_ball_5.png",
	"Assets/enemies_sprites/leaper_puff.png",
	"Assets/enemies_sprites/leaper_hurt_1.png",
	"Assets/enemies_sprites/leaper_hurt_2.png",
	"Assets/enemies_sprites/leaper_fall_1.png",
	"Assets/enemies_sprites/leaper_fall_2.png",
	"Assets/enemies_sprites/leaper_dead.png" };

const int P2S_BRUTE_IDLE = 0;   // 3
const int P2S_BRUTE_CROUCH = 3;   // 2
const int P2S_BRUTE_JUMP = 5;   // 2
const int P2S_BRUTE_APEX = 7;   // 2
const int P2S_BRUTE_FALL = 9;   // 2
const int P2S_BRUTE_LAND = 11;   // 1
const int P2S_BRUTE_HURT = 12;   // 2
const int P2S_BRUTE_DEAD = 14;   // 3
const int P2S_BRUTE_BULLET = 17;   // 4
const int P2S_BRUTE_BHIT = 21;   // 3
const int P2S_JACK_CRAWL = 24;   // 4
const int P2S_JACK_DRIFT = 28;   // 2
const int P2S_JACK_LOOK = 30;   // 1
const int P2S_JACK_WINDUP = 31;   // 2
const int P2S_JACK_JUMP = 33;   // 2
const int P2S_JACK_POUNCE = 35;   // 2
const int P2S_JACK_LAND = 37;   // 1
const int P2S_JACK_HURT = 38;   // 2
const int P2S_JACK_DEAD = 40;   // 3
const int P2S_RAT_IDLE = 43;   // 2
const int P2S_RAT_RUN = 45;   // 4
const int P2S_RAT_DART = 49;   // 2
const int P2S_RAT_CROUCH = 51;   // 1
const int P2S_RAT_JUMP = 52;   // 2
const int P2S_RAT_FALL = 54;   // 1
const int P2S_RAT_LAND = 55;   // 1
const int P2S_RAT_SPIT = 56;   // 3
const int P2S_RAT_HURT = 59;   // 2
const int P2S_RAT_DEAD = 61;   // 3
const int P2S_RAT_SLIME = 64;   // 4
const int P2S_RAT_SPLAT = 68;   // 3
const int P2S_ORB_IDLE = 71;   // 3
const int P2S_ORB_WALK = 74;   // 4
const int P2S_ORB_CHARGE = 78;   // 2
const int P2S_ORB_THROW = 80;   // 3
const int P2S_ORB_HURT = 83;   // 2
const int P2S_ORB_DEAD = 85;   // 4
const int P2S_ORB_RING = 89;   // 4
const int P2S_ORB_RINGC = 93;   // 3
const int P2S_ORB_PROJ = 96;   // 4
const int P2S_ORB_PHIT = 100;   // 3
const int P2S_LEAP_IDLE = 103;   // 3
const int P2S_LEAP_CROUCH = 106;   // 1
const int P2S_LEAP_LAUNCH = 107;   // 1
const int P2S_LEAP_AIR = 108;   // 2
const int P2S_LEAP_LAND = 110;   // 1
const int P2S_LEAP_RECOVER = 111;   // 1
const int P2S_LEAP_SPIT = 112;   // 5
const int P2S_LEAP_BALL = 117;   // 5
const int P2S_LEAP_PUFF = 122;   // 1
const int P2S_LEAP_HURT = 123;   // 2
const int P2S_LEAP_FALL = 125;   // 2
const int P2S_LEAP_DEAD = 127;   // 1



sf::Texture p2tex[P2NSPR];
sf::Sprite p2spr[P2NSPR];

void p2loadsprites()
{
	for (int k = 0; k < P2NSPR; k++)
	{
		if (!p2tex[k].loadFromFile(p2names[k]))
			std::cout << p2names[k] << " load nahi hui" << std::endl;
		p2spr[k].setTexture(p2tex[k]);
	}
}

float p2sprscale = 1.0f;
float p2typescale(int type)
{
	if (type == P2_BRUTE) return 0.70f;
	if (type == P2_JACK) return 0.65f;
	if (type == P2_RAT) return 0.70f;
	if (type == P2_ORB) return 0.60f;
	return 1.0f;                       // leaper
}





// sprite ko paon (footx, footy) par khada karke draw karta hai (neeche ka kinara paon, beech mein khada). face 1 = right, -1 = left
void p2drawspr(sf::RenderWindow& window, int idx, float footx, float footy, int face, bool blink)
{
	sf::Sprite& s = p2spr[idx];
	float tw = (float)s.getTexture()->getSize().x;
	float th = (float)s.getTexture()->getSize().y;
	s.setOrigin(tw / 2, th);
	s.setScale((float)face * p2sprscale, p2sprscale);   // MERGE: sprites bade hain, har type ke hisaab se chhota karke hitbox ke barabar
	s.setPosition(footx, footy);
	if (blink)
		s.setColor(sf::Color(255, 140, 140, 255));
	window.draw(s);
	s.setColor(sf::Color(255, 255, 255, 255));
}

// sprite ko uske beech (centerx, centery) par draw karta hai (goliyan, ring, orb)
void p2drawcenter(sf::RenderWindow& window, int idx, float centerx, float centery, int face)
{
	sf::Sprite& s = p2spr[idx];
	float tw = (float)s.getTexture()->getSize().x;
	float th = (float)s.getTexture()->getSize().y;
	s.setOrigin(tw / 2, th / 2);
	s.setScale((float)face, 1.0f);
	s.setPosition(centerx, centery);
	window.draw(s);
}

// har type ka dabba (hitbox), health, score 
int p2width(int type)
{
	if (type == P2_BRUTE) return 56;
	if (type == P2_JACK) return 76;
	if (type == P2_RAT) return 84;
	if (type == P2_ORB) return 96;
	return 52;                    // leaper
}
int p2height(int type)
{
	if (type == P2_BRUTE) return 88;
	if (type == P2_JACK) return 54;
	if (type == P2_RAT) return 42;
	if (type == P2_ORB) return 136;
	return 88;                    // leaper
}
int p2maxhp(int type)
{

	if (type == P2_BRUTE) return 2;
	if (type == P2_JACK) return 1;
	if (type == P2_RAT) return 1;
	if (type == P2_ORB) return 3;     // bhaari hai, magar grenade (3) se ek hi baar mein mar jata hai
	return 1;                         // leaper
}
// PDF ka scoring table k mtabiq yeh hein Brute 100, Jack 125, Sewer Rat 80, Orb Boss 175, Projectile Leaper 150
int p2score(int type)
{
	if (type == P2_BRUTE) return 100;
	if (type == P2_JACK) return 125;
	if (type == P2_RAT) return 80;
	if (type == P2_ORB) return 175;
	return 150;
}

// dynamic arrays 
// enemies: p2count tak. har array ek saath bada/chhota hota hai
int p2count = 0;
int* p2type = 0;      // 1..5
int* p2state = 0;     // is enemy ki halat (har type ki apni, neeche likhi hain)
int* p2timer = 0;     // halat ka countdown
int* p2face = 0;      // 1 = right, -1 = left
int* p2hp = 0;
int* p2inv = 0;       // hit lagne ke baad kuch der dobara hit nahi hota (aur sprite chamakta hai)
int* p2aux = 0;       // type ka apna: jack/brute/rat/leaper = cooldown, orb = 7 second ki ginti
int* p2aux2 = 0;      // type ka apna chhota counter




float* p2x = 0;       // dabbe ka upar-left kona
float* p2y = 0;
float* p2vx = 0;
float* p2vy = 0;
float* p2fa = 0;      // type ka apna: jack = sine ka phase, orb = ring ka zaviya
float* p2fb = 0;      // type ka apna: jack = udne ki unchai / pounce ki shuruaati unchai

// goliyan / slime / orb: p2bcount tak
// kind: 1 brute ki goli, 2 rat ka slime (zameen par lurakta hai), 3 orb ka projectile, 4 leaper ka slime (hawa mein phenka hua)
//       11, 12, 13 = in teeno ke takrane ka asar (sirf animation)
int p2bcount = 0;
int* p2bkind = 0;
int* p2btimer = 0;
float* p2bx = 0;      // beech x
float* p2by = 0;      // beech y
float* p2bvx = 0;
float* p2bvy = 0;

// pichhle 2 minute ke kills (boss stage ke liye): type aur kis frame par




int p2kcount = 0;
int* p2ktype = 0;
int* p2ktime = 0;

int p2tick = 0;       // frame ginti

void p2growint(int*& a, int n)          // n = abhi ki size, size n + 1 ban jati hai
{
	int* b = new int[n + 1];
	for (int k = 0; k < n; k++)
		b[k] = a[k];
	b[n] = 0;
	delete[] a;
	a = b;
}
void p2growfloat(float*& a, int n)
{
	float* b = new float[n + 1];
	for (int k = 0; k < n; k++)
		b[k] = a[k];
	b[n] = 0;
	delete[] a;
	a = b;
}
void p2cutint(int*& a, int n, int idx)  // n = abhi ki size, idx wala hat kar size n - 1 ban jati hai
{
	if (n <= 1)
	{
		delete[] a;
		a = 0;
		return;
	}
	int* b = new int[n - 1];
	int j = 0;
	for (int k = 0; k < n; k++)
	{
		if (k != idx)
		{
			b[j] = a[k];
			j++;
		}
	}
	delete[] a;
	a = b;
}
void p2cutfloat(float*& a, int n, int idx)
{
	if (n <= 1)
	{
		delete[] a;
		a = 0;
		return;
	}
	float* b = new float[n - 1];
	int j = 0;
	for (int k = 0; k < n; k++)
	{
		if (k != idx)
		{
			b[j] = a[k];
			j++;
		}
	}
	delete[] a;
	a = b;
}

// p2spawn: naya enemy banata hai (arrays ek se bade), slot number wapas deta hai. x, y = dabbe ka upar-left kona
int p2spawn(int type, float x, float y, int face)
{
	int n = p2count;
	p2growint(p2type, n); p2growint(p2state, n); p2growint(p2timer, n); p2growint(p2face, n);
	p2growint(p2hp, n); p2growint(p2inv, n); p2growint(p2aux, n); p2growint(p2aux2, n);
	p2growfloat(p2x, n); p2growfloat(p2y, n); p2growfloat(p2vx, n); p2growfloat(p2vy, n);
	p2growfloat(p2fa, n); p2growfloat(p2fb, n);
	p2count = n + 1;

	p2type[n] = type;
	p2state[n] = 0;
	p2timer[n] = 0;
	p2face[n] = face;
	p2hp[n] = p2maxhp(type);
	p2inv[n] = 0;
	p2aux[n] = 0;
	p2aux2[n] = 0;
	p2x[n] = x;
	p2y[n] = y;
	p2vx[n] = 0;
	p2vy[n] = 0;
	p2fa[n] = 0;
	p2fb[n] = y;

	if (type == P2_BRUTE)
		p2timer[n] = 40 + rand() % 40;      // pehli chhalaang se pehle thora ruka rehta hai
	else if (type == P2_JACK)
		p2aux[n] = 60;                      // pounce ka cooldown
	else if (type == P2_RAT)
	{
		p2timer[n] = 20;
		p2aux[n] = 90;                      // pehla slime thori der baad
	}
	else if (type == P2_ORB)
	{
		p2aux[n] = 420;                     // 7 second (60 fps) baad pehla projectile
		p2fa[n] = (float)(rand() % 6);
	}
	else
	{
		p2timer[n] = 60 + rand() % 60;
		p2aux[n] = 120;
	}
	return n;
}

// p2spawnonfloor: centerx = beech ka x, floory = zameen ka upar ka kinara (pixel). enemy wahin khada banta hai
int p2spawnonfloor(int type, float centerx, float floory, int face)
{
	return p2spawn(type, centerx - p2width(type) / 2, floory - p2height(type), face);
}

void p2remove(int idx)
{
	int n = p2count;
	p2cutint(p2type, n, idx); p2cutint(p2state, n, idx); p2cutint(p2timer, n, idx); p2cutint(p2face, n, idx);
	p2cutint(p2hp, n, idx); p2cutint(p2inv, n, idx); p2cutint(p2aux, n, idx); p2cutint(p2aux2, n, idx);
	p2cutfloat(p2x, n, idx); p2cutfloat(p2y, n, idx); p2cutfloat(p2vx, n, idx); p2cutfloat(p2vy, n, idx);
	p2cutfloat(p2fa, n, idx); p2cutfloat(p2fb, n, idx);
	p2count = n - 1;
}

void p2spawnbullet(int kind, float x, float y, float vx, float vy)
{
	int n = p2bcount;
	p2growint(p2bkind, n); p2growint(p2btimer, n);
	p2growfloat(p2bx, n); p2growfloat(p2by, n); p2growfloat(p2bvx, n); p2growfloat(p2bvy, n);
	p2bcount = n + 1;
	p2bkind[n] = kind;
	p2btimer[n] = 0;
	p2bx[n] = x;
	p2by[n] = y;
	p2bvx[n] = vx;
	p2bvy[n] = vy;
}

void p2removebullet(int idx)
{
	int n = p2bcount;
	p2cutint(p2bkind, n, idx); p2cutint(p2btimer, n, idx);
	p2cutfloat(p2bx, n, idx); p2cutfloat(p2by, n, idx); p2cutfloat(p2bvx, n, idx); p2cutfloat(p2bvy, n, idx);
	p2bcount = n - 1;
}

// goli ya slime takra gaya: us jagah ek chhota asar (animation) chhod do
void p2makehit(int i, int hitkind)
{
	p2bkind[i] = hitkind;
	p2btimer[i] = 0;
	p2bvx[i] = 0;
	p2bvy[i] = 0;
}

void p2recordkill(int type)
{
	int n = p2kcount;
	p2growint(p2ktype, n);
	p2growint(p2ktime, n);
	p2kcount = n + 1;
	p2ktype[n] = type;
	p2ktime[n] = p2tick;
}

// p2bossready: pichhle 2 minute (7200 frame) mein 2 Brute, 3 Jack, 3 Sewer Rat, 4 Orb Boss, 2 Leaper maare gaye?
// purane kills saath saath hata deta hai
bool p2bossready()
{
	for (int k = p2kcount - 1; k >= 0; k--)
	{
		if (p2tick - p2ktime[k] > 7200)
		{
			int n = p2kcount;
			p2cutint(p2ktype, n, k);
			p2cutint(p2ktime, n, k);
			p2kcount = n - 1;
		}
	}
	int got[6] = { 0, 0, 0, 0, 0, 0 };
	for (int k = 0; k < p2kcount; k++)
		got[p2ktype[k]]++;
	return (got[1] >= 2 && got[2] >= 3 && got[3] >= 3 && got[4] >= 4 && got[5] >= 2);
}

void p2freeall()
{
	delete[] p2type; delete[] p2state; delete[] p2timer; delete[] p2face; delete[] p2hp; delete[] p2inv;
	delete[] p2aux; delete[] p2aux2; delete[] p2x; delete[] p2y; delete[] p2vx; delete[] p2vy; delete[] p2fa; delete[] p2fb;
	p2type = 0; p2state = 0; p2timer = 0; p2face = 0; p2hp = 0; p2inv = 0; p2aux = 0; p2aux2 = 0;
	p2x = 0; p2y = 0; p2vx = 0; p2vy = 0; p2fa = 0; p2fb = 0;
	p2count = 0;
	delete[] p2bkind; delete[] p2btimer; delete[] p2bx; delete[] p2by; delete[] p2bvx; delete[] p2bvy;
	p2bkind = 0; p2btimer = 0; p2bx = 0; p2by = 0; p2bvx = 0; p2bvy = 0;
	p2bcount = 0;
	delete[] p2ktype; delete[] p2ktime;
	p2ktype = 0; p2ktime = 0;
	p2kcount = 0;
}


char** p2L = 0;               // level ka map
int p2cs = 64;                // tile ka size
int p2ht = 14;                // map ki rows
int p2sw = 1152;              // ek screen ki chaudai (pixel)
float p2pcx = 0, p2pcy = 0;   // Hart ka beech
float p2pfeet = 0;            // Hart ke paon
// jis enemy par kaam ho raha hai uska context
int p2ew = 0, p2eh = 0;
float p2left = 0, p2right = 0;   // enemy ki screen ke kinare
bool p2follow = false;           // Hart isi screen par hai
float p2dx = 0;                  // Hart ka beech minus enemy ka beech (positive = Hart right mein)
float p2dyfeet = 0;              // Hart ke paon minus enemy ke paon (positive = Hart neeche hai)

// p2landy: x (chaudai w) neeche girte hue oldfeet se newfeet tak koi zameen aayi? haan to us tile ka upar ka kinara, nahi to -1
// minlanding: isse oonchi zameen par nahi utarna (jack ke pounce mein apne platform ko chhod kar neeche jane ke liye)
float p2landy(float x, int w, float oldfeet, float newfeet, float minlanding)
{
	if (x < 0)
		return -1;
	int r0 = (int)(oldfeet) / p2cs;
	int r1 = (int)(newfeet) / p2cs;
	for (int r = r0; r <= r1; r++)
	{
		if (r < 0 || r >= p2ht)
			continue;
		float top = (float)(r * p2cs);
		if (oldfeet > top + 2 || newfeet < top)
			continue;
		if (top < minlanding)
			continue;
		int c1 = (int)(x + 6) / p2cs;
		int c2 = (int)(x + w / 2) / p2cs;
		int c3 = (int)(x + w - 6) / p2cs;
		if (isgirder(p2L[r][c1]) || isgirder(p2L[r][c2]) || isgirder(p2L[r][c3]))
			return top;
	}
	return -1;
}

// p2physics: gravity lagata hai, zameen par utarta hai. return true = abhi zameen par hai
bool p2physics(int i, float g, float minlanding)
{
	float oldfeet = p2y[i] + p2eh;
	p2vy[i] += g;
	if (p2vy[i] > 18)
		p2vy[i] = 18;
	float newy = p2y[i] + p2vy[i];
	if (p2vy[i] >= 0)
	{
		float ly = p2landy(p2x[i], p2ew, oldfeet, newy + p2eh, minlanding);
		if (ly >= 0)
		{
			p2y[i] = ly - p2eh;
			p2vy[i] = 0;
			return true;
		}
		p2y[i] = newy;
		return false;
	}
	// upar ja raha hai: sar ke upar deewar ho to ruk jao
	int hr = (int)(newy) / p2cs;
	int hc = (int)(p2x[i] + p2ew / 2) / p2cs;
	if (newy >= 0 && hr < p2ht && hc >= 0 && is_wall_tile(p2L[hr][hc]))
	{
		p2y[i] = (float)((hr + 1) * p2cs);
		p2vy[i] = 0;
		return false;
	}
	p2y[i] = newy;
	return false;
}

// p2sign: x positive ho to 1, warna -1
int p2sign(float x)
{
	if (x > 0)
		return 1;
	return -1;
}

// p2aimspeed: (dx, dy) ki taraf speed ke barabar ki raftaar nikalta hai (sqrt ke bina, andaza ~8% tak theek)
void p2aim(float dx, float dy, float speed, float& vx, float& vy)
{
	float ax = std::fabs(dx);
	float ay = std::fabs(dy);
	float d = ax;
	float other = ay;
	if (ay > ax)
	{
		d = ay;
		other = ax;
	}
	d = d + 0.4f * other;
	if (d < 1)
		d = 1;
	vx = dx / d * speed;
	vy = dy / d * speed;
}



// brute ki jmp pyari si



void p2brutejump(int i)
{
	int dir = p2face[i];
	if (p2follow)
		dir = p2sign(p2dx);
	float cx = p2x[i] + p2ew / 2;
	int col = (int)cx / p2cs;
	int footrow = (int)(p2y[i] + p2eh) / p2cs;
	int leftcol = (int)p2left / p2cs;
	int rightcol = (int)p2right / p2cs - 1;

	int bestrow = -1;
	int bestcol = -1;
	for (int pass = 0; pass < 2 && bestrow < 0; pass++)        // pehle Hart ki taraf, phir doosri taraf
	{
		int d = dir;
		if (pass == 1)
			d = -dir;
		for (int r = footrow - 3; r <= footrow - 1 && bestrow < 0; r++)   // sabse oonchi pehle
		{
			if (r < 2)
				continue;
			for (int k = 1; k <= 4; k++)
			{
				int c = col + d * k;
				if (c < leftcol || c > rightcol)
					continue;
				// kinare ka tile: upar 2 tile khali ho aur apni taraf ka pehla tile khali ho (taake neeche se sar na takraye)
				int nearcol = c - d;
				if (nearcol < leftcol || nearcol > rightcol)
					continue;
				if (isgirder(p2L[r][c]) && is_wall_tile(p2L[r - 1][c]) == false && is_wall_tile(p2L[r - 2][c]) == false
					&& isgirder(p2L[r][nearcol]) == false)
				{
					bestrow = r;
					bestcol = c;
					break;
				}
			}
		}
	}

	float jumpvy = -15;
	float jumpvx = dir * 3.5f;
	if (bestrow >= 0)
	{
		float rise = (float)((footrow - bestrow) * p2cs) + 36;     // platform se 36 pixel oonchi tak jao
		if (rise <= 110) jumpvy = -13;
		else if (rise <= 150) jumpvy = -15;
		else if (rise <= 190) jumpvy = -17;
		else if (rise <= 235) jumpvy = -19;
		else jumpvy = -21;
		float T = (-jumpvy) / 0.8f + 9;                             // upar jane ka waqt + 36 pixel girne ka waqt
		float tx = (float)(bestcol * p2cs + p2cs / 2);
		jumpvx = (tx - cx) / T;
		if (jumpvx > 7) jumpvx = 7;
		if (jumpvx < -7) jumpvx = -7;
	}
	else if (p2follow && std::fabs(p2dx) < 140)
		jumpvx = 0;                                                 // Hart bilkul paas hai, wahin kood jao
	if (bestrow < 0)
	{
		// FIX: agar kooday ki jagah neeche zameen nahi (gadha) to wahin kood jao, gadhe mein na girna
		int landcol = (int)((cx + jumpvx * 37) / p2cs);
		if (landcol < leftcol || landcol > rightcol || isgirder(p2L[footrow][landcol]) == false)
			jumpvx = 0;
	}
	p2vy[i] = jumpvy;
	p2vx[i] = jumpvx;
	p2state[i] = 2;
	p2aux[i] = 0;
	p2aux2[i] = 0;
	if (p2follow)
		p2face[i] = p2sign(p2dx);
}

void p2updatebrute(int i)
{
	int s = p2state[i];
	bool ground = p2physics(i, 0.8f, -1000);
	if (s == 0)
	{
		if (p2follow)
			p2face[i] = p2sign(p2dx);
		// FIX: brute ab zameen par Hart ki taraf chalta hai (kinare par ruk jata hai), bohot paas ho to peeche hat-ta hai
		if (p2follow && ground)
		{
			if (std::fabs(p2dx) > 240)
				walkstep2(p2L, p2x[i], p2y[i], 1.3f * p2face[i], p2ew, p2eh, p2left, p2right, p2cs, p2ht, true);
			else if (std::fabs(p2dx) < 110)
				walkstep2(p2L, p2x[i], p2y[i], -1.0f * p2face[i], p2ew, p2eh, p2left, p2right, p2cs, p2ht, true);
		}
		if (p2timer[i] > 0)
			p2timer[i]--;
		else if (p2follow && ground && std::fabs(p2dx) < 760)
		{
			p2state[i] = 1;
			p2timer[i] = 22;
		}
	}
	else if (s == 1)
	{
		if (p2follow)
			p2face[i] = p2sign(p2dx);
		p2timer[i]--;
		if (p2timer[i] <= 0)
			p2brutejump(i);
	}
	else if (s == 2)
	{
		if (walkstep2(p2L, p2x[i], p2y[i], p2vx[i], p2ew, p2eh, p2left, p2right, p2cs, p2ht, false) == false)
			p2vx[i] = 0;
		// chhalaang ki sabse oonchi jagah: goli chalao (Hart ki taraf)
		if (p2aux[i] == 0 && p2vy[i] >= -1)
		{
			p2aux[i] = 1;
			p2aux2[i] = 10;
			p2face[i] = p2sign(p2pcx - (p2x[i] + p2ew / 2));
			float sx = p2x[i] + p2ew / 2 + p2face[i] * 32;
			float sy = p2y[i] + 22;
			float bvx, bvy;
			p2aim(p2pcx - sx, p2pcy - sy, 5.0f, bvx, bvy);       // FIX: brute ki goli 6.5 se 5.0 (dodge ho sake)
			p2spawnbullet(1, sx, sy, bvx, bvy);
		}
		if (p2aux2[i] > 0)
			p2aux2[i]--;
		if (ground)
		{
			p2state[i] = 3;
			p2timer[i] = 18;
			p2vx[i] = 0;
		}
	}
	else if (s == 3)
	{
		p2timer[i]--;
		if (p2timer[i] <= 0)
		{
			p2state[i] = 0;
			p2timer[i] = 50 + rand() % 60;
		}
	}
}

// JACK: "rengta aur tairta hai, Hart bilkul neeche ho to us par kood padta hai"
// p2state: 0 rengta hai, 1 kinare par ruk kar dekhta hai (22), 2 tairta hai (hawa mein, gaps ke upar), 3 pounce ki tayyari (24),
//          4 Hart par kood raha hai, 5 utar kar sambhalta hai (20).  p2aux = pounce ka cooldown.  p2fa = sine ka phase, p2fb = udne ki unchai

const bool P2_JACKSWIM = false;     // true karo to jack gadhon ke upar tairega

bool p2jackcanpounce(int i)
{
	return (p2follow && p2aux[i] <= 0 && std::fabs(p2dx) < 40 && p2dyfeet > 40 && p2dyfeet < 460);
}

void p2updatejack(int i)
{
	int s = p2state[i];
	if (p2aux[i] > 0)
		p2aux[i]--;

	if (s == 0)
	{
		bool ground = p2physics(i, 0.9f, -1000);
		if (p2follow && std::fabs(p2dx) > 60)
			p2face[i] = p2sign(p2dx);                 // FIX: hamesha Hart ki taraf rengta hai
		if (ground)
		{
			if (p2jackcanpounce(i))
			{
				p2state[i] = 3;
				p2timer[i] = 24;
				return;
			}
			if (walkstep2(p2L, p2x[i], p2y[i], 1.1f * p2face[i], p2ew, p2eh, p2left, p2right, p2cs, p2ht, true) == false)
			{
				p2state[i] = 1;                       // kinara ya deewar: ruk kar dekho
				p2timer[i] = 22;
			}
		}
	}
	else if (s == 1)
	{
		p2physics(i, 0.9f, -1000);
		p2timer[i]--;
		if (p2jackcanpounce(i))
		{
			p2state[i] = 3;
			p2timer[i] = 24;
			return;
		}
		if (p2timer[i] <= 0)
		{
			if (P2_JACKSWIM && rand() % 100 < 55)     // tair kar aage nikal jao (FIX: band, ab sirf zameen par rengta hai)
			{
				p2state[i] = 2;
				p2timer[i] = 150 + rand() % 60;
				p2fa[i] = 0;
				p2fb[i] = p2y[i];
				p2vy[i] = 0;
			}
			else
			{
				p2face[i] = -p2face[i];
				p2state[i] = 0;
			}
		}
	}
	else if (s == 2)
	{
		p2fa[i] += 0.12f;
		if (walkstep2(p2L, p2x[i], p2y[i], 1.4f * p2face[i], p2ew, p2eh, p2left, p2right, p2cs, p2ht, false) == false)
		{
			p2face[i] = -p2face[i];                   // deewar: ulta tairo
			p2state[i] = 0;
			p2vy[i] = 0;
			return;
		}
		p2y[i] = p2fb[i] + std::sin(p2fa[i]) * 6;
		p2timer[i]--;
		if (p2jackcanpounce(i))
		{
			p2state[i] = 3;
			p2timer[i] = 24;
			p2vy[i] = 0;
			return;
		}
		// neeche zameen aa gayi (ya waqt khatam): wapas rengna shuru
		float below = p2landy(p2x[i], p2ew, p2y[i] + p2eh, p2y[i] + p2eh + 14, -1000);
		if (below >= 0 && p2timer[i] < 140)
		{
			p2y[i] = below - p2eh;
			p2vy[i] = 0;
			p2state[i] = 0;
		}
		else if (p2timer[i] <= 0)
		{
			p2state[i] = 0;
			p2vy[i] = 0;
		}
	}
	else if (s == 3)
	{
		p2physics(i, 0.9f, -1000);
		if (p2follow)
			p2face[i] = p2sign(p2dx);
		p2timer[i]--;
		if (p2timer[i] <= 0)
		{
			p2state[i] = 4;
			p2timer[i] = 0;
			p2fb[i] = p2y[i] + p2eh;                  // jahan se kooda uski unchai (is zameen par dobara nahi utarna)
			p2vy[i] = -6;                             // thora upar uchhalta hai, phir girta hai
		}
	}
	else if (s == 4)
	{
		p2timer[i]++;
		float tvx = p2dx * 0.05f;
		if (tvx > 4) tvx = 4;
		if (tvx < -4) tvx = -4;
		p2vx[i] = tvx;
		walkstep2(p2L, p2x[i], p2y[i], p2vx[i], p2ew, p2eh, p2left, p2right, p2cs, p2ht, false);
		bool ground = p2physics(i, 1.1f, p2fb[i] + 40);
		if (ground)
		{
			p2state[i] = 5;
			p2timer[i] = 20;
			p2vx[i] = 0;
		}
	}
	else if (s == 5)
	{
		p2physics(i, 0.9f, -1000);
		p2timer[i]--;
		if (p2timer[i] <= 0)
		{
			p2state[i] = 0;
			p2aux[i] = 150;
		}
	}
}


// SEWER RAT: "tez bhagta aur kood kood kar Hart ko dhoondta hai, muh se slime ball Hart ki taraf lurkata hai"
// p2state: 0 bhagta hai, 1 jhapta (dart, tez), 2 ruk kar dekhta hai (18), 3 chhalaang se pehle jhukta hai (8), 4 hawa mein,
//          5 utarta hai (6), 6 slime thookta hai (36).  p2timer: agle dart tak.  p2aux: slime ka cooldown

void p2ratjump(int i, float vx)
{
	p2vx[i] = vx;
	p2vy[i] = -12;
	p2state[i] = 4;
}

void p2updaterat(int i)
{
	int s = p2state[i];
	if (p2aux[i] > 0)
		p2aux[i]--;
	bool ground = p2physics(i, 0.8f, -1000);

	if (s == 0)
	{
		if (p2timer[i] > 0)
			p2timer[i]--;
		if (ground == false)
			return;
		if (p2follow)
		{
			if (std::fabs(p2dx) > 40)
				p2face[i] = p2sign(p2dx);
			// door se (150 se 520 pixel) Hart usi unchai par ho to slime thooko
			if (p2aux[i] <= 0 && std::fabs(p2dx) > 150 && std::fabs(p2dx) < 520 && std::fabs(p2dyfeet) < 70)
			{
				p2state[i] = 6;
				p2timer[i] = 36;
				p2aux[i] = 170;
				return;
			}
			// paas aa jaye to kood kar jhapto
			if (std::fabs(p2dx) < 150 && std::fabs(p2dx) > 30 && rand() % 100 < 2)
			{
				p2state[i] = 3;
				p2timer[i] = 8;
				return;
			}
			if (p2timer[i] <= 0 && std::fabs(p2dx) < 520)
			{
				p2state[i] = 1;
				p2timer[i] = 22;
				return;
			}
		}
		else if (rand() % 100 < 1)
			p2face[i] = -p2face[i];
		bool moved = walkstep2(p2L, p2x[i], p2y[i], 2.0f * p2face[i], p2ew, p2eh, p2left, p2right, p2cs, p2ht, true);
		if (moved == false)
		{
			if (rand() % 100 < 60)
			{
				p2state[i] = 3;                       // rasta band: kood kar paar jao
				p2timer[i] = 8;
			}
			else
				p2face[i] = -p2face[i];
		}
	}
	else if (s == 1)
	{
		p2timer[i]--;
		bool moved = walkstep2(p2L, p2x[i], p2y[i], 4.5f * p2face[i], p2ew, p2eh, p2left, p2right, p2cs, p2ht, true);
		if (moved == false || p2timer[i] <= 0)
		{
			p2state[i] = 2;
			p2timer[i] = 18;
		}
	}
	else if (s == 2)
	{
		p2timer[i]--;
		if (p2timer[i] <= 0)
		{
			p2state[i] = 0;
			p2timer[i] = 50 + rand() % 40;
		}
	}
	else if (s == 3)
	{
		p2timer[i]--;
		if (p2timer[i] <= 0)
			p2ratjump(i, p2face[i] * 4.5f);
	}
	else if (s == 4)
	{
		if (walkstep2(p2L, p2x[i], p2y[i], p2vx[i], p2ew, p2eh, p2left, p2right, p2cs, p2ht, false) == false)
			p2vx[i] = 0;
		if (ground)
		{
			p2state[i] = 5;
			p2timer[i] = 6;
			p2vx[i] = 0;
		}
	}
	else if (s == 5)
	{
		p2timer[i]--;
		if (p2timer[i] <= 0)
		{
			p2state[i] = 0;
			p2timer[i] = 30;
		}
	}
	else if (s == 6)
	{
		p2timer[i]--;
		if (p2timer[i] == 20)                          // muh khula: slime nikla
		{
			float sx = p2x[i] + p2ew / 2 + p2face[i] * (p2ew / 2);
			p2spawnbullet(2, sx, p2y[i] + p2eh - 12, p2face[i] * 4.5f, 0);
		}
		if (p2timer[i] <= 0)
		{
			p2state[i] = 2;
			p2timer[i] = 14;
		}
	}
}


// ORB BOSS: "bhaari, dheere chalta hai, sar ke upar ghoomta energy ring, har 7 second mein Hart ki taraf projectile"
// p2state: 0 chalta / khada, 1 charge (ring chamakta hai, aakhri 48 frame), 2 phenkta hai (26)
// p2aux = 7 second ki ginti (420 frame, sirf tab ghatti hai jab Hart isi screen par ho).  p2fa = ring ka zaviya

float p2ringx(int i)
{
	return p2x[i] + p2ew / 2 + std::cos(p2fa[i]) * 70;
}
float p2ringy(int i)
{
	return p2y[i] - 40 + std::sin(p2fa[i]) * 14;
}

void p2updateorb(int i)
{
	int s = p2state[i];
	p2fa[i] += 0.06f;
	p2physics(i, 0.8f, -1000);
	if (p2follow)
		p2face[i] = p2sign(p2dx);

	if (s == 0)
	{
		if (p2follow && std::fabs(p2dx) > 300)
			walkstep2(p2L, p2x[i], p2y[i], 0.8f * p2face[i], p2ew, p2eh, p2left, p2right, p2cs, p2ht, true);
		else if (p2follow && std::fabs(p2dx) < 180)
			walkstep2(p2L, p2x[i], p2y[i], -0.6f * p2face[i], p2ew, p2eh, p2left, p2right, p2cs, p2ht, true);   // FIX: bohot paas ho to peeche hato
	}
	else if (s == 1)
		p2timer[i]--;
	else if (s == 2)
	{
		p2timer[i]--;
		if (p2timer[i] <= 0)
			p2state[i] = 0;
	}

	if (p2follow && s != 2)
	{
		p2aux[i]--;
		if (p2aux[i] == 48 && s == 0)
		{
			p2state[i] = 1;
			p2timer[i] = 48;
		}
		if (p2aux[i] <= 0)
		{
			float rx = p2ringx(i);
			float ry = p2ringy(i);
			float bvx, bvy;
			p2aim(p2pcx - rx, p2pcy - ry, 4.2f, bvx, bvy);       // FIX: orb ka projectile 5.5 se 4.2
			p2spawnbullet(3, rx, ry, bvx, bvy);
			p2state[i] = 2;
			p2timer[i] = 26;
			p2aux[i] = 540;                              // FIX: 7 second ki jagah 9 second
		}
	}
}

// PROJECTILE LEAPER: "Hart ki taraf goli ki tarah seedha kood kar lagta hai"
// p2state: 0 intezar (idle), 1 jhukta hai (26), 2 hawa mein (tez), 3 utar kar sambhalta hai (40), 4 door se slime phenkta hai (30)
// p2aux = slime ka cooldown.  p2timer = intezar ya halat ka countdown

const bool P2_LEAPERSPIT = true;     // false karo to leaper sirf kooda karega (PDF mein sirf kooda likha hai, spit sprites team ke the)

void p2updateleaper(int i)
{
	int s = p2state[i];
	if (p2aux[i] > 0)
		p2aux[i]--;

	if (s == 2)
	{
		p2timer[i]++;
		if (p2timer[i] > 26)
			p2vy[i] += 0.45f;                           // shuru ke 26 frame seedhi goli, phir halka girna
		if (walkstep2(p2L, p2x[i], p2y[i], p2vx[i], p2ew, p2eh, p2left, p2right, p2cs, p2ht, false) == false)
			p2vx[i] = 0;
		float oldfeet = p2y[i] + p2eh;
		float newy = p2y[i] + p2vy[i];
		bool landed = false;
		if (p2vy[i] >= 0)
		{
			float ly = p2landy(p2x[i], p2ew, oldfeet, newy + p2eh, -1000);
			if (ly >= 0)
			{
				p2y[i] = ly - p2eh;
				landed = true;
			}
		}
		else
		{
			int hr = (int)(newy) / p2cs;
			int hc = (int)(p2x[i] + p2ew / 2) / p2cs;
			if (newy >= 0 && hr < p2ht && hc >= 0 && is_wall_tile(p2L[hr][hc]))
			{
				p2y[i] = (float)((hr + 1) * p2cs);
				p2vy[i] = 0;
				newy = p2y[i];
			}
		}
		if (landed == false)
			p2y[i] = newy;
		if (landed || p2timer[i] > 140)
		{
			p2state[i] = 3;
			p2timer[i] = 40;
			p2vx[i] = 0;
			p2vy[i] = 0;
		}
		return;
	}

	bool ground = p2physics(i, 0.8f, -1000);
	if (s == 0)
	{
		if (p2follow)
			p2face[i] = p2sign(p2dx);
		if (p2timer[i] > 0)
			p2timer[i]--;
		if (p2follow && ground && std::fabs(p2dx) < 700)
		{
			if (P2_LEAPERSPIT && p2aux[i] <= 0 && std::fabs(p2dx) > 400 && std::fabs(p2dyfeet) < 80)
			{
				p2state[i] = 4;
				p2timer[i] = 30;
				p2aux[i] = 240;
			}
			else if (p2timer[i] <= 0 && std::fabs(p2dx) < 600)
			{
				p2state[i] = 1;
				p2timer[i] = 26;
			}
		}
	}
	else if (s == 1)
	{
		if (p2follow)
			p2face[i] = p2sign(p2dx);
		p2timer[i]--;
		if (p2timer[i] <= 0)
		{
			// Hart ki abhi ki jagah par seedha nishana (goli ki tarah)
			float sx = p2x[i] + p2ew / 2;
			float sy = p2y[i] + p2eh / 2;
			float lvx, lvy;
			p2aim(p2pcx - sx, p2pcy - sy, 8.5f, lvx, lvy);       // FIX: leaper ka kooda 11 se 8.5
			if (lvy > -2)
				lvy = lvy - 2;                          // zameen mein na ghuse: thora upar se shuru
			p2vx[i] = lvx;
			p2vy[i] = lvy;
			p2state[i] = 2;
			p2timer[i] = 0;
			p2face[i] = p2sign(lvx);
		}
	}
	else if (s == 3)
	{
		p2timer[i]--;
		if (p2timer[i] <= 0)
		{
			p2state[i] = 0;
			p2timer[i] = 110 + rand() % 60;              // FIX: leaper kooday ke beech ka waqfa lamba
		}
	}
	else if (s == 4)
	{
		if (p2follow)
			p2face[i] = p2sign(p2dx);
		p2timer[i]--;
		if (p2timer[i] == 14)                           // muh se slime hawa mein
			p2spawnbullet(4, p2x[i] + p2ew / 2 + p2face[i] * 30, p2y[i] + 22, p2face[i] * 5.5f, -8);
		if (p2timer[i] <= 0)
		{
			p2state[i] = 0;
			p2timer[i] = 50;
		}
	}
}

// contact damage
int p2contactdamage(int type, int state)
{
	if (state == P2_DEAD)
		return 0;
	// FIX: damage thora kam (Hart ki HP 100 hai)
	if (type == P2_BRUTE) return 7;
	if (type == P2_JACK)
	{
		if (state == 4) return 10;                      // Hart par kood raha hai
		if (state == 3) return 5;
		return 6;
	}
	if (type == P2_RAT)
	{
		if (state == 4 || state == 1) return 6;         // jhapta ya kooda
		return 4;
	}
	if (type == P2_ORB) return 14;
	if (state == 2) return 9;                           // leaper hawa mein goli ki tarah
	return 4;
}

// ---------------- goliyan ----------------
// p2updatebullets: har frame. return = Hart ko lagne wala damage, pushdir = dhakka kis taraf
int p2updatebullets(float playerX, float playerY, int playerW, int playerH, bool canhurt, int& pushdir)
{
	int damage = 0;
	for (int b = p2bcount - 1; b >= 0; b--)
	{
		int k = p2bkind[b];
		p2btimer[b]++;
		if (k >= 11)                                    // takrane ka asar sirf dikhta hai
		{
			int life = 9;
			if (k == 12) life = 12;
			if (k == 13) life = 15;
			if (p2btimer[b] >= life)
				p2removebullet(b);
			continue;
		}
		float bw = 20, bh = 10;                         // is goli ka dabba
		if (k == 2) { bw = 24; bh = 24; }
		if (k == 3) { bw = 36; bh = 36; }
		if (k == 4) { bw = 30; bh = 30; }

		// harkat
		if (k == 2 || k == 4)
		{
			float g = 0.6f;
			if (k == 4)
				g = 0.45f;
			float oldfeet = p2by[b] + bh / 2;
			p2bvy[b] += g;
			float newcy = p2by[b] + p2bvy[b];
			float ly = -1;
			if (p2bvy[b] >= 0)
				ly = p2landy(p2bx[b] - bw / 2, (int)bw, oldfeet, newcy + bh / 2, -1000);
			if (ly >= 0)
			{
				p2by[b] = ly - bh / 2;
				p2bvy[b] = 0;
				if (k == 4)                              // hawa se aaya slime zameen par phat jata hai
				{
					p2makehit(b, 12);
					continue;
				}
			}
			else
				p2by[b] = newcy;
			p2bx[b] += p2bvx[b];
		}
		else
		{
			p2bx[b] += p2bvx[b];
			p2by[b] += p2bvy[b];
		}

		// deewar, kinara, ya bohat der
		int col = (int)p2bx[b] / p2cs;
		int row = (int)p2by[b] / p2cs;
		bool dead = false;
		if (p2bx[b] < 0 || p2by[b] < -200 || p2by[b] > p2ht * p2cs + 200)
		{
			p2removebullet(b);
			continue;
		}
		if (row >= 0 && row < p2ht && col >= 0 && is_wall_tile(p2L[row][col]))
			dead = true;
		int lifemax = 150;
		if (k == 2) lifemax = 260;
		if (k == 3) lifemax = 300;
		if (k == 4) lifemax = 200;
		if (p2btimer[b] > lifemax)
			dead = true;
		if (dead)
		{
			if (k == 1) p2makehit(b, 11);
			else if (k == 3) p2makehit(b, 13);
			else p2makehit(b, 12);
			continue;
		}

		// Hart ko laga?
		if (canhurt && boxoverlap(playerX, playerY, playerW, playerH, p2bx[b] - bw / 2, p2by[b] - bh / 2, bw, bh))
		{
			if (k == 1) damage += 6;                    // FIX: goliyon ka damage kam
			else if (k == 2) damage += 5;
			else if (k == 3) damage += 14;
			else damage += 7;
			if (playerX + playerW / 2 < p2bx[b]) pushdir = -1; else pushdir = 1;
			if (k == 1) p2makehit(b, 11);
			else if (k == 3) p2makehit(b, 13);
			else p2makehit(b, 12);
			canhurt = false;                            // ek frame mein ek hi hit
		}
	}
	return damage;
}

// p2update: har frame ek baar
// lvl = map, cell_size = 64, height = rows, screenwidthpx = 18 * 64.  hartX, hartY = Hart ke dabbe ka upar-left kona
// canhurt = (invincTimer == 0).  return = Hart ko lagne wala damage (0 = kuch nahi), pushdir = dhakka kis taraf (-1 left, 1 right)
int p2update(char** lvl, const int cell_size, const int height, const int screenwidthpx,
	float hartX, float hartY, int hartW, int hartH, bool canhurt, int& pushdir)
{
	p2tick++;
	p2L = lvl;
	p2cs = cell_size;
	p2ht = height;
	p2sw = screenwidthpx;
	p2pcx = hartX + hartW / 2;
	p2pcy = hartY + hartH / 2;
	p2pfeet = hartY + hartH;
	int playerscreen = (int)(p2pcx / screenwidthpx);
	int damage = 0;

	for (int i = 0; i < p2count; i++)
	{
		int type = p2type[i];
		p2ew = p2width(type);
		p2eh = p2height(type);
		int enemyscreen = (int)((p2x[i] + p2ew / 2) / screenwidthpx);
		p2left = (float)(enemyscreen * screenwidthpx);
		p2right = p2left + screenwidthpx;
		p2follow = (playerscreen == enemyscreen);
		p2dx = p2pcx - (p2x[i] + p2ew / 2);
		p2dyfeet = p2pfeet - (p2y[i] + p2eh);
		if (p2inv[i] > 0)
			p2inv[i]--;

		int s = p2state[i];
		if (s == P2_DEAD)
		{
			p2physics(i, 0.8f, -1000);
			p2timer[i]--;
			if (p2timer[i] <= 0)
				p2type[i] = 0;                          // neeche hata diya jayega
			continue;
		}
		if (s == P2_HURT)
		{
			walkstep2(p2L, p2x[i], p2y[i], p2vx[i], p2ew, p2eh, p2left, p2right, p2cs, p2ht, false);
			p2physics(i, 0.8f, -1000);
			p2timer[i]--;
			if (p2timer[i] <= 0)
			{
				p2state[i] = 0;
				p2vx[i] = 0;
				p2timer[i] = 20;
			}
		}
		else if (type == P2_BRUTE) p2updatebrute(i);
		else if (type == P2_JACK) p2updatejack(i);
		else if (type == P2_RAT) p2updaterat(i);
		else if (type == P2_ORB) p2updateorb(i);
		else if (type == P2_LEAPER) p2updateleaper(i);

		// bahar gir gaya to hata do
		if (p2y[i] > height * cell_size + 300)
			p2type[i] = 0;

		// Hart ko chhua?
		if (canhurt && damage == 0 && p2type[i] != 0)
		{
			int cd = p2contactdamage(type, p2state[i]);
			if (cd > 0 && boxoverlap(hartX, hartY, hartW, hartH, p2x[i], p2y[i], p2ew, p2eh))
			{
				damage += cd;
				if (hartX + hartW / 2 < p2x[i] + p2ew / 2) pushdir = -1; else pushdir = 1;
			}
		}
	}
	for (int i = p2count - 1; i >= 0; i--)
	{
		if (p2type[i] == 0)
			p2remove(i);
	}
	int bd = p2updatebullets(hartX, hartY, hartW, hartH, canhurt && damage == 0, pushdir);
	damage += bd;
	return damage;
}

// ---------------- hathiyar lagna ----------------
// p2hit: Hart ka hathiyar (whip / goli / grenade) enemies ko lage to health ghatati hai. return = marne wale enemies ka score
// dmg: goli 1, whip 1, grenade 3.  checkenemyhit2 jaise hi effect aur item girane ke arrays bhi lagte hain
bool p2lasthit = false;      // MERGE: pichhle p2hit mein kisi enemy se takrao hua? (goli ko ghaib karne ke liye)
int p2hit(float hitx, float hity, float hitwidth, float hitheight, int dmg,
	float effectX[], float effectY[], int effecttimer[], const int maxeffects, const int effectduration,
	int itemtype[], float itemX[], float itemY[], float itemSpeedX[], float itemSpeedY[],
	int itemdelay[], int itemtimer[], const int maxitems, const int itemlife, const int itemdropchance)
{
	int killed = 0;
	p2lasthit = false;
	for (int i = 0; i < p2count; i++)
	{
		if (p2state[i] == P2_DEAD)
			continue;
		int w = p2width(p2type[i]);
		int h = p2height(p2type[i]);
		if (boxoverlap(hitx, hity, hitwidth, hitheight, p2x[i], p2y[i], w, h) == false)
			continue;
		p2lasthit = true;
		if (p2inv[i] > 0)
			continue;
		p2hp[i] -= dmg;
		p2inv[i] = 24;                                   // whip har frame check hoti hai: itne frame dobara hit nahi
		float hcx = hitx + hitwidth / 2;
		if (p2hp[i] <= 0)
		{
			p2state[i] = P2_DEAD;
			p2timer[i] = 40;
			p2vx[i] = 0;
			p2vy[i] = 0;
			killed += p2score(p2type[i]);
			p2recordkill(p2type[i]);
			starteffect(p2x[i] + w / 2 - 32, p2y[i] + h / 2 - 32, effectX, effectY, effecttimer, maxeffects, effectduration);
			if (rand() % 100 < itemdropchance)
				spawnitem(p2x[i] + w / 2 - 12, p2y[i] + h / 2 - 12, pickitem(30, 24, 26, 8, 6, 6), itemtype, itemX, itemY,
					itemSpeedX, itemSpeedY, itemdelay, itemtimer, maxitems, itemlife, effectduration);
		}
		else if (p2type[i] != P2_ORB)                    // orb boss bhaari hai, dhakka nahi khata (sirf chamakta hai)
		{
			p2state[i] = P2_HURT;
			p2timer[i] = 16;
			if (hcx < p2x[i] + w / 2) p2vx[i] = 3; else p2vx[i] = -3;
			p2vy[i] = -3;
		}
	}
	return killed;
}

// har 8 second (480 frame) ek spawn cycle. har type 1 se shuru, har TEESRE cycle par ginti doguni (8 tak). total zinda 14 se zyada nahi
// spotX = platform ke beech ka x, spotY = us platform ka upar ka kinara (pixel). Level aane par wahan ki jagahein yahan bharni hain
// (abhi sirf tayyar hai, main mein tab lagana jab level X ki screens aa jayein)
int p2cycle = 0;
int p2cycletimer = 0;

int p2countalive(int type)
{
	int n = 0;
	for (int i = 0; i < p2count; i++)
		if (p2type[i] == type && p2state[i] != P2_DEAD)
			n++;
	return n;
}

// FIX: PURANA spawner har 8 second mein saare 5 types ek saath (aur surge mein doguna) bana deta tha, limit 14 thi, isi se ek screen par
// achanak bohat enemies aa jate the. NAYA: ek waqt mein ek hi spawn, beech mein waqfa, aur har jagah par limit.
// PDF mein koi limit nahi likhi: yeh saare numbers mere apne hain. Surge scaling (har TEESRE cycle par ginti doguni) PDF jaisi hi hai.
int p2nexttype = 0;          // agla type kaun sa (ghoom kar, taake sab types barabar aayen)
int p2queue = 0;             // is cycle mein abhi kitne spawn baqi hain
int p2gap = 0;               // do spawn ke beech ka waqfa (frame)
int p2lastscreen = -1;       // Hart pichhli baar kis screen par tha
const int P2_CYCLE = 600;    // 10 second ka ek cycle
const int P2_GAP = 120;      // do spawn ke beech kam az kam 2 second
const int P2_GRACE = 180;    // nayi screen par aane ke baad 3 second koi spawn nahi

// kisi type ki ek waqt mein zyada se zyada kitni jaan (zinda) ho sakti hain
int p2typecap(int type)
{
	if (type == P2_ORB) return 1;
	if (type == P2_LEAPER) return 1;
	return 2;                // brute, jack, rat
}

int p2countscreen(int screen, const int screenwidthpx)
{
	int n = 0;
	for (int i = 0; i < p2count; i++)
		if (p2state[i] != P2_DEAD && (int)((p2x[i] + p2width(p2type[i]) / 2) / screenwidthpx) == screen)
			n++;
	return n;
}

// is screen par ab naya enemy bana sakte hain? (ek screen par 3, surge ke baad 4; poore Level X mein screen wali limit + 2)
bool p2roomleft(int screen, const int screenwidthpx)
{
	int screencap = 3;
	if (p2cycle >= 9)
		screencap = 4;
	if (p2countscreen(screen, screenwidthpx) >= screencap)
		return false;
	int alive = 0;
	for (int i = 0; i < p2count; i++)
		if (p2state[i] != P2_DEAD)
			alive++;
	return (alive < screencap + 2);
}

// agla type chuno jiski limit poori nahi hui (0 = koi nahi)
int p2picktype()
{
	for (int k = 0; k < 5; k++)
	{
		int type = 1 + (p2nexttype + k) % 5;
		if (p2countalive(type) < p2typecap(type))
		{
			p2nexttype = (type) % 5;      // agli baar us se agla type
			return type;
		}
	}
	return 0;
}

// is screen par koi aisi jagah jo Hart se door ho aur jahan pehle se koi enemy khada na ho. -1 = nahi mili
int p2pickspot(float spotX[], float spotY[], int nspots, int screen, const int screenwidthpx, float playercenterx, float mindist)
{
	int pick = -1;
	int found = 0;
	for (int s = 0; s < nspots; s++)
	{
		if ((int)(spotX[s] / screenwidthpx) != screen)
			continue;
		if (std::fabs(spotX[s] - playercenterx) < mindist)
			continue;
		bool taken = false;
		for (int i = 0; i < p2count; i++)
			if (p2state[i] != P2_DEAD && std::fabs(p2x[i] + p2width(p2type[i]) / 2 - spotX[s]) < 110 && std::fabs(p2y[i] + p2height(p2type[i]) - spotY[s]) < 30)
				taken = true;
		if (taken)
			continue;
		found++;
		if (rand() % found == 0)
			pick = s;
	}
	return pick;
}

void p2updatespawner(float spotX[], float spotY[], int nspots, int current_screen, const int screenwidthpx, float playercenterx)
{
	// nayi screen par aaye: thora saans lene do
	if (current_screen != p2lastscreen)
	{
		if (p2lastscreen == -1)
			p2queue = 1;                               // Level X mein pehli baar: pehla enemy 3 second baad (10 second intezar nahi)
		p2lastscreen = current_screen;
		p2gap = P2_GRACE;
	}
	p2cycletimer++;
	if (p2cycletimer >= P2_CYCLE)
	{
		p2cycletimer = 0;
		p2cycle++;
		int mult = 1;                                  // surge: har teesre cycle par doguna (8 tak)
		for (int k = 0; k < p2cycle / 3 && mult < 8; k++)
			mult = mult * 2;
		p2queue += mult;
		if (p2queue > 6)
			p2queue = 6;
	}
	if (p2gap > 0)
	{
		p2gap--;
		return;
	}
	if (p2queue <= 0 || p2roomleft(current_screen, screenwidthpx) == false)
		return;
	int type = p2picktype();
	if (type == 0)
		return;
	int pick = p2pickspot(spotX, spotY, nspots, current_screen, screenwidthpx, playercenterx, 380);
	if (pick < 0)
		return;
	int face = 1;
	if (playercenterx < spotX[pick])
		face = -1;
	p2spawnonfloor(type, spotX[pick], spotY[pick], face);
	p2queue--;
	p2gap = P2_GAP;
}

// ---------------- draw ----------------
// kis halat mein kaun sa frame: har type ke liye alag chhota function
int p2brutesprite(int i)
{
	int s = p2state[i];
	if (s == P2_DEAD)
	{
		if (p2timer[i] > 26) return P2S_BRUTE_DEAD;
		if (p2timer[i] > 12) return P2S_BRUTE_DEAD + 1;
		return P2S_BRUTE_DEAD + 2;
	}
	if (s == P2_HURT)
		return P2S_BRUTE_HURT + (p2timer[i] > 8 ? 0 : 1);
	if (s == 1)
		return P2S_BRUTE_CROUCH + (p2timer[i] > 11 ? 0 : 1);
	if (s == 2)
	{
		if (p2aux2[i] > 0)
			return P2S_BRUTE_APEX + (p2aux2[i] > 5 ? 1 : 0);        // goli chalane ka pose
		if (p2vy[i] < -4)
			return P2S_BRUTE_JUMP + (p2vy[i] < -9 ? 1 : 0);
		if (p2vy[i] < 2)
			return P2S_BRUTE_APEX;
		return P2S_BRUTE_FALL + (p2vy[i] > 8 ? 1 : 0);
	}
	if (s == 3)
		return P2S_BRUTE_LAND;
	return P2S_BRUTE_IDLE + (p2tick / 12) % 3;
}

int p2jacksprite(int i)
{
	int s = p2state[i];
	if (s == P2_DEAD)
	{
		if (p2timer[i] > 26) return P2S_JACK_DEAD;
		if (p2timer[i] > 12) return P2S_JACK_DEAD + 1;
		return P2S_JACK_DEAD + 2;
	}
	if (s == P2_HURT)
		return P2S_JACK_HURT + (p2timer[i] > 8 ? 0 : 1);
	if (s == 1)
		return P2S_JACK_LOOK;
	if (s == 2)
		return P2S_JACK_DRIFT + (p2tick / 20) % 2;
	if (s == 3)
		return P2S_JACK_WINDUP + (p2timer[i] > 12 ? 0 : 1);
	if (s == 4)
	{
		if (p2timer[i] < 10)
			return P2S_JACK_JUMP + (p2timer[i] < 5 ? 0 : 1);        // zameen se uchhalna
		return P2S_JACK_POUNCE + (p2vy[i] > 4 ? 1 : 0);
	}
	if (s == 5)
		return P2S_JACK_LAND;
	return P2S_JACK_CRAWL + (p2tick / 8) % 4;
}

int p2ratsprite(int i)
{
	int s = p2state[i];
	if (s == P2_DEAD)
	{
		if (p2timer[i] > 26) return P2S_RAT_DEAD;
		if (p2timer[i] > 12) return P2S_RAT_DEAD + 1;
		return P2S_RAT_DEAD + 2;
	}
	if (s == P2_HURT)
		return P2S_RAT_HURT + (p2timer[i] > 8 ? 0 : 1);
	if (s == 1)
		return P2S_RAT_DART + (p2tick / 5) % 2;
	if (s == 2)
		return P2S_RAT_IDLE + (p2tick / 10) % 2;
	if (s == 3)
		return P2S_RAT_CROUCH;
	if (s == 4)
	{
		if (p2vy[i] < -2) return P2S_RAT_JUMP;
		if (p2vy[i] < 3) return P2S_RAT_JUMP + 1;
		return P2S_RAT_FALL;
	}
	if (s == 5)
		return P2S_RAT_LAND;
	if (s == 6)
	{
		if (p2timer[i] > 24) return P2S_RAT_SPIT;
		if (p2timer[i] > 12) return P2S_RAT_SPIT + 1;
		return P2S_RAT_SPIT + 2;
	}
	return P2S_RAT_RUN + (p2tick / 6) % 4;
}

int p2orbsprite(int i)
{
	int s = p2state[i];
	if (s == P2_DEAD)
	{
		if (p2timer[i] > 30) return P2S_ORB_DEAD;
		if (p2timer[i] > 20) return P2S_ORB_DEAD + 1;
		if (p2timer[i] > 10) return P2S_ORB_DEAD + 2;
		return P2S_ORB_DEAD + 3;
	}
	if (p2inv[i] > 12)
		return P2S_ORB_HURT + (p2inv[i] > 18 ? 0 : 1);
	if (s == 1)
		return P2S_ORB_CHARGE + (p2timer[i] > 24 ? 0 : 1);
	if (s == 2)
	{
		if (p2timer[i] > 16) return P2S_ORB_THROW;
		if (p2timer[i] > 8) return P2S_ORB_THROW + 1;
		return P2S_ORB_THROW + 2;
	}
	if (p2follow && std::fabs(p2dx) > 300)
		return P2S_ORB_WALK + (p2tick / 10) % 4;
	return P2S_ORB_IDLE + (p2tick / 16) % 3;
}

int p2leapersprite(int i)
{
	int s = p2state[i];
	if (s == P2_DEAD)
	{
		if (p2timer[i] > 28) return P2S_LEAP_FALL;
		if (p2timer[i] > 14) return P2S_LEAP_FALL + 1;
		return P2S_LEAP_DEAD;
	}
	if (s == P2_HURT)
		return P2S_LEAP_HURT + (p2timer[i] > 8 ? 0 : 1);
	if (s == 1)
		return P2S_LEAP_CROUCH;
	if (s == 2)
	{
		if (p2timer[i] < 5)
			return P2S_LEAP_LAUNCH;
		return P2S_LEAP_AIR + (p2tick / 5) % 2;
	}
	if (s == 3)
	{
		if (p2timer[i] > 30) return P2S_LEAP_LAND;
		return P2S_LEAP_RECOVER;
	}
	if (s == 4)
	{
		int f = (30 - p2timer[i]) / 6;                  // 0..4
		if (f > 4) f = 4;
		return P2S_LEAP_SPIT + f;
	}
	return P2S_LEAP_IDLE + (p2tick / 14) % 3;
}

void p2drawall(sf::RenderWindow& window)
{
	for (int i = 0; i < p2count; i++)
	{
		int type = p2type[i];
		int w = p2width(type);
		int h = p2height(type);
		float footx = p2x[i] + w / 2;
		float footy = p2y[i] + h;
		int idx = 0;
		if (type == P2_BRUTE) idx = p2brutesprite(i);
		else if (type == P2_JACK) idx = p2jacksprite(i);
		else if (type == P2_RAT) idx = p2ratsprite(i);
		else if (type == P2_ORB) idx = p2orbsprite(i);
		else idx = p2leapersprite(i);
		bool blink = (p2inv[i] > 0 && p2state[i] != P2_DEAD && (p2inv[i] / 3) % 2 == 0);
		p2sprscale = p2typescale(type); p2drawspr(window, idx, footx, footy, p2face[i], blink); p2sprscale = 1.0f;

		if (type == P2_ORB && p2state[i] != P2_DEAD)           // sar ke upar ghoomta ring
		{
			int ring = P2S_ORB_RING + (p2tick / 6) % 4;
			if (p2state[i] == 1)
				ring = P2S_ORB_RINGC + (p2tick / 4) % 3;
			p2drawcenter(window, ring, p2ringx(i), p2ringy(i), 1);
		}
		if (type == P2_LEAPER && p2state[i] == 4 && p2timer[i] <= 18 && p2timer[i] > 10)   // muh se dhuan
			p2drawcenter(window, P2S_LEAP_PUFF, footx + p2face[i] * 34, p2y[i] + 22, p2face[i]);
	}
	for (int b = 0; b < p2bcount; b++)
	{
		int k = p2bkind[b];
		int face = 1;
		if (p2bvx[b] < 0)
			face = -1;
		if (k == 1) p2drawcenter(window, P2S_BRUTE_BULLET + (p2tick / 4) % 4, p2bx[b], p2by[b], face);
		else if (k == 2) p2drawcenter(window, P2S_RAT_SLIME + (p2tick / 5) % 4, p2bx[b], p2by[b], face);
		else if (k == 3) p2drawcenter(window, P2S_ORB_PROJ + (p2tick / 4) % 4, p2bx[b], p2by[b], 1);
		else if (k == 4) p2drawcenter(window, P2S_LEAP_BALL + (p2tick / 5) % 5, p2bx[b], p2by[b], face);
		else if (k == 11) p2drawcenter(window, P2S_BRUTE_BHIT + (p2btimer[b] / 3) % 3, p2bx[b], p2by[b], 1);
		else if (k == 12) p2drawcenter(window, P2S_RAT_SPLAT + (p2btimer[b] / 4) % 3, p2bx[b], p2by[b], 1);
		else if (k == 13) p2drawcenter(window, P2S_ORB_PHIT + (p2btimer[b] / 5) % 3, p2bx[b], p2by[b], 1);
	}
}

 
// MERGE: LEVEL X (screens 39 se 53, column 702 se) ke liye spawn jagahein aur booby-trapped tiles
// spots: platform ke upar wali jagahein jahan enemy khada ho sakta hai (map scan se bante hain, new[] se)
 
float* p2spotX = 0;       // platform par beech ka x (pixel)
float* p2spotY = 0;       // platform ka upar ka kinara (pixel)
bool* p2spotTrap = 0;     // true = booby-trapped tile (Hart ke qadam rakhte hi enemy bulata hai)
bool* p2spotUsed = 0;     // trap ek baar chal chuka
int p2nspots = 0;
bool p2bossunlocked = false;   // PDF: 2 Brute, 3 Jack, 3 Rat, 4 Orb, 2 Leaper pichhle 2 minute mein maro to boss stage khulta hai

// ek tile jahan khada ho sake: solid (girder), ladder nahi, aur uske oopar 2 tile khali (enemy ki unchai)
bool p2isfloor(char** lvl, int r, int c)
{
	if (r < 2 || r >= 13)
		return false;
	if (lvl[r][c] != '#' && lvl[r][c] != 'z' && lvl[r][c] != 'y')
		return false;
	if (is_solid_tile(lvl[r - 1][c]) || is_solid_tile(lvl[r - 2][c]))
		return false;
	return true;
}

void p2buildspots(char** lvl, int firstcol, int endcol, int cell)
{
	for (int pass = 0; pass < 2; pass++)       // pehli pass ginti, doosri pass bharna (no extra memory)
	{
		int n = 0;
		for (int c = firstcol + 1; c < endcol - 1; c++)
		{
			if (c % 3 != 1)
				continue;                      // har 3 column par ek jagah
			for (int r = 2; r < 13; r++)
			{
				if (p2isfloor(lvl, r, c) && p2isfloor(lvl, r, c - 1) && p2isfloor(lvl, r, c + 1))
				{
					if (pass == 1)
					{
						p2spotX[n] = c * cell + cell / 2;
						p2spotY[n] = (float)(r * cell);
						p2spotTrap[n] = (n % 4 == 2);     // har chauthi jagah booby-trapped
						p2spotUsed[n] = false;
					}
					n++;
				}
			}
		}
		if (pass == 0)
		{
			p2nspots = n;
			if (n > 0)
			{
				p2spotX = new float[n];
				p2spotY = new float[n];
				p2spotTrap = new bool[n];
				p2spotUsed = new bool[n];
			}
		}
	}
}

void p2freespots()
{
	delete[] p2spotX; delete[] p2spotY; delete[] p2spotTrap; delete[] p2spotUsed;
	p2spotX = 0; p2spotY = 0; p2spotTrap = 0; p2spotUsed = 0;
	p2nspots = 0;
}

// booby-trapped tile: Hart us par khada ho to usi screen par door ki ek jagah par random enemy bulao
void p2checktraps(float hartcx, float hartfeet, bool onground, int screen, int screenwidthpx)
{
	if (onground == false)
		return;
	for (int s = 0; s < p2nspots; s++)
	{
		if (p2spotTrap[s] == false || p2spotUsed[s] == true)
			continue;
		if ((int)(p2spotX[s] / screenwidthpx) != screen)
			continue;
		if (std::fabs(p2spotX[s] - hartcx) > 40 || std::fabs(p2spotY[s] - hartfeet) > 20)
			continue;
		p2spotUsed[s] = true;
			// FIX: trap bhi ab limit ka khayal rakhta hai (pehle sirf p2count < 14 dekhta tha) aur Brute pehle chunta hai (PDF: Brute booby-trap se)
		int pick = p2pickspot(p2spotX, p2spotY, p2nspots, screen, screenwidthpx, hartcx, 300);
		int ttype = 0;
		if (p2countalive(P2_BRUTE) < p2typecap(P2_BRUTE))
			ttype = P2_BRUTE;
		else
			ttype = p2picktype();
		if (pick >= 0 && ttype != 0 && p2roomleft(screen, screenwidthpx))
		{
			int face = 1;
			if (hartcx < p2spotX[pick])
				face = -1;
			p2spawnonfloor(ttype, p2spotX[pick], p2spotY[pick], face);
		}
	}
}

// Level X chhodte hi sab saaf (enemies, goliyan, kills, spawner)
void p2leavelevel()
{
	p2freeall();
	p2cycle = 0;
	p2cycletimer = 0;
	p2queue = 0;          // FIX
	p2gap = 0;            // FIX
	p2lastscreen = -1;    // FIX
	p2nexttype = 0;       // FIX
	p2bossunlocked = false;
	for (int s = 0; s < p2nspots; s++)
		p2spotUsed[s] = false;
}

// powersups.h ki header file add ki gayi h

const int puSize = 48;  

bool placepowerup(int slot, float puX[], float puY[], bool puActive[], int puTimer[], int puAge[],
	const int puLife[], char** lvl, const int cell_size, const int height, const int level_width,
	const int screen_width, int current_screen, float playerX, float playerY, int playerHeight)
{
	int firstcol = current_screen * screen_width;
	int lastcol = firstcol + screen_width - 1;
	if (lastcol >= level_width)
		lastcol = level_width - 1;
	int playercol = (int)playerX / cell_size;
	int startrow = (int)(playerY + playerHeight) / cell_size - 2;   // player ke pair se thora upar se neeche dhoondo
	if (startrow < 1)
		startrow = 1;

	for (int attempt = 0; attempt < 12; attempt++)
	{
		int offset = 2 + rand() % 5;          // player se 2 se 6 khane door
		if (rand() % 2 == 0)
			offset = -offset;
		int col = playercol + offset;
		if (col < firstcol || col > lastcol)
			continue;

		// is column mein neeche ki taraf pehli girder dhoondo (H ladder ko zameen nahi samjho)
		int floorrow = -1;
		for (int r = startrow; r < height; r++)
		{
			if (is_solid_tile(lvl[r][col]) && lvl[r][col] != 'H' && !is_solid_tile(lvl[r - 1][col]))
			{
				floorrow = r;
				break;
			}
		}
		if (floorrow < 1)
			continue;   // pit hai, koi aur column try karo

		float y = floorrow * cell_size - puSize;   // platform par khada
		bool inair = (rand() % 2 == 0);
		if (inair && floorrow >= 3 && !is_solid_tile(lvl[floorrow - 1][col]) && !is_solid_tile(lvl[floorrow - 2][col]))
			y -= 40 + rand() % 60;                 // hawa mein, jump se pohnch mein (max 100 pixel)

		puX[slot] = col * cell_size + (cell_size - puSize) / 2;
		puY[slot] = y;
		puActive[slot] = true;
		puTimer[slot] = puLife[slot];
		puAge[slot] = 0;
		return true;
	}
	return false;
}

// har frame: spawn timer, expiry, aur player se takrao check karta hai
// got[slot] = true ho jata hai jis power-up ko player ne abhi uthaya
void updatepowerups(float puX[], float puY[], bool puActive[], int puTimer[], int puAge[],
	int puSpawnTimer[], const int puLife[], const int puDelay[], bool got[],
	char** lvl, const int cell_size, const int height, const int level_width,
	const int screen_width, int current_screen, float playerX, float playerY,
	int playerWidth, int playerHeight)
{
	for (int s = 0; s < 3; s++)
	{
		got[s] = false;
		if (puActive[s] == false)
		{
			puSpawnTimer[s]--;
			if (puSpawnTimer[s] <= 0)
			{
				bool ok = placepowerup(s, puX, puY, puActive, puTimer, puAge, puLife, lvl, cell_size,
					height, level_width, screen_width, current_screen, playerX, playerY, playerHeight);
				if (ok == false)
					puSpawnTimer[s] = 60;   // jagah nahi mili, 1 second baad dobara
			}
		}
		else
		{
			puAge[s]++;
			puTimer[s]--;
			if (puTimer[s] <= 0)
			{
				puActive[s] = false;   // kisi ne nahi uthaya, ghaib
				puSpawnTimer[s] = puDelay[s] + (s > 0 ? rand() % 600 : 0);
			}
			else if (puAge[s] >= 15 && boxoverlap(playerX, playerY, playerWidth, playerHeight,
				puX[s], puY[s], puSize, puSize))
			{
				got[s] = true;
				puActive[s] = false;
				puSpawnTimer[s] = puDelay[s] + (s > 0 ? rand() % 600 : 0);
			}
		}
	}
}


// draw: world view mein hona chahiye jahan enemies draw hote hain. aakhri 60 frames mein blink
void drawpowerups(sf::RenderWindow& window, sf::Sprite puSprite[], float puX[], float puY[],
	bool puActive[], int puTimer[], int puAge[])
{
	for (int s = 0; s < 3; s++)
	{
		if (puActive[s] == false)
			continue;
		if (puTimer[s] > 60 || (puTimer[s] / 5) % 2 == 0)
		{
			float bob = std::sin(puAge[s] * 0.1f) * 4;   // halka upar neeche hilta hai
			puSprite[s].setScale(2, 2);
			puSprite[s].setPosition(puX[s], puY[s] + bob);
			window.draw(puSprite[s]);
		}
	}
}


// added the hero.h header file that handles hero's movement and animation

using namespace sf;

//function for player movement
void player_movement(const float speed, int PlayerWidth, const float jump_intensity, bool onGround, const int cell_size, const int width, float& player_x, float& velocityY, bool& isMoving, bool& facingRight, bool& isCrouching, const float crouch_speed, char** lvl, float player_y, int PlayerHeight)
{
    isMoving = false;
    isCrouching = false;
    // hussain bhai yh dhek lena, check karo ke player ladder (H) par hai ya nahi
    int mid_col = (int)(player_x + PlayerWidth / 2) / cell_size;
    int mid_row = (int)(player_y + PlayerHeight / 2) / cell_size;
    bool onLadder = false;
    if (mid_col >= 0 && mid_col < width && mid_row >= 0 && mid_row < 14) {
        if (lvl[mid_row][mid_col] == 'H') {
            onLadder = true;
        }
    }

         // on ladder dala h idher mein ez pz lemon squezy 
        if (Keyboard::isKeyPressed(Keyboard::S) && onGround == true && !onLadder)
        {
            isCrouching = true;
        }

        float current_speed = 0;
        if(isCrouching == true)
        {
        current_speed = crouch_speed;
        }
        else
        {
        current_speed = speed;
        }

        // tiles just ahead of the player when moving right
        int columnAhead = (int)((player_x + current_speed + PlayerWidth) / cell_size);
        int headRow     = (int)(player_y / cell_size);
        int middleRow   = (int)((player_y + PlayerHeight / 2) / cell_size);
        int feetRow     = (int)((player_y + PlayerHeight - 1) / cell_size);

        bool blockedRight = false;
        if (is_wall_tile(lvl[headRow][columnAhead]) || is_wall_tile(lvl[middleRow][columnAhead]) || is_wall_tile(lvl[feetRow][columnAhead]))
            blockedRight = true;


        // tiles just ahead of the player when moving left
        int columnBehind = (int)((player_x - current_speed) / cell_size);

        bool blockedLeft = false;
        if (is_wall_tile(lvl[headRow][columnBehind]) || is_wall_tile(lvl[middleRow][columnBehind]) || is_wall_tile(lvl[feetRow][columnBehind]))
           blockedLeft = true;


        if (Keyboard::isKeyPressed(Keyboard::D) && player_x + current_speed + PlayerWidth < width * cell_size && blockedRight == false)
        {
            player_x += current_speed;
            isMoving = true;
            facingRight = true;
        }

        if (Keyboard::isKeyPressed(Keyboard::A) && player_x - current_speed>0 && blockedLeft == false)
        {
            player_x -= current_speed;
            isMoving = true;
            facingRight = false;
        }
            // yahan cheera chaari ki h meine 
            if (onLadder) {
            if (Keyboard::isKeyPressed(Keyboard::W)) {
                velocityY = -5; // upar
            } else if (Keyboard::isKeyPressed(Keyboard::S)) {
                velocityY = 5;  // neeche
            } else {
                velocityY = 0;  // latak k ulta hojao
            }
            
            // Ladder par bhi jump kar sakein taake top se nikal sakein
            if (Keyboard::isKeyPressed(Keyboard::Space)) {
                velocityY = jump_intensity; 
            }
        } else {
            if (Keyboard::isKeyPressed(Keyboard::Space) && onGround == true)
            {
                velocityY += jump_intensity;
            }
        }
}

//function for player animation
void player_animation(Sprite& PlayerSprite, int& animTimer, int& runFrame, bool isMoving, const int animDelay, bool facingRight, float player_x, float player_y, int PlayerWidth,
     bool onGround, bool isCrouching, Texture& CrouchTexture, Texture& PlayerTexture, Texture& AttackTexture, bool attack, int attackTimer, Texture& cAttackTexture,
      Texture& jAttackTexture, int currentWeapon, Texture& GunTexture, int magnumAmmo, int hurtTimer, Texture& HurtTexture, int grenadeCount, Texture& GrenadeTexture, 
      Texture& jGrenadeTexture, bool onLadder, Texture& ClimbTexture)
{
    float draw_y = player_y;
	
	if (isMoving == true)
    {
        animTimer += 1;
        if (animTimer == animDelay)
        {
            animTimer = 0;
            runFrame = (runFrame + 1) % 4;
        }
    }
    else
    {
        animTimer = 0;
        runFrame = 0;
    }

	if(hurtTimer > 0)
    {
        PlayerSprite.setTexture(HurtTexture);
        PlayerSprite.setTextureRect(IntRect(0, 0, 19, 32));
        draw_y = player_y + (32 - 32) * 3;
    }

    else if(attack == true)
	{
        if(currentWeapon == 0)
        {
		int whipFrame = 0;
		whipFrame = attackTimer / 4;
		draw_y = player_y + (32 - 42) * 3;
        if( onGround == false)
        {
            PlayerSprite.setTexture(jAttackTexture);
            draw_y = player_y + (32 - 42) * 3;
            if (whipFrame == 0)
	        {
		    PlayerSprite.setTexture(jAttackTexture);
		    PlayerSprite.setTextureRect(IntRect(29, 0, 31, 42));
	        }
	        else if(whipFrame == 1)
	        {
		    PlayerSprite.setTexture(jAttackTexture);
		    PlayerSprite.setTextureRect(IntRect(73, 0, 27, 42));
	        }
	        else if(whipFrame == 2)
	        {
		    PlayerSprite.setTexture(jAttackTexture);
		    PlayerSprite.setTextureRect(IntRect(115, 0, 27, 42));
	        }
	        else if(whipFrame == 3)
	        {
		    PlayerSprite.setTexture(jAttackTexture);
		    PlayerSprite.setTextureRect(IntRect(153, 0, 30, 42));
	        }
        }
        else if( isCrouching == true )
        {
           PlayerSprite.setTexture(cAttackTexture);
           draw_y = player_y + (32 - 35) * 3;
           if (whipFrame == 0)
	        {
		    PlayerSprite.setTexture(cAttackTexture);
		    PlayerSprite.setTextureRect(IntRect(29, 0, 30, 35));
	        }
	        else if(whipFrame == 1)
	        {
		    PlayerSprite.setTexture(cAttackTexture);
		    PlayerSprite.setTextureRect(IntRect(68, 0, 27, 35));
	        }
	        else if(whipFrame == 2)
	        {
		    PlayerSprite.setTexture(cAttackTexture);
		    PlayerSprite.setTextureRect(IntRect(106, 0, 27, 35));
	        }
	        else if(whipFrame == 3)
	        {
		    PlayerSprite.setTexture(cAttackTexture);
		    PlayerSprite.setTextureRect(IntRect(146, 0, 25, 35));
	        }

        }
	else
    {if (whipFrame == 0)
	{
		PlayerSprite.setTexture(AttackTexture);
		PlayerSprite.setTextureRect(IntRect(27, 0, 28, 42));
	}
	else if(whipFrame == 1)
	{
		PlayerSprite.setTexture(AttackTexture);
		PlayerSprite.setTextureRect(IntRect(64, 0, 28, 42));
	}
	else if(whipFrame == 2)
	{
		PlayerSprite.setTexture(AttackTexture);
		PlayerSprite.setTextureRect(IntRect(108, 0, 26, 42));
	}
	else if(whipFrame == 3)
	{
		PlayerSprite.setTexture(AttackTexture);
		PlayerSprite.setTextureRect(IntRect(145, 0, 29, 42));
	}
	}
    }
    else if(currentWeapon == 1 && magnumAmmo >= 0)
    {
        int gunFrame = attackTimer / 8;

        if(onGround == false)
        {
            PlayerSprite.setTexture(GunTexture);
            draw_y = player_y + (32 - 33) * 3;
            if(gunFrame == 0)
            {
                PlayerSprite.setTextureRect(IntRect(62, 0, 15,33));
            }else
            {
                PlayerSprite.setTextureRect(IntRect(85, 0, 24,33));
            }
        }
        else if(isCrouching == true)
        {
            PlayerSprite.setTexture(GunTexture);
            draw_y = player_y + (32 - 33) * 3;
            if(gunFrame == 0)
            {
                PlayerSprite.setTextureRect(IntRect(120, 0, 15,33));
            }else
            {
                PlayerSprite.setTextureRect(IntRect(152, 0, 23,33));
            }
        }else
        {
            PlayerSprite.setTexture(GunTexture);
            draw_y = player_y + (32 - 33) * 3;
            if(gunFrame == 0)
            {
                PlayerSprite.setTextureRect(IntRect(0, 0, 15,33));
            }else
            {
                PlayerSprite.setTextureRect(IntRect(28, 0, 19,33));
            }
        }
    }
    else if (currentWeapon == 2 && grenadeCount >= 0)
    {
        int grFrame = attackTimer / 8;

        if(onGround == false)
        {
            PlayerSprite.setTexture(jGrenadeTexture);
            draw_y = player_y + (32 - 34) * 3;
            if(grFrame == 0)
            {
                PlayerSprite.setTextureRect(IntRect(30, 0, 23,34));
            }else
            {
                PlayerSprite.setTextureRect(IntRect(73, 0, 18,34));
            }
        }
        else if(isCrouching == true)
        {
            PlayerSprite.setTexture(GunTexture);
            draw_y = player_y + (32 - 33) * 3;
            if(grFrame == 0)
            {
                PlayerSprite.setTextureRect(IntRect(120, 0, 15,33));
            }else
            {
                PlayerSprite.setTextureRect(IntRect(152, 0, 23,33));
            }
        }else
        {
            PlayerSprite.setTexture(GrenadeTexture);
            draw_y = player_y + (32 - 32) * 3;
            if(grFrame == 0)
            {
                PlayerSprite.setTextureRect(IntRect(24, 0, 23,32));
            }else
            {
                PlayerSprite.setTextureRect(IntRect(63, 0, 19,32));
            }
        }
    }
    }
    else if (onLadder == true && onGround == false) // ladder climbing (temporary frames)
{
    static int climbTimer = 0;   // static = value function dobara chalne par bhi yaad rehti hai
    PlayerSprite.setTexture(ClimbTexture);
    draw_y = player_y + (32 - 42) * 3;

    if (Keyboard::isKeyPressed(Keyboard::W) || Keyboard::isKeyPressed(Keyboard::S))
        climbTimer++;
    int climbFrame = (climbTimer / 8) % 3;

    if (climbFrame == 0)
        PlayerSprite.setTextureRect(IntRect(0, 0, 15, 42));
    else if (climbFrame == 1)
        PlayerSprite.setTextureRect(IntRect(29, 0, 15, 42));
    else
        PlayerSprite.setTextureRect(IntRect(57, 0, 15, 42));
}
    else if(onGround == false) // jump
    {
        PlayerSprite.setTexture(PlayerTexture);
        PlayerSprite.setTextureRect(IntRect(163, 0, 16, 32));
    }
    else if (isCrouching == true && isMoving == false) // crouch idle
    {
        PlayerSprite.setTexture(CrouchTexture);
        PlayerSprite.setTextureRect(IntRect(0, 0, 17, 33));
    }
    else if (isCrouching == true && isMoving == true) // crouch walk
    {
        PlayerSprite.setTexture(CrouchTexture);
        if (runFrame == 0)
            PlayerSprite.setTextureRect(IntRect(32, 0, 23, 32));
        else if (runFrame == 1)
            PlayerSprite.setTextureRect(IntRect(70, 0, 18, 32));
        else if (runFrame == 2)
            PlayerSprite.setTextureRect(IntRect(102, 0, 22, 32));
        else
            PlayerSprite.setTextureRect(IntRect(138, 0, 16, 32));
    }
    else if (isMoving == false) // standing idle
    {
        PlayerSprite.setTexture(PlayerTexture);
        PlayerSprite.setTextureRect(IntRect(0, 0, 14, 32));
    }
    else // standing run
    {
        PlayerSprite.setTexture(PlayerTexture);
        if (runFrame == 0)
            PlayerSprite.setTextureRect(IntRect(34, 0, 22, 32));
        else if (runFrame == 1)
            PlayerSprite.setTextureRect(IntRect(73, 0, 13, 32));
        else if (runFrame == 2)
            PlayerSprite.setTextureRect(IntRect(98, 0, 23, 32));
        else
            PlayerSprite.setTextureRect(IntRect(134, 0, 13, 32));
    }

    if (facingRight == true)
    {
        PlayerSprite.setScale(3, 3);
        PlayerSprite.setPosition(player_x, draw_y);
    }
    else
    {
        PlayerSprite.setScale(-3, 3);
        PlayerSprite.setPosition(player_x + PlayerWidth, draw_y);
    }
}

//function for quinn hart attack state changer
void player_attack(bool& attack, int& attackTimer, const int whipDuration)
{
	if ( attack == true )
	{
		attackTimer += 1;
		if (attackTimer == whipDuration)
		{
			attack = false;
		}
}
}

// added the hud.h file that handles hud(Done by Hassan)
using namespace sf;

void hudSetup(Texture& stripTex,Sprite& stripSprite,int windowWidth,int windowHeight,Font& font,Text& text)
{
int stripHeight = 128;//two rows of 64x64
float width = windowWidth;
stripTex.loadFromFile("Assets/Data/black.png");
stripSprite.setTexture(stripTex);
stripSprite.setScale(width / stripTex.getSize().x,
static_cast<float>(stripHeight) / stripTex.getSize().y);
stripSprite.setPosition(0, windowHeight - stripHeight);
font.loadFromFile("Assets/Data/font.ttf");
text.setFont(font);
text.setCharacterSize(26);
text.setFillColor(Color::White);
}//this func was for setting up the proportions and background of the strip pf hud
//number ko ek ek digit main alag karke draw karta hai jese mene whatsapp pe explain kia tha
void hudDrawNumber(RenderWindow& window, Text& text, int value, float x, float y)
{
	if (value < 0)
	{
		value = 0;
	}
	int divisor = 1;
	while (value / divisor >= 10)
	{
		divisor = divisor * 10;
	}
	int position = 0;
	while (divisor > 0)
	{
		int digit = (value / divisor) % 10;
		text.setString((char)('0' + digit));
		text.setPosition(x + position * 26, y);
		window.draw(text);
		divisor = divisor / 10;
		position++;
	}
}
//ek icon ko texture aur size aur position deta hai
void hudPlaceIcon(Sprite& sprite, Texture& tex, float x, float y, float targetHeight)
{
	sprite.setTexture(tex);
	if (tex.getSize().y > 0)
	{
		float scale = targetHeight / tex.getSize().y;
		sprite.setScale(scale, scale);
	}
	sprite.setPosition(x, y);
}
//ek baar chalta hai: 9 icons load karta hai aur un ki jagah decide bhi karta hai
void hudSetupIcons(Texture iconTex[], Sprite iconSprite[])
{
	iconTex[0].loadFromFile("Assets/Data/bullet.png");
	iconTex[1].loadFromFile("Assets/Data/grenade.png");
	iconTex[2].loadFromFile("Assets/Data/coin.png");
	iconTex[3].loadFromFile("Assets/Data/whip.png");
	iconTex[4].loadFromFile("Assets/Data/magnum.png");
	iconTex[5].loadFromFile("Assets/Data/grenadeweapon.png");
	iconTex[6].loadFromFile("Assets/Data/whip_sel.png");
	iconTex[7].loadFromFile("Assets/Data/magnum_sel.png");
	iconTex[8].loadFromFile("Assets/Data/grenadeweapon_sel.png");
	hudPlaceIcon(iconSprite[0], iconTex[0], 250, 772, 32);
	hudPlaceIcon(iconSprite[1], iconTex[1], 250, 812, 32);
	hudPlaceIcon(iconSprite[2], iconTex[2], 930, 772, 32);
	hudPlaceIcon(iconSprite[3], iconTex[3], 440, 812, 60);
	hudPlaceIcon(iconSprite[4], iconTex[4], 515, 812, 60);
	hudPlaceIcon(iconSprite[5], iconTex[5], 590, 812, 60);
	hudPlaceIcon(iconSprite[6], iconTex[6], 440, 812, 60);
	hudPlaceIcon(iconSprite[7], iconTex[7], 515, 812, 60);
	hudPlaceIcon(iconSprite[8], iconTex[8], 590, 812, 60);
}
//bar ka sahi frame chun kar draw karta hai
void hudDrawBar(RenderWindow& window, Sprite& barSprite, int value, int maxValue, float x, float y)
{
	const int ticks = 20;        //bar mein 20 ticks
	const int frameWidth = 160;  //sheet ke har frame ki width
	const int frameHeight = 12;  //heet ke har frame ki height

	if (maxValue <= 0)
	{
		return;
	}

	if (value < 0)
	{
		value = 0;
	}
	if (value > maxValue)
	{
		value = maxValue;
	}

	int frame = (value * ticks)/ maxValue;
	barSprite.setTextureRect(IntRect(0, frame * frameHeight, frameWidth, frameHeight));
	barSprite.setScale(2, 2);
	barSprite.setPosition(x, y);
	window.draw(barSprite);
}

//ek baar chalta hai: bar ki sheet load karta hai
void hudSetupBar(Texture& barTex, Sprite& barSprite)
{
	barTex.loadFromFile("Assets/Data/bar_sheet.png");
	barSprite.setTexture(barTex);
}
//har frame mein chalta hai: time, weapon select aur ammo ke calculations lekin ye kuch dra ni krta
void hudUpdate(int& frames, int& timeLeft)
{
	//time 250 se 0 tak
	frames++;
	timeLeft = 250 - frames / 60;
	if (timeLeft < 0)
	{
		timeLeft = 0;
	}
	//weapon select hone ka code main main hai yahan se hata dia	
}
//actually ye poora text print krta hai aur har frame main chalega
void hudDraw(RenderWindow& window, Sprite& stripSprite, Text& text, Sprite iconSprite[],
	int score, int bullets, int grenades, int lives, int level, int coins,
	bool selectedWhip, bool selectedPistol, bool selectedGrenade, int timeLeft,
	Sprite& barSprite, int hp, int maxHp)
{
	window.draw(stripSprite);

	//row1(y=776)
	text.setString("SCORE");
	text.setPosition(40, 776);
	window.draw(text);
	window.draw(iconSprite[0]);
	hudDrawNumber(window, text, bullets, 300, 776);
	text.setString("TIME");
	text.setPosition(440, 776);
	window.draw(text);
	hudDrawNumber(window, text, timeLeft, 560, 776);
	text.setString("P");
	text.setPosition(700, 776);
	window.draw(text);
	hudDrawNumber(window, text, lives, 726, 776);
	window.draw(iconSprite[2]);
	hudDrawNumber(window, text, coins, 975, 776);
	//row 2(y=816)
	hudDrawNumber(window, text, score, 40, 816);
	window.draw(iconSprite[1]);
	hudDrawNumber(window, text, grenades, 300, 816);
	//weapon boxes ki highlighting ko change krne keliye using elements of array
	if (selectedWhip == true)
	{
		window.draw(iconSprite[6]);
	}
	else
	{
		window.draw(iconSprite[3]);
	}

	if (selectedPistol == true)
	{
		window.draw(iconSprite[7]);
	}
	else
	{
		window.draw(iconSprite[4]);
	}

	if (selectedGrenade == true)
	{
		window.draw(iconSprite[8]);
	}
	else
	{
		window.draw(iconSprite[5]);
	}
	//health bar: P label aur bar
	text.setString("P");
	text.setPosition(700, 816);
	window.draw(text);
	hudDrawBar(window, barSprite, hp, maxHp, 730, 820);
	//row3(y = 856)
	text.setString("STAGE");
	text.setPosition(40, 856);
	window.draw(text);
	hudDrawNumber(window, text, level, 180, 856);
		//E label: enemy/boss bar ki jagah
	text.setString("E");
	text.setPosition(700, 856);
	window.draw(text);
}/*Health bar ka logic: 
bar_sheet.png mein bar ki 21 tasveerein ek ke neeche ek hain (har ek 160x12),jis mein 0 se 20 tkk orange ticks hain. HP ko tasveer ke number mein badalne keliye formula hai:frame = hp * 20 / maxHp (pehle multiply, phir divide, warna 70/100 ka jawab 0 aata hai).Phir setTextureRect sheet par sirf wohi tasveer dikhata haijo iss formula ke acc banti hai aur phir usko. Ye function kisi bhi bar ke liye chalta hai, boss ke liye bhi chala skte hain baad main but fow now ye hero ki health bangai :)*/


// NAYA LEVEL 4 FINAL BOSS: "E" wali bar mein boss ki health (20 cells, har tick = 1 cell)
// hp float hai (0.25 ya 0.1 ke damage lagte hain), is liye oopar round karte hain taake zinda boss par bar khaali na dikhe
void hudDrawBossBar(RenderWindow& window, Sprite& barSprite, float hp, float maxHp)
{
	int cells = (int)hp;
	if (hp > cells)
	{
		cells++;
	}
	hudDrawBar(window, barSprite, cells, (int)maxHp, 730, 860);   // "E" label (700, 856) ke saath, jese P ka bar 730, 820 par hai
}

//Entire level 2 added(Done by Hassan)

using namespace sf;
//function for loading texture and sprite from memory and applying it on screen
void load_level2_screens(Texture lvl2Tex[], Sprite lvl2Sprite[])
{
    lvl2Tex[0].loadFromFile("Assets/Data/screen2-1.png");
    lvl2Tex[1].loadFromFile("Assets/Data/screen2-2.png");
    lvl2Tex[2].loadFromFile("Assets/Data/screen2-3.png");
    lvl2Tex[3].loadFromFile("Assets/Data/screen2-4.png");
    lvl2Tex[4].loadFromFile("Assets/Data/screen2-5.png");

    //loop taake texture sprite main load ho aur uske baad screen pr fit hojai.
    for (int i = 0; i < 5; i++)
    {
        lvl2Sprite[i].setTexture(lvl2Tex[i]);

        //image ke asli size ko divide kar ke poori window (1152x896) ke barabar scale kar rahe hain
        lvl2Sprite[i].setScale(1152.0f / lvl2Tex[i].getSize().x, 896.0f / lvl2Tex[i].getSize().y);

        //screen ke bilkul top-left corner (0, 0) par set karo
        lvl2Sprite[i].setPosition(0, 0);
    }
}
void initialize_level2_bg_only(char** lvl, int level_width)
{
    //first window: row 9 hard krdi
    for (int j = 108; j < 126; j++)
    {
        lvl[9][j] = '#';
    }

    //second window: row 9 ko hard krdia
    for (int j = 126; j < 135; j++)
    {
        lvl[9][j] = '#';
    }

    //purple containers: top surface hard
    for (int j = 128; j <= 135; j++)
    {
        lvl[6][j] = '#';
    }
    //purple containers: right left surface hard
    for (int j = 128; j <= 135; j++)
    {
        lvl[8][j] = '#';
    }

    //platform on the right side
    for (int j = 139; j <= 144; j++)
    {
        lvl[7][j] = '#';
    }
    //purple containers: top surface hard
for (int j = 147; j <= 149; j++)
{
    lvl[5][j] = '#';
}
//purple containers: right left surface hard
for (int j = 147; j <= 149; j++)
{
    lvl[7][j] = '#';
}
for (int j = 147; j <= 157; j++)
{
    lvl[8][j] = '#';
}
for (int j = 158; j <= 162; j++)
{
    lvl[5][j] = '#';
}
for (int j = 157; j <= 162; j++)
{
    lvl[9][j] = '#';
}
for (int j = 164; j <= 165; j++)
{
    lvl[7][j] = '#';
}
for (int j = 166; j <= 172 ; j++)
{
    lvl[4][j] = '#';
}
for (int j = 171; j <= 174; j++)
{
    lvl[7][j] = '#';
}
for (int j = 176; j <= 185; j++)
{
    lvl[9][j] = '#';
}
for (int j = 178; j <= 185; j++)
{
    lvl[6][j] = '#';
}
for (int j = 185; j <= 194; j++)
{
    lvl[5][j] = '#';
}
lvl[8][186] = '#';
lvl[7][186] = '#';
lvl[6][186] = '#';
for (int j = 188; j <= 197; j++)
{
    lvl[10][j] = '#';
}
lvl[3][197] = '#';
lvl[4][197] = '#';
lvl[5][197] = '#';
lvl[6][197] = '#';

// FIX LEVEL 2 (aakhri screen): row 10 ki zameen par gira hua player wapas upar chadh sake, isliye do chhoti (invisible) seedhiyan
// pehli: row 9 (zameen se 64 upar), doosri: row 7 (aur 128 upar), wahan se row 5 ka platform aur phir aage Level 3 ka raasta
for (int j = 192; j <= 193; j++)
    lvl[9][j] = '#';
for (int j = 195; j <= 196; j++)
    lvl[7][j] = '#';
}
     

//Level4 added(Done by Hassan)
using namespace sf;

//load all Level 4  textures and sprites and fitting them onto the screen
void load_level4_screens(Texture lvl4Tex[], Sprite lvl4Sprite[])
{
    lvl4Tex[0].loadFromFile("Assets/Data/screen4-1.png");
    lvl4Tex[1].loadFromFile("Assets/Data/screen4-2.png");
    lvl4Tex[2].loadFromFile("Assets/Data/screen4-3.png");
    lvl4Tex[3].loadFromFile("Assets/Data/screen4-4.png");
    lvl4Tex[4].loadFromFile("Assets/Data/screen4-5.png");
    lvl4Tex[5].loadFromFile("Assets/Data/screen4-6.png");
    lvl4Tex[6].loadFromFile("Assets/Data/boss.png");



    for (int i = 0; i < 7; i++)
    {
        lvl4Sprite[i].setTexture(lvl4Tex[i]);
        lvl4Sprite[i].setScale(1152.0f / lvl4Tex[i].getSize().x, 896.0f / lvl4Tex[i].getSize().y);
        lvl4Sprite[i].setPosition(0, 0);
    }
}

void initialize_level4_bg_only(char** lvl, int level_width)
{
   // far-left raised purple doorway/block: row 6 top surface hard
    lvl[6][504] = '#';
    lvl[6][505] = '#';
    lvl[7][505] = '#';
    lvl[8][505] = '#';
    lvl[9][505] = '#';

    // main long pink pipe floor: row 9 ko hard krdia
    for (int j = 506; j <= 515; j++)
    {
        lvl[9][j] = '#';
    }
    lvl[5][508] = '#';
    lvl[5][509] = '#';
    lvl[5][513] = '#';
        lvl[5][514] = '#';

    lvl[5][508] = '#';
    lvl[5][509] = '#';
    lvl[5][513] = '#';
        lvl[5][514] = '#';


   
    lvl[2][515] = '#';
    lvl[3][515] = '#';

    lvl[3][502] = '#';
    lvl[2][502] = '#';
    lvl[1][502] = '#';
    lvl[3][502] = '#';
    //taake sirf aik hi raasta bache next screen pe jane ka
for (int i = 0; i < 14; i++)
{
    lvl[i][521] = '#';
}

    // bottom-right purple machinery platform: row 9 hard
    for (int j = 519; j <= 521; j++)
    {
        lvl[9][j] = '#';
    }
    lvl[10][519] = '#';
    lvl[11][519] = '#';


    //screen 2 start
    for (int j = 525; j < 531; j++)
    {
        lvl[10][j] = '#';
    }

    lvl[8][522] = '#';

    for (int j = 525; j < 533; j++)
    {
        lvl[5][j] = '#';
    }
    for (int j = 536 ;j < 538; j++)
    {
        lvl[5][j] = '#';
    }
    //screen3 start
    lvl[5][541] = '#';
    lvl[5][542] = '#';
    lvl[5][543] = '#';

    lvl[6][541] = '#';
    lvl[6][542] = '#';
    lvl[6][543] = '#';

    
    for(int j =  542; j < 550; j++)
    {
        lvl[10][j] = '#';
    }
     for (int j = 546; j < 554; j++)
    {
        lvl[4][j] = '#';
    }
    lvl[9][548] = '#';
    for (int j = 548; j < 552; j++)
    {
        lvl[8][j] = '#';
    }
for (int i = 7; i <= 11; i++)
{
    lvl[i][557] = 'H';
}
  
    //screen 4 starts

for (int i = 0; i <= 4; i++)
{
    lvl[i][567] = 'H';
}
for (int i = 0; i <= 4; i++)
{
    lvl[i][566] = 'H';
}
for (int j = 561; j < 566; j++)
    {
        lvl[5][j] = '#';
    }
    lvl[0][559] = '#';
    lvl[3][559] = '#';
    lvl[1][559] = '#';
    lvl[2][559] = '#';
    for (int i = 1; i <= 5; i++)
    {
        lvl[i][567] = '#';
    }
    lvl[5][568] = '#';
    lvl[5][569] = '#';


    for (int j = 572; j <= 575; j++)
    {
        lvl[2][j] = '#';
    }
    
    lvl[8][570] = '#';
    lvl[8][569] = '#';
    
    lvl[8][573] = '#';
    
    for (int i = 3; i <= 11; i++)
    {
        lvl[i][574] = 'H';
    }
    for (int i = 0; i <= 11; i++)
    {
        lvl[i][575] = '#';
    }

    //screen 5 starts

    for (int i = 0; i <= 10; i++)
    {
        lvl[i][576] = '#';
    }
    for (int i = 0; i <= 2; i++)
    {
        lvl[i][592] = 'H';
    }
    for (int j = 580; j <= 593; j++)
    {
        lvl[5][j] = '#';
    }
    for (int j = 586; j <= 588; j++)
    {
        lvl[8][j] = '#';
    }
    for (int i = 6; i <= 11; i++)
    {
        lvl[i][592] = 'H';
    }
    for (int j = 576; j <= 589; j++)
    {
        lvl[10][j] = '#';
    }
    for (int i = 0; i <= 11; i++)
    {
        lvl[i][593] = '#';
    }

    //screen 6 begins

    for (int i = 0; i <= 2; i++)
    {
        lvl[i][610] = 'H';
    }
     for (int j = 597; j <= 607; j++)
    {
        lvl[0][j] = '#';
    }
    // screen 33 (boss wali screen) ka beech wala platform: pehle columns 600 se 605 the, ledges se faasla itna tha
    // ke Hart jump karke pohanch nahi pata tha (left se 3 column, right se 4 column ka gap). Ab 599 se 607, to dono taraf gap 2 column
    for (int j = 599; j <= 607; j++)
    {
        lvl[5][j] = '#';
    }
    

    lvl[6][610] = '#';
    lvl[6][611] = '#';

    lvl[6][596] = '#';
    lvl[6][595] = '#';
    lvl[6][594] = '#';


    for (int j = 598; j <= 607; j++)
    {
        lvl[9][j] = '#';
    }


    //screen 7 boss screen
   
    for (int j = 612; j <= 630; j++)
    {
        lvl[9][j] = '#';
    }
     for (int j = 618; j <= 623; j++)
    {
        lvl[7][j] = '#';
    }
        lvl[7][629] = '#';
        lvl[8][629] = '#';
        lvl[9][629] = '#';
        lvl[10][629] = '#';
        lvl[6][629] = '#';
        lvl[5][629] = '#';
        lvl[4][629] = '#';


}

//Level3 added(Done by ayesha)


const int LEVEL3_START = 198;    // first column of Level 3 (Level 2 ends at 197)
const int LEVEL3_SCREENS = 17;       //total screens in level 3 
const int LEVEL3_SCREEN_COLS = 18;        // columns in one screen
const int LEVEL3_BG_SHIFT = -25;    

Texture level3WaterTex;
Sprite level3Water;
int level3WaterMove = 0;  //uses a sprite and usse move kr k water ka effect create krte hain

inline void load_level3_screens(Texture lvl3Tex[], Sprite lvl3Sprite[])
{
    lvl3Tex[0].loadFromFile("Assets/Data/screen3-1.png");
    lvl3Tex[1].loadFromFile("Assets/Data/screen3-2.png");
    lvl3Tex[2].loadFromFile("Assets/Data/screen3-3.png");
    lvl3Tex[3].loadFromFile("Assets/Data/screen3-4.png");
    lvl3Tex[4].loadFromFile("Assets/Data/screen3-5.png");
    lvl3Tex[5].loadFromFile("Assets/Data/screen3-6.png");
    lvl3Tex[6].loadFromFile("Assets/Data/screen3-7.png");
    lvl3Tex[7].loadFromFile("Assets/Data/screen3-8.png");
    lvl3Tex[8].loadFromFile("Assets/Data/screen3-9.png");
    lvl3Tex[9].loadFromFile("Assets/Data/screen3-10.png");
    lvl3Tex[10].loadFromFile("Assets/Data/screen3-11.png");
    lvl3Tex[11].loadFromFile("Assets/Data/screen3-12.png");
    lvl3Tex[12].loadFromFile("Assets/Data/screen3-13.png");
    lvl3Tex[13].loadFromFile("Assets/Data/screen3-14.png");
    lvl3Tex[14].loadFromFile("Assets/Data/screen3-15.png");
    lvl3Tex[15].loadFromFile("Assets/Data/screen3-16.png");
    lvl3Tex[16].loadFromFile("Assets/Data/screen3-17.png");

    //adjust the scale and position of each sprite to fit the window
   
    for (int i = 0; i < LEVEL3_SCREENS; i++)
    {
        lvl3Sprite[i].setTexture(lvl3Tex[i]);
        float scaleX = 1152.0f / lvl3Tex[i].getSize().x;
        float scaleY = 896.0f / lvl3Tex[i].getSize().y;
        if (i >= 5)
            scaleY = scaleY * 1.029f;   // screens 6-8 were painted a little shorter, so stretch them to match
        lvl3Sprite[i].setScale(scaleX, scaleY);
        lvl3Sprite[i].setPosition(0, LEVEL3_BG_SHIFT);
    }

    // cut a small piece of the screen 5 image to use as the water texture.....waterfall.png chl nhi ri thi
    sf::Image screen5Image;
    screen5Image.loadFromFile("Assets/Data/screen3-5.png");

    sf::Image waterTile;
    waterTile.create(65, 59);
    waterTile.copy(screen5Image, 0, 0, sf::IntRect(1003, 277, 65, 59));

    level3WaterTex.loadFromImage(waterTile);
    level3WaterTex.setRepeated(true);
    level3Water.setTexture(level3WaterTex);
}

// Makes solid ground: columns first_col to last_col, from top_row down to row 10
inline void level3_ground(char** lvl, int first_col, int last_col, int top_row)
{
    for (int j = first_col; j <= last_col; j++)
    {
        for (int i = top_row; i <= 10; i++)
        {
            lvl[i][j] = '#';
        }
    }
}
// A floating ledge
inline void level3_floating(char** lvl, int first_col, int last_col, int row)
{
    for (int j = first_col; j <= last_col; j++)
    {
        lvl[row][j] = '#';
    }
}

// Call this every frame to draw the background, broken blocks, and waterfalls of the current screen
inline void initialize_level3_bg_only(char** lvl, int level_width)
{
    int s1 = 198;    // first column of each screen
    int s2 = 216;
    int s3 = 234;
    int s4 = 252;
    int s5 = 270;
    int s6 = 288;
    int s7 = 306;
    int s8 = 324;
    int s9=342;
    int s10=360;
    int s11=378;
    int s12=396;
    int s13=414;
    int s14=432;
    int s15=450;
    int s16=468;
    int s17=486;

    

    // screen 1
    level3_ground(lvl, s1 + 0, s1 + 5, 4);     
    level3_ground(lvl, s1 + 6, s1 + 6, 6);      
    level3_ground(lvl, s1 + 7, s1 + 9, 7);      
    level3_ground(lvl, s1 + 13, s1 + 16, 8);   
    level3_ground(lvl, s1 + 17, s1 + 17, 7);    

    // screen 2
    level3_ground(lvl, s2 + 0, s2 + 0, 7);     
    level3_ground(lvl, s2 + 1, s2 + 15, 6);     
    level3_ground(lvl, s2 + 16, s2 + 17, 8);    

    // screen 3
    level3_ground(lvl, s3 + 0, s3 + 1, 8);      
    level3_ground(lvl, s3 + 2, s3 + 3, 9);      
    level3_ground(lvl, s3 + 6, s3 + 12, 7);     
    level3_ground(lvl, s3 + 14, s3 + 17, 4);   

    // screen 4
    level3_ground(lvl, s4 + 2, s4 + 3, 7);     
    level3_ground(lvl, s4 + 3, s4 + 8, 4);   // FIX: pathar column 3 se shuru, taake toota hua block ki jagah par Hart khara ho sake    // pathar ab column 4 se shuru (pehle 5 tha, ledge aur pathar ke beech 1 column ka gadha tha jis mein Hart gir jata tha)
    level3_ground(lvl, s4 + 9, s4 + 12, 8);    
     //level3_ground(lvl, s4 + 13, s4 + 15, 10);   
    level3_ground(lvl, s4 + 16, s4 + 17, 9);    

    // screen 5
    level3_ground(lvl, s5 + 0, s5 + 0, 9);     
    level3_ground(lvl, s5 + 1, s5 + 13, 7); //......
    level3_ground(lvl, s5 + 16, s5 + 17, 7); 
    
    //screen 6
    level3_ground(lvl, s6 + 0, s6 + 4,7);
      level3_ground(lvl, s6 + 5, s6 + 10, 9);   
    level3_ground(lvl, s6 + 11, s6 + 14, 7);
    level3_floating(lvl, s6 + 16, s6 + 17, 7);  // FIX: agli screen tak pahunchne ke liye chhota step (gap bohot chaura tha)
    level3_floating(lvl, s7 + 0, s7 + 1, 6);    // FIX: agli screen ke left par step   
    level3_floating(lvl, s6 + 12, s6 + 15, 3);  // small floating yellow ledge
    level3_floating(lvl, s6 + 9, s6 + 9, 4);    // pillar ke saath chhota pathar ka ledge, sirf column 9 (column 10 par tasveer nahi, wahan sar takrata tha)
     //vertical wall
for (int i = 0; i <= 5; i++)
{
    lvl[i][s6 + 7] = '#';
}
    // screen 7
   // level3_ground(lvl, s7 + 0, s7 + 0, 7);      
    level3_ground(lvl, s7 + 2, s7 + 5, 6);    
    level3_ground(lvl, s7 + 8, s7 + 10, 4);    
    level3_ground(lvl, s7 + 13, s7 + 17, 8);  
    level3_floating(lvl, s7 + 16, s7 + 17, 1);  

   // screen 8
level3_ground(lvl, s8 + 0, s8 + 3, 8);   // FIX: sirf wahan solid jahan tasveer mein patthar hai (left)       
// FIX: paani ke upar ka invisible floor hata diya (paani solid nahi hona chahiye)     
level3_ground(lvl, s8 + 15, s8 + 17, 4);   // FIX: right patthar tasveer ke mutabiq (column 15 se)   
//screen 9
level3_ground(lvl, s9 + 0, s9 + 12, 8);    
level3_ground(lvl, s9 + 5, s9 + 6, 5);     
level3_floating(lvl, s9 + 13, s9 + 16, 10);  

//screen 10
level3_ground(lvl, s10 + 1,  s10 + 5,  8);  
level3_ground(lvl, s10 + 8,  s10 + 12, 7);   
level3_ground(lvl, s10 + 13, s10 + 17, 8);   
level3_ground(lvl, s10 + 15, s10 + 17, 5); 

// screen 11
level3_ground(lvl, s11 + 0,  s11 + 3,  8);   
level3_ground(lvl, s11 + 0,  s11 + 0,  5);   
level3_ground(lvl, s11 + 4,  s11 + 10, 4);   
level3_ground(lvl, s11 + 11, s11 + 15, 8);  
level3_ground(lvl, s11 + 16, s11 + 17, 6);   

// screen 12
level3_ground(lvl, s12 + 0,  s12 + 5,  6); 
level3_floating(lvl, s12 + 9, s12 + 12, 10);  
level3_ground(lvl, s12 + 13, s12 + 14, 7);   
level3_ground(lvl, s12 + 17, s12 + 17, 5);   

// screen 13
level3_ground(lvl, s13 + 0,  s13 + 0,  5);
level3_ground(lvl, s13 + 4,  s13 + 5,  4);
level3_ground(lvl, s13 + 9,  s13 + 9,  8);
level3_ground(lvl, s13 + 12, s13 + 12, 6);
level3_ground(lvl, s13 + 17, s13 + 17, 8);

// screen 14
level3_ground(lvl, s14 + 1,  s14 + 1,  6);
level3_ground(lvl, s14 + 5,  s14 + 5,  8);
level3_floating(lvl, s14 + 9, s14 + 14, 4);
level3_floating(lvl, s14 + 9, s14 + 14, 10);
level3_ground(lvl, s14 + 15, s14 + 16, 8);
level3_ground(lvl, s14 + 17, s14 + 17, 1);     // rock wall
level3_floating(lvl, s14 + 10, s14 + 17, 0);   // rock ceiling
for (int r = 0; r <= 2; r++)
    lvl[r][s14 + 9] = 'H'; //half ladder
  for (int r = 1; r <= 5; r++)
    lvl[r][s14 + 16] = 'H';        // full ladder                     

// screen 15
level3_ground(lvl, s15 + 0,  s15 + 0,  0);     // rock wall
level3_ground(lvl, s15 + 1,  s15 + 3,  7);
level3_ground(lvl, s15 + 7,  s15 + 10, 5);
level3_ground(lvl, s15 + 11, s15 + 17, 9);
for (int r = 9; r <= 10; r++)
    lvl[r][s15 + 6] = 'H';                     // small ladder in the pit

// screen 16
level3_ground(lvl, s16 + 0,  s16 + 8,  9);
level3_ground(lvl, s16 + 9,  s16 + 17, 6);

// screen 17
level3_ground(lvl, s17 + 0,  s17 + 2,  6);
level3_ground(lvl, s17 + 3,  s17 + 17, 9);

    // breakable yellow blocks ('B' = solid until the player dstroy it, 'D' = destroyed)
    for (int i = 1; i <= 5; i++)
    {
        lvl[i][s2 + 6] = 'B';
    }
    for (int j = 7; j <= 9; j++)
    {
        for (int i = 3; i <= 5; i++)
        {
            lvl[i][s2 + j] = 'B';
        }
    }
    // screen 4 k blocks (column 3 se 8, tasveer mein 6 column hain)
    for (int j = 3; j <= 8; j++)
    {
        for (int i = 1; i <= 3; i++)
        {
            lvl[i][s4 + j] = 'B';
        }
    }
      // screen 6 k blocks
    for (int j = 5; j <= 10; j++)
    {
        lvl[7][s6 + j] = 'B';
        lvl[8][s6 + j] = 'B';
    }

        // vines: climbable like ladders
    for (int r = 3; r <= 5; r++)
        lvl[r][s16 + 7] = 'H';          // screenshot 1

    for (int r = 3; r <= 6; r++)
    {
        lvl[r][s14 + 3] = 'H';          // screenshot 2
        lvl[r][s14 + 4] = 'H';
    }

    for (int r = 3; r <= 4; r++)
    {
        lvl[r][s11 + 1] = 'H';          // screenshot 3
        lvl[r][s11 + 2] = 'H';
    }

        // vines: screen 13
    for (int r = 3; r <= 6; r++)
    {
        lvl[r][s13 + 14] = 'H';
        lvl[r][s13 + 15] = 'H';
    }

    // vines: screen 9
    for (int r = 3; r <= 5; r++)
    {
        lvl[r][s9 + 13] = 'H';
        lvl[r][s9 + 14] = 'H';
    }
}

const bool LEVEL3_DEBUG = false;    // tester ...so false krdia it was true just to check

// Breaks EVERY yellow block touching this rectangle (x, y = top-left corner, w, h = size).
// Returns how many blocks it broke.
inline int break_blocks_in_rect(char** lvl, float x, float y, float w, float h)
{
    int broken = 0;
    int firstCol = (int)(x / 64);
    int lastCol = (int)((x + w) / 64);
    int firstRow = (int)(y / 64);
    int lastRow = (int)((y + h) / 64);

    for (int row = firstRow; row <= lastRow; row++)
    {
        for (int col = firstCol; col <= lastCol; col++)
        {
            if (row < 0 || row > 10) continue;
            if (col < LEVEL3_START || col >= LEVEL3_START + LEVEL3_SCREENS * LEVEL3_SCREEN_COLS) continue;

            if (lvl[row][col] == 'B')
            {
                lvl[row][col] = 'D';       // D = destroyed
                broken = broken + 1;
            }
        }
    }

    if (LEVEL3_DEBUG && lastCol >= LEVEL3_START)
        std::cout << "Level 3 hit check: columns " << firstCol << "-" << lastCol
                  << ", rows " << firstRow << "-" << lastRow << ", broke " << broken << std::endl;
    return broken;
}

// Breaks every block within 'radius' pixels of a point (for grenade explosions)
inline int break_blocks_in_area(char** lvl, float cx, float cy, float radius)
{
    return break_blocks_in_rect(lvl, cx - radius, cy - radius, radius * 2, radius * 2);
}

// draws one strip of moving water
inline void level3_water(RenderWindow& window, int x, int width)
{
    level3Water.setTextureRect(sf::IntRect(0, 59 - level3WaterMove, width, 708));
    level3Water.setPosition(x, LEVEL3_BG_SHIFT);
    window.draw(level3Water);
}


inline void draw_level3_screen(sf::RenderWindow& window, sf::Sprite lvl3Sprite[], char** lvl, int screen)
{
    window.draw(lvl3Sprite[screen]);

    // black squares over destroyed blocks
    int base = LEVEL3_START + screen * LEVEL3_SCREEN_COLS;
    sf::RectangleShape patch(sf::Vector2f(60, 60));
    patch.setFillColor(sf::Color::Black);

    if (screen == 1)   
    {
        for (int row = 1; row <= 5; row++)
        {
            for (int col = 6; col <= 9; col++)
            {
                if (lvl[row][base + col] == 'D')
                {
                    patch.setPosition(411 + (col - 6) * 59 - 4, 116 + (row - 1) * 59 - 4 + LEVEL3_BG_SHIFT);
                    window.draw(patch);
                }
            }
        }
    }
    if (screen == 3)   
    {
        for (int row = 1; row <= 3; row++)
        {
            for (int col = 3; col <= 8; col++)
            {
                if (lvl[row][base + col] == 'D')
                {
                    patch.setPosition(230 + (col - 3) * 59 - 4, 116 + (row - 1) * 59 - 4 + LEVEL3_BG_SHIFT);
                    window.draw(patch);
                }
            }
        }
    }
        if (screen == 5)   // blocks on screen 6 
    {
        for (int row = 7; row <= 8; row++)
        {
            for (int col = 5; col <= 10; col++)
            {
                if (lvl[row][base + col] == 'D')
                {
                    patch.setPosition(363 + (col - 5) * 58, 468 + (row - 7) * 59 + LEVEL3_BG_SHIFT);
                    window.draw(patch);
                }
            }
        }
    }
    
    //moving waterfalls
    level3WaterMove = level3WaterMove + 2;       
    if (level3WaterMove >= 59)
        level3WaterMove = 0;

    if (screen == 0) level3_water(window, 651, 179);
    if (screen == 2)
    {
        level3_water(window, 240, 130);
        level3_water(window, 823, 65);
    }
    if (screen == 3) level3_water(window, 0, 107);
    if (screen == 4) level3_water(window, 861, 262);
    if (screen == 5) level3_water(window, 1058, 94);
    if (screen == 6)
    {
        level3_water(window, 0, 72);
        level3_water(window, 381, 124);
        level3_water(window, 695, 125);
    }
    if (screen == 7) level3_water(window, 490, 255);
            

}
    //falling girders of screen 8
const int PLANKS = 5;
float plankX[PLANKS] = { 330, 620, 470, 780, 400 };
float plankY[PLANKS] = { 80, 220, 360, 500, 640 };
float plankW = 130;                 // girder width on screen
float plankH = 24;
sf::Texture plankTex;
sf::Sprite plankSprite;


void level3_load_planks(const char* file)
{
    plankTex.loadFromFile(file);
    plankSprite.setTexture(plankTex);
    float s = plankW / plankTex.getSize().x;
    plankSprite.setScale(s, s);
    plankH = plankTex.getSize().y * s;
}

// moves every girder down and draws it (put in display_level)
void level3_planks(sf::RenderWindow& window)
{
    for (int i = 0; i < PLANKS; i++)
    {
        plankY[i] += 2;                          // falling speed
        if (plankY[i] > 720)                     
        {
            plankY[i] = -30;                     
            plankX[i] = 300 + rand() % 500;      
        }
        plankSprite.setPosition(plankX[i], plankY[i]);
        window.draw(plankSprite);
    }
}

// it tells k player k neeche se kitne planks hain, -1 = no plank, 0-4 = plank index
int level3_plank_under(float screen_x, float feet_y, float player_width, float velocityY)
{
    if (velocityY < 0) return -1;
    for (int i = 0; i < PLANKS; i++)
        if (screen_x + player_width > plankX[i] + 10 && screen_x < plankX[i] + plankW - 10 &&
            feet_y >= plankY[i] - 6 && feet_y <= plankY[i] + 20)
            return i;
    return -1;
}



//Level 0 added(Done by Hassan)
using namespace sf;

//load all Level 0 textures and sprites and fitting them onto the screen
void load_level0_screens(Texture lvl0Tex[], Sprite lvl0Sprite[])
{
    lvl0Tex[0].loadFromFile("Assets/Data/screen0-1.jpeg");
    lvl0Tex[1].loadFromFile("Assets/Data/screen0-2.jpeg");
    lvl0Tex[2].loadFromFile("Assets/Data/screen0-3.jpeg");
    lvl0Tex[3].loadFromFile("Assets/Data/screen0-4.jpeg");

    for (int i = 0; i < 4; i++)
    {
        lvl0Sprite[i].setTexture(lvl0Tex[i]);
        lvl0Sprite[i].setScale(1152.0f / lvl0Tex[i].getSize().x, 896.0f / lvl0Tex[i].getSize().y);
        lvl0Sprite[i].setPosition(0, 0);
    }
}

void initialize_level0_bg_only(char** lvl, int level_width)
{
    //screen 1 start (cols 630 - 647)
    for (int j = 630; j <= 647; j++)
    {
        lvl[9][j] = '#';
    }

    //2 stacked blocks at col 4 of screen 1 (col 634)
    lvl[8][633] = '#';
    lvl[7][633] = '#';

    //screen 2 start (cols 648 - 665)
    for (int j = 648; j <= 665; j++)
    {
        lvl[9][j] = '#';
    }

    //screen 3 start (cols 666 - 683)
    for (int j = 666; j <= 683; j++)
    {
        lvl[9][j] = '#';
    }
    for (int j = 684; j <= 701; j++)
    {
        lvl[9][j] = '#';
    }

    //screen 4 (tutorial ki aakhri screen, cols 684 - 701): jump seekhne ke liye boxes ki seerhi
    //har column ki unchai (boxes ki tadad): col 689 se 696 tak
    int boxHeight[8] = { 1, 2, 2, 3, 3, 2, 2, 1 };
    for (int k = 0; k < 8; k++)
    {
        for (int h = 1; h <= boxHeight[k]; h++)
        {
            lvl[9 - h][689 + k] = '#';
        }
    }
}

//Level X added(Done by ayesha)


const int LEVELX_START = 702;      
const int LEVELX_SCREENS = 15;       //total screens of this level
const int LEVELX_BG_SHIFT = -25;   

inline void load_levelx_screens(Texture lvlxTex[], Sprite lvlxSprite[])
{
    lvlxTex[0].loadFromFile("Assets/Data/1.png");
    lvlxTex[1].loadFromFile("Assets/Data/2.png");
    lvlxTex[2].loadFromFile("Assets/Data/3.png");
    lvlxTex[3].loadFromFile("Assets/Data/4.png");
    lvlxTex[4].loadFromFile("Assets/Data/5.png");
    lvlxTex[5].loadFromFile("Assets/Data/6.png");
    lvlxTex[6].loadFromFile("Assets/Data/7.png");
    lvlxTex[7].loadFromFile("Assets/Data/8.png");
    lvlxTex[8].loadFromFile("Assets/Data/9.png");
    lvlxTex[9].loadFromFile("Assets/Data/10.png");
    lvlxTex[10].loadFromFile("Assets/Data/11.png");
    lvlxTex[11].loadFromFile("Assets/Data/12.png");
    lvlxTex[12].loadFromFile("Assets/Data/13.png");
    lvlxTex[13].loadFromFile("Assets/Data/14.png");
    lvlxTex[14].loadFromFile("Assets/Data/15.png");
    


    for (int i = 0; i < LEVELX_SCREENS; i++)
    {
        lvlxSprite[i].setTexture(lvlxTex[i]);
        float scaleX = 1152.0f / lvlxTex[i].getSize().x;
        float scaleY = 896.0f / lvlxTex[i].getSize().y;
        lvlxSprite[i].setScale(scaleX, scaleY);
        lvlxSprite[i].setPosition(0, LEVELX_BG_SHIFT);
    }
}

// the invisible solid tiles of this level
inline void initialize_levelx_bg_only(char** lvl, int level_width)
{
    int t1 = 702;      
    int t2 = 720;
    int t3 = 738;
    int t4 = 756;
    int t5 = 774;
    int t6 = 792;
    int t7 = 810;
    int t8 = 828;
    int t9 = 846;
    int t10 = 864;
    int t11 = 882;
    int t12 = 900;
    int t13 = 918;
    int t14 = 936;
    int t15 = 954;


    // screen 1
    level3_ground(lvl, t1 + 0, t1 + 17, 8);      

    // screen 2
    level3_ground(lvl, t2 + 0,  t2 + 4,  8);   //before 8  
    level3_ground(lvl, t2 + 5,  t2 + 10, 10);    
    level3_ground(lvl, t2 + 13, t2 + 15, 8);      
    level3_ground(lvl, t2 + 16, t2 + 17, 6);     

    // screen 3
    level3_ground(lvl, t3 + 0,  t3 + 2,  6);  //b    
    level3_floating(lvl, t3 + 3, t3 + 12, 3);  //b   
    level3_ground(lvl, t3 + 13, t3 + 13, 4);     
    level3_floating(lvl, t3 + 14, t3 + 14, 3); //b   // pinky
    level3_ground(lvl, t3 + 15, t3 + 17, 9);      

    // screen 4
    level3_ground(lvl, t4 + 0,  t4 + 13, 9);     
    level3_ground(lvl, t4 + 16, t4 + 17, 6);      
    level3_floating(lvl, t4 + 1, t4 + 2, 4);      // pinky
    level3_floating(lvl, t4 + 9, t4 + 10, 6);     // pinky
    level3_floating(lvl, t4 + 14, t4 + 15, 6);    // pinky

   // screen 5
level3_ground(lvl, t5 + 4, t5 + 17, 8);      
level3_floating(lvl, t5 + 0, t5 + 2, 2);      
level3_floating(lvl, t5 + 4, t5 + 4, 2);    
level3_floating(lvl, t5 + 14, t5 + 15, 2);   
for (int r = 0; r <= 7; r++)
{
    lvl[r][t5 + 17] = '#';                   
    lvl[r][t5 + 16] = 'H';                    // ladder
}

// screen 6
level3_ground(lvl, t6 + 0, t6 + 15, 8);      
level3_ground(lvl, t6 + 17, t6 + 17, 3);     
for (int r = 5; r <= 10; r++)
    lvl[r][t6 + 16] = 'H';                    // ladder going down

// screen 7
level3_floating(lvl, t7 + 1, t7 + 6, 3);      
for (int r = 4; r <= 6; r++)
    lvl[r][t7 + 6] = '#';                     
level3_floating(lvl, t7 + 7, t7 + 7, 5);      
level3_floating(lvl, t7 + 7, t7 + 10, 8);  
level3_ground(lvl, t7 + 11, t7 + 17, 8);     
for (int r = 0; r <= 5; r++)
{
    lvl[r][t7 + 12] = '#';                  
    lvl[r][t7 + 13] = '#';
}

// screen 8
level3_ground(lvl, t8 + 5, t8 + 5, 8);       
level3_floating(lvl, t8 + 6, t8 + 10, 8);    //pinky beltt
for (int r = 0; r <= 5; r++)
    lvl[r][t8 + 6] = '#';                    
 level3_ground(lvl, t8 + 5, t8 + 5, 8);        
level3_floating(lvl, t8 + 4, t8 + 5, 11);       
level3_floating(lvl, t8 + 12, t8 + 12, 5);    // blueyy
level3_ground(lvl, t8 + 13, t8 + 13, 5);   
level3_ground(lvl, t9 + 15, t9 + 17, 9);  

// screen 9
level3_ground(lvl, t9 + 0, t9 + 5, 9);      
level3_floating(lvl, t9 + 6, t9 + 7, 7);       
level3_floating(lvl, t9 + 8, t9 + 9, 5);    
level3_floating(lvl, t9 + 10, t9 + 12, 3);     
level3_ground(lvl, t9 + 10, t9 + 13, 9);      
level3_ground(lvl, t9 + 14, t9 + 15, 8);     
level3_ground(lvl, t9 + 16, t9 + 17, 7);      

// screen 10
level3_ground(lvl, t10 + 0, t10 + 4, 10);      
level3_floating(lvl, t10 + 0, t10 + 1, 6);   
level3_floating(lvl, t10 + 2, t10 + 6, 5);     
level3_ground(lvl, t10 + 8, t10 + 15, 9);    
level3_ground(lvl, t10 + 16, t10 + 17, 7); 

// screen 11
//level3_floating(lvl, t11 + 1, t11 + 9, 3);    
level3_floating(lvl, t11 + 10, t11 + 11, 2);   
level3_ground(lvl, t11 + 0, t11 + 12, 7);     
level3_ground(lvl, t11 + 13, t11 + 16, 8);     
level3_ground(lvl, t11 + 17, t11 + 17, 9);   

// screen 12
level3_ground(lvl, t12 + 0, t12 + 7, 9);      
level3_ground(lvl, t12 + 10, t12 + 13, 8);    
level3_ground(lvl, t12 + 16, t12 + 17, 6);     

// screen 13
level3_floating(lvl, t13 + 0, t13 + 1, 6);    
level3_floating(lvl, t13 + 4, t13 + 10, 4);    
level3_floating(lvl, t13 + 13, t13 + 17, 8);  

// screen 14
level3_floating(lvl, t14 + 0, t14 + 1, 8);  
level3_ground(lvl, t14 + 4, t14 + 17, 7);      

// screen 15
level3_ground(lvl, t15 + 0, t15 + 17, 9);  
level3_floating(lvl, t15 + 7, t15 + 8, 6);     
level3_floating(lvl, t15 + 14, t15 + 15, 6);  
level3_floating(lvl, t15 + 11, t15 + 12, 4);   
   
}

// draws the picture of one screen of this level
inline void draw_levelx_screen(RenderWindow& window, Sprite lvlxSprite[], int screen)
{
    window.draw(lvlxSprite[screen]);
}



int screen_x = 1152;
int screen_y = 896;




// =====================================================================================================
// NAYA MENU AUR INTERACTIVE TUTORIAL  (MENU BATCH)
// Purana "press T / V / B / N ..." wala menu hata diya. Ab proper menu hai: animated background, buttons
// (mouse se click ya Up/Down + Enter), PLAY dabane par seedha tutorial (compulsory), LEARN CONTROLS mein keys
// dabane par light hoti hain, aur tutorial ki screens (35 se 38) par live instructions ka panel aata hai.
// Sab kuch code se draw hota hai (koi nayi image nahi chahiye), sirf Assets/Data/font.ttf (HUD wala font) use hota hai.
// =====================================================================================================
const bool DEV_SHORTCUTS = false;
const bool LEVEL_SKIP = true;      // PageDown/] agla level, PageUp/[ pichla level (testing). Final submission se pehle false      // true karo to purane T / V / B / N / M / X / H / C shortcut keys wapas (sirf testing ke liye)

const int MENU_ACT_NONE = 0;
const int MENU_ACT_PLAY = 1;
const int MENU_ACT_QUIT = 2;
int menuTick = 0;           // menu ki animation ka counter
int menuSel = 0;            // kaun sa button chuna hua hai (0 PLAY, 1 LEARN CONTROLS, 2 QUIT)
int menuSfx = 0;            // 0 kuch nahi, 1 hover ki awaaz, 2 click ki awaaz (main isay bajata hai)
bool menuBackHover = false; // controls screen ka BACK button
int menuGoSel = 0;          // game over screen: 0 PLAY AGAIN, 1 MAIN MENU
const char* menuGoText[2] = { "PLAY AGAIN", "MAIN MENU" };

const float MENU_BTN_X = 376;
const float MENU_BTN_W = 400;
const float MENU_BTN_H = 68;
const float MENU_BTN_Y0 = 470;
const float MENU_BTN_GAP = 92;
const float CTRL_BACK_X = 376;
const float CTRL_BACK_Y = 770;
const float CTRL_BACK_W = 400;
const float CTRL_BACK_H = 64;
const char* menuBtnText[3] = { "PLAY", "LEARN CONTROLS", "QUIT" };

// chhota sa apna random (game ke rand() ko nahi chhedta)
unsigned int menuSeed = 12345;
int menuRand(int n)
{
    menuSeed = menuSeed * 1103515245u + 12345u;
    return (int)((menuSeed >> 16) % (unsigned int)n);
}

// number ko text mein badalta hai (std::string use kiye baghair)
void menuIntText(char* buf, int v)
{
    if (v < 0) v = 0;
    char tmp[12];
    int n = 0;
    if (v == 0) { tmp[n] = '0'; n++; }
    while (v > 0) { tmp[n] = (char)('0' + v % 10); n++; v = v / 10; }
    int k = 0;
    while (n > 0) { n--; buf[k] = tmp[n]; k++; }
    buf[k] = 0;
}

// text ko (cx, cy) par beech mein rakhta hai
void menuPlaceCentered(Text& t, float cx, float cy)
{
    FloatRect b = t.getLocalBounds();
    t.setOrigin(b.left + b.width / 2, b.top + b.height / 2);
    t.setPosition(cx, cy);
}

void menuBox(RenderWindow& window, float x, float y, float w, float h, Color fill, Color line, float lineThick)
{
    RectangleShape r(Vector2f(w, h));
    r.setPosition(x, y);
    r.setFillColor(fill);
    r.setOutlineColor(line);
    r.setOutlineThickness(lineThick);
    window.draw(r);
}

void menuDot(RenderWindow& window, float cx, float cy, float rad, Color c)
{
    CircleShape d(rad);
    d.setOrigin(rad, rad);
    d.setPosition(cx, cy);
    d.setFillColor(c);
    window.draw(d);
}

// ---------------- background: aasman, chaand, 3 parallax skyline, uthte angaare ----------------
const int MENU_EMBERS = 60;
float emberX[MENU_EMBERS];
float emberY[MENU_EMBERS];
float emberV[MENU_EMBERS];
float emberP[MENU_EMBERS];
float emberR[MENU_EMBERS];
bool emberReady = false;

void menuDrawBackground(RenderWindow& window)
{
    // aasman: upar gehra neela, neeche laal (16 pixel ki patiyan)
    for (int y = 0; y < 896; y += 16)
    {
        float t = y / 896.0f;
        int rr = 14 + (int)(112 * t * t);
        int gg = 8 + (int)(20 * t);
        int bb = 42 + (int)(8 * t) - (int)(30 * t * t);
        menuBox(window, 0, (float)y, 1152, 17, Color(rr, gg, bb), Color(0, 0, 0, 0), 0);
    }
    // laal chaand
    float pulse = 0.5f + 0.5f * std::sin(menuTick * 0.03f);
    menuDot(window, 800, 330, 200, Color(220, 50, 40, 22));
    menuDot(window, 800, 330, 160, Color(220, 60, 40, 34));
    menuDot(window, 800, 330, 120 + 4 * pulse, Color(235, 80, 50, 95));
    // 3 layer ki imaratein, door wali dheemi, qareeb wali tez
    for (int layer = 0; layer < 3; layer++)
    {
        const int N = 16;
        int bw = 90 + layer * 24;
        float speed = 0.25f + layer * 0.5f;
        float scroll = std::fmod(menuTick * speed, (float)(N * bw));
        Color col = Color(54 - layer * 20, 24 - layer * 8, 60 - layer * 22);
        for (int i = 0; i < N; i++)
        {
            float x = i * bw - scroll;
            if (x < -bw) x += N * bw;
            int h = 110 + ((i * 47 + layer * 31 + ((i * i) % 7) * 23) % (170 + layer * 40));
            float top = 896.0f - h - 20 * layer;
            menuBox(window, x, top, (float)bw - 4, (float)h + 40, col, Color(0, 0, 0, 0), 0);
            if (layer > 0)          // jalti bujhti khirkiyan
            {
                for (int k = 0; k < 6; k++)
                {
                    int wx = k % 2;
                    int wy = k / 2;
                    if (((i * 7 + k * 13 + menuTick / 90) % 5) == 0)
                        menuBox(window, x + 14 + wx * 28, top + 14 + wy * 30, 9, 12, Color(255, 200, 90, 190), Color(0, 0, 0, 0), 0);
                }
            }
        }
    }
    // uthte angaare
    if (emberReady == false)
    {
        for (int i = 0; i < MENU_EMBERS; i++)
        {
            emberX[i] = (float)menuRand(1152);
            emberY[i] = (float)menuRand(896);
            emberV[i] = 0.5f + menuRand(100) / 40.0f;
            emberP[i] = (float)menuRand(628) / 100.0f;
            emberR[i] = 1.0f + menuRand(25) / 10.0f;
        }
        emberReady = true;
    }
    for (int i = 0; i < MENU_EMBERS; i++)
    {
        emberY[i] -= emberV[i];
        emberX[i] += std::sin(emberP[i] + menuTick * 0.03f) * 0.6f;
        if (emberY[i] < -10)
        {
            emberY[i] = 906;
            emberX[i] = (float)menuRand(1152);
        }
        float a = 255.0f * (emberY[i] / 896.0f);
        if (a < 40) a = 40;
        menuDot(window, emberX[i], emberY[i], emberR[i], Color(255, 150 + menuRand(60), 40, (int)a));
    }
}

// ---------------- main menu ----------------
// mouse ghoome to us ke neeche wala button chun leta hai (hover ki awaaz ke liye menuSfx = 1)
void menuUpdateHover(RenderWindow& window)
{
    static int lastMx = -1;
    static int lastMy = -1;
    Vector2i m = Mouse::getPosition(window);
    if (m.x == lastMx && m.y == lastMy)
        return;
    lastMx = m.x;
    lastMy = m.y;
    Vector2f p = window.mapPixelToCoords(m);
    for (int i = 0; i < 3; i++)
    {
        float by = MENU_BTN_Y0 + i * MENU_BTN_GAP;
        if (p.x >= MENU_BTN_X && p.x <= MENU_BTN_X + MENU_BTN_W && p.y >= by && p.y <= by + MENU_BTN_H)
        {
            if (menuSel != i)
            {
                menuSel = i;
                menuSfx = 1;
            }
        }
    }
}

void menuDrawMain(RenderWindow& window, Font& font)
{
    menuTick++;
    menuUpdateHover(window);
    window.clear();
    menuDrawBackground(window);

    float intro = menuTick / 45.0f;                 // title upar se gir kar aata hai
    if (intro > 1) intro = 1;
    float drop = (1 - intro) * (1 - intro) * -300;
    float pulse = 0.5f + 0.5f * std::sin(menuTick * 0.06f);

    Text t;
    t.setFont(font);
    t.setStyle(Text::Bold);
    // chamak (peeche wali dhundli copy)
    t.setString("VICE");
    t.setCharacterSize(176);
    menuPlaceCentered(t, 576, 160 + drop);
    t.setFillColor(Color(255, 110, 30, (int)(40 + 70 * pulse)));
    t.setOutlineThickness(0);
    t.setScale(1.07f, 1.07f);
    window.draw(t);
    t.setScale(1, 1);
    t.setFillColor(Color(255, 196, 64));
    t.setOutlineColor(Color(110, 24, 12));
    t.setOutlineThickness(9);
    window.draw(t);

    t.setString("PROJECT DOOM");
    t.setCharacterSize(54);
    t.setStyle(Text::Regular);
    menuPlaceCentered(t, 576, 300 + drop);
    t.setFillColor(Color(236, 236, 246));
    t.setOutlineColor(Color(24, 10, 34));
    t.setOutlineThickness(5);
    window.draw(t);
    menuBox(window, 376, 352 + drop, 400, 4, Color(255, 150, 40, 220), Color(0, 0, 0, 0), 0);

    // buttons (ek ek karke andar aate hain)
    for (int i = 0; i < 3; i++)
    {
        float appear = (menuTick - 30 - i * 12) / 20.0f;
        if (appear < 0) appear = 0;
        if (appear > 1) appear = 1;
        bool sel = (menuSel == i);
        float bx = MENU_BTN_X + (1 - appear) * 500 + (sel ? 14 : 0);
        float by = MENU_BTN_Y0 + i * MENU_BTN_GAP;
        Color fill = sel ? Color(236, 140, 24) : Color(34, 24, 56, 215);
        Color line = sel ? Color(255, 214, 120) : Color(130, 100, 180);
        menuBox(window, bx, by, MENU_BTN_W, MENU_BTN_H, fill, line, 3);
        if (sel)
            menuBox(window, bx, by, 10, MENU_BTN_H, Color(255, 244, 200), Color(0, 0, 0, 0), 0);
        Text bt;
        bt.setFont(font);
        bt.setString(menuBtnText[i]);
        bt.setCharacterSize(32);
        bt.setFillColor(sel ? Color(40, 14, 6) : Color(230, 226, 245));
        menuPlaceCentered(bt, bx + MENU_BTN_W / 2, by + MENU_BTN_H / 2 - 3);
        window.draw(bt);
        if (sel)                                     // chhota ghoomta teer
        {
            Text ar;
            ar.setFont(font);
            ar.setString(">");
            ar.setCharacterSize(36);
            ar.setFillColor(Color(255, 214, 120));
            menuPlaceCentered(ar, bx - 30 + 6 * std::sin(menuTick * 0.2f), by + MENU_BTN_H / 2 - 3);
            window.draw(ar);
        }
    }
}

// ---------------- controls screen (keys dabane par light hoti hain) ----------------
void menuKey(RenderWindow& window, Font& font, float x, float y, float w, const char* label, bool lit)
{
    float off = lit ? 5.0f : 0.0f;
    menuBox(window, x, y + 6, w, 56, Color(20, 14, 30), Color(20, 14, 30), 0);       // key ka saya
    menuBox(window, x, y + off, w, 56, lit ? Color(255, 176, 44) : Color(70, 56, 104), lit ? Color(255, 240, 180) : Color(160, 140, 210), 3);
    Text t;
    t.setFont(font);
    t.setString(label);
    t.setCharacterSize(26);
    t.setFillColor(lit ? Color(40, 16, 4) : Color(240, 236, 255));
    menuPlaceCentered(t, x + w / 2, y + 26 + off);
    window.draw(t);
}

void menuLabel(RenderWindow& window, Font& font, float x, float y, const char* s, int size, Color c)
{
    Text t;
    t.setFont(font);
    t.setString(s);
    t.setCharacterSize(size);
    t.setFillColor(c);
    t.setPosition(x, y);
    window.draw(t);
}

void menuDrawControls(RenderWindow& window, Font& font)
{
    menuTick++;
    window.clear();
    menuDrawBackground(window);
    menuBox(window, 60, 150, 1032, 580, Color(8, 4, 18, 200), Color(255, 150, 40), 3);

    Text t;
    t.setFont(font);
    t.setString("CONTROLS");
    t.setCharacterSize(64);
    t.setStyle(Text::Bold);
    t.setFillColor(Color(255, 196, 64));
    t.setOutlineColor(Color(110, 24, 12));
    t.setOutlineThickness(6);
    menuPlaceCentered(t, 576, 70);
    window.draw(t);
    menuLabel(window, font, 330, 112, "Press the keys - they light up as you press them", 20, Color(190, 180, 220));

    bool kA = Keyboard::isKeyPressed(Keyboard::A);
    bool kD = Keyboard::isKeyPressed(Keyboard::D);
    bool kW = Keyboard::isKeyPressed(Keyboard::W);
    bool kS = Keyboard::isKeyPressed(Keyboard::S);
    bool kSp = Keyboard::isKeyPressed(Keyboard::Space);
    bool k1 = Keyboard::isKeyPressed(Keyboard::Num1);
    bool k2 = Keyboard::isKeyPressed(Keyboard::Num2);
    bool k3 = Keyboard::isKeyPressed(Keyboard::Num3);
    bool kJ = Keyboard::isKeyPressed(Keyboard::J);
    Color lab = Color(240, 236, 255);

    float y = 185;
    menuKey(window, font, 110, y, 56, "A", kA);
    menuKey(window, font, 176, y, 56, "D", kD);
    menuLabel(window, font, 350, y + 14, "RUN LEFT / RIGHT", 26, lab);
    y += 72;
    menuKey(window, font, 110, y, 56, "W", kW);
    menuKey(window, font, 176, y, 56, "S", kS);
    menuLabel(window, font, 350, y + 14, "CLIMB A LADDER UP / DOWN", 26, lab);
    y += 72;
    menuKey(window, font, 110, y, 56, "S", kS);
    menuLabel(window, font, 350, y + 14, "CROUCH (STANDING ON THE GROUND)", 26, lab);
    y += 72;
    menuKey(window, font, 110, y, 200, "SPACE", kSp);
    menuLabel(window, font, 350, y + 14, "JUMP  (JUMP AGAIN IN THE AIR WITH DOUBLE JUMP)", 26, lab);
    y += 72;
    menuKey(window, font, 110, y, 56, "1", k1);
    menuKey(window, font, 176, y, 56, "2", k2);
    menuKey(window, font, 242, y, 56, "3", k3);
    menuLabel(window, font, 350, y + 14, "WHIP  /  MAGNUM  /  GRENADE", 26, lab);
    y += 72;
    menuKey(window, font, 110, y, 56, "J", kJ);
    menuLabel(window, font, 350, y + 14, "ATTACK WITH THE SELECTED WEAPON", 26, lab);

    menuLabel(window, font, 110, 668, "In the game:   ENTER = back to the menu      ESC = quit", 22, Color(255, 196, 64));

    // BACK button
    Vector2f p = window.mapPixelToCoords(Mouse::getPosition(window));
    bool hov = (p.x >= CTRL_BACK_X && p.x <= CTRL_BACK_X + CTRL_BACK_W && p.y >= CTRL_BACK_Y && p.y <= CTRL_BACK_Y + CTRL_BACK_H);
    if (hov && menuBackHover == false)
        menuSfx = 1;
    menuBackHover = hov;
    menuBox(window, CTRL_BACK_X, CTRL_BACK_Y, CTRL_BACK_W, CTRL_BACK_H, hov ? Color(236, 140, 24) : Color(34, 24, 56, 215), hov ? Color(255, 214, 120) : Color(130, 100, 180), 3);
    Text bt;
    bt.setFont(font);
    bt.setString("BACK");
    bt.setCharacterSize(30);
    bt.setFillColor(hov ? Color(40, 14, 6) : Color(230, 226, 245));
    menuPlaceCentered(bt, CTRL_BACK_X + CTRL_BACK_W / 2, CTRL_BACK_Y + CTRL_BACK_H / 2 - 3);
    window.draw(bt);
}

// ---------------- events: mouse aur keyboard ----------------
// gameState: 0 main menu, 3 controls. return = MENU_ACT_PLAY / MENU_ACT_QUIT / MENU_ACT_NONE
int menuActivate(int i, int& gameState)
{
    if (i == 0)
        return MENU_ACT_PLAY;
    if (i == 1)
    {
        gameState = 3;
        return MENU_ACT_NONE;
    }
    return MENU_ACT_QUIT;
}

int menuHandleEvent(const Event& ev, RenderWindow& window, int& gameState)
{
    int act = MENU_ACT_NONE;
    if (gameState == 0)
    {
        if (ev.type == Event::KeyPressed)
        {
            if (ev.key.code == Keyboard::Up || ev.key.code == Keyboard::W)
            {
                menuSel = (menuSel + 2) % 3;
                menuSfx = 1;
            }
            else if (ev.key.code == Keyboard::Down || ev.key.code == Keyboard::S)
            {
                menuSel = (menuSel + 1) % 3;
                menuSfx = 1;
            }
            else if (ev.key.code == Keyboard::Enter || ev.key.code == Keyboard::Space)
            {
                menuSfx = 2;
                act = menuActivate(menuSel, gameState);
            }
            else if (ev.key.code == Keyboard::Escape)
                act = MENU_ACT_QUIT;
        }
        else if (ev.type == Event::MouseButtonPressed && ev.mouseButton.button == Mouse::Left)
        {
            Vector2f p = window.mapPixelToCoords(Vector2i(ev.mouseButton.x, ev.mouseButton.y));
            for (int i = 0; i < 3; i++)
            {
                float by = MENU_BTN_Y0 + i * MENU_BTN_GAP;
                if (p.x >= MENU_BTN_X && p.x <= MENU_BTN_X + MENU_BTN_W && p.y >= by && p.y <= by + MENU_BTN_H)
                {
                    menuSel = i;
                    menuSfx = 2;
                    act = menuActivate(i, gameState);
                }
            }
        }
    }
    else if (gameState == 3)
    {
        if (ev.type == Event::KeyPressed && (ev.key.code == Keyboard::Escape || ev.key.code == Keyboard::Enter))
        {
            menuSfx = 2;
            gameState = 0;
        }
        else if (ev.type == Event::MouseButtonPressed && ev.mouseButton.button == Mouse::Left)
        {
            Vector2f p = window.mapPixelToCoords(Vector2i(ev.mouseButton.x, ev.mouseButton.y));
            if (p.x >= CTRL_BACK_X && p.x <= CTRL_BACK_X + CTRL_BACK_W && p.y >= CTRL_BACK_Y && p.y <= CTRL_BACK_Y + CTRL_BACK_H)
            {
                menuSfx = 2;
                gameState = 0;
            }
        }
    }
    else if (gameState == 2)
    {
        if (ev.type == Event::KeyPressed)
        {
            if (ev.key.code == Keyboard::Up || ev.key.code == Keyboard::W || ev.key.code == Keyboard::Down || ev.key.code == Keyboard::S)
            {
                menuGoSel = 1 - menuGoSel;
                menuSfx = 1;
            }
            else if (ev.key.code == Keyboard::Enter || ev.key.code == Keyboard::Space)
            {
                menuSfx = 2;
                if (menuGoSel == 0)
                    act = MENU_ACT_PLAY;
                else
                    gameState = 0;
            }
            else if (ev.key.code == Keyboard::Escape)
                gameState = 0;
        }
        else if (ev.type == Event::MouseButtonPressed && ev.mouseButton.button == Mouse::Left)
        {
            Vector2f p = window.mapPixelToCoords(Vector2i(ev.mouseButton.x, ev.mouseButton.y));
            for (int i = 0; i < 2; i++)
            {
                float by = MENU_BTN_Y0 + i * MENU_BTN_GAP;
                if (p.x >= MENU_BTN_X && p.x <= MENU_BTN_X + MENU_BTN_W && p.y >= by && p.y <= by + MENU_BTN_H)
                {
                    menuSfx = 2;
                    if (i == 0)
                        act = MENU_ACT_PLAY;
                    else
                        gameState = 0;
                }
            }
        }
    }
    return act;
}

// ---------------- game over screen ----------------
bool menuWon = false;     // true = game jeet gaya (YOU WIN), false = Hart mar gaya (GAME OVER)

void menuDrawGameOver(RenderWindow& window, Font& font)
{
    menuTick++;
    // mouse hover
    static int lastMx = -1;
    static int lastMy = -1;
    Vector2i m = Mouse::getPosition(window);
    Vector2f p = window.mapPixelToCoords(m);
    if (m.x != lastMx || m.y != lastMy)
    {
        lastMx = m.x;
        lastMy = m.y;
        for (int i = 0; i < 2; i++)
        {
            float by = MENU_BTN_Y0 + i * MENU_BTN_GAP;
            if (p.x >= MENU_BTN_X && p.x <= MENU_BTN_X + MENU_BTN_W && p.y >= by && p.y <= by + MENU_BTN_H && menuGoSel != i)
            {
                menuGoSel = i;
                menuSfx = 1;
            }
        }
    }
    window.clear();
    menuDrawBackground(window);
    menuBox(window, 0, 0, 1152, 896, Color(40, 0, 0, 120), Color(0, 0, 0, 0), 0);      // laal parda
    float pulse = 0.5f + 0.5f * std::sin(menuTick * 0.07f);
    Text t;
    t.setFont(font);
    t.setStyle(Text::Bold);
    if (menuWon) t.setString("YOU WIN!"); else t.setString("GAME OVER");
    t.setCharacterSize(88);
    menuPlaceCentered(t, 576, 230);
    t.setFillColor(Color(230, 40, 30, (int)(45 + 60 * pulse)));
    t.setOutlineThickness(0);
    t.setScale(1.06f, 1.06f);
    window.draw(t);
    t.setScale(1, 1);
    if (menuWon) t.setFillColor(Color(250, 200, 60)); else t.setFillColor(Color(235, 60, 45));
    t.setOutlineColor(Color(60, 0, 0));
    t.setOutlineThickness(8);
    window.draw(t);
    { Text sub; sub.setFont(font); if (menuWon) sub.setString("Hart cleared Project Doom. The city is safe."); else sub.setString("Hart has fallen... but the city still needs him."); sub.setCharacterSize(18); sub.setFillColor(Color(220, 210, 235)); menuPlaceCentered(sub, 576, 335); window.draw(sub); }
    for (int i = 0; i < 2; i++)
    {
        bool sel = (menuGoSel == i);
        float by = MENU_BTN_Y0 + i * MENU_BTN_GAP;
        float bx = MENU_BTN_X + (sel ? 14 : 0);
        menuBox(window, bx, by, MENU_BTN_W, MENU_BTN_H, sel ? Color(236, 140, 24) : Color(34, 24, 56, 215), sel ? Color(255, 214, 120) : Color(130, 100, 180), 3);
        Text bt;
        bt.setFont(font);
        bt.setString(menuGoText[i]);
        bt.setCharacterSize(32);
        bt.setFillColor(sel ? Color(40, 14, 6) : Color(230, 226, 245));
        menuPlaceCentered(bt, bx + MENU_BTN_W / 2, by + MENU_BTN_H / 2 - 3);
        window.draw(bt);
    }
}

// ---------------- interactive tutorial (screens 35 se 38) ----------------
// tutorial (screens 35 se 38) ka apna saaf background: purani tasveeron mein purane instructions aur dhundla/noisy effect baked tha,
// isliye ab aasman, skyline aur zameen code se banti hai (sirf wahi blocks jo map mein hain, jaise Level 1 mein)
void tutorialDrawBackground(RenderWindow& window, char** lvl, Sprite& blockSprite, int screen, int screen_width, int cell_size)
{
    for (int y = 0; y < 896; y += 16)                // aasman: upar gehra neela, neeche garam
    {
        float t = y / 640.0f;
        if (t > 1) t = 1;
        int rr = 18 + (int)(120 * t * t);
        int gg = 20 + (int)(50 * t);
        int bb = 60 + (int)(40 * t) - (int)(50 * t * t);
        menuBox(window, 0, (float)y, 1152, 17, Color(rr, gg, bb), Color(0, 0, 0, 0), 0);
    }
    for (int i = 0; i < 40; i++)                      // taare
    {
        int sx = (i * 197 + screen * 53) % 1152;
        int sy = (i * 61 + 13) % 260;
        menuBox(window, (float)sx, (float)sy, 3, 3, Color(255, 255, 255, 150), Color(0, 0, 0, 0), 0);
    }
    for (int layer = 0; layer < 2; layer++)           // 2 layer ki skyline (hilti nahi)
    {
        int bw = 96 + layer * 30;
        Color col = (layer == 0) ? Color(52, 34, 78) : Color(30, 20, 48);
        for (int i = 0; i < 14; i++)
        {
            int h = 150 + ((i * 53 + layer * 37 + screen * 17 + ((i * i) % 5) * 29) % (200 + layer * 60));
            float x = (float)(i * bw - layer * 40);
            float top = 640.0f - h;
            menuBox(window, x, top, (float)bw - 6, (float)h, col, Color(0, 0, 0, 0), 0);
            for (int k = 0; k < 9; k++)
            {
                if (((i * 5 + k * 11 + screen) % 4) == 0)
                    menuBox(window, x + 12 + (k % 3) * 26, top + 16 + (k / 3) * 34, 10, 14, Color(255, 205, 100, 170), Color(0, 0, 0, 0), 0);
            }
        }
    }
    menuBox(window, 0, 640, 1152, 256, Color(14, 10, 24), Color(0, 0, 0, 0), 0);     // zameen ke neeche andhera
    for (int i = 0; i < 12; i++)                                                     // sahare ke khambe
        menuBox(window, (float)(i * 100 + 30), 640, 26, 256, Color(60, 28, 22), Color(0, 0, 0, 0), 0);
    int start = screen * screen_width;                                               // map ke blocks (zameen, boxes, gates)
    for (int r = 0; r < 14; r++)
    {
        for (int c = start; c < start + screen_width; c++)
        {
            char ch = lvl[r][c];
            if (ch == '#' || ch == 'z' || ch == 'y')
            {
                blockSprite.setPosition((float)((c - start) * cell_size), (float)(r * cell_size));
                window.draw(blockSprite);
            }
        }
    }
}

// upar ka live instruction panel. flags = kya key dab chuki hai (game ki apni tutPressed wali), score = coins ka score
void tutorialDraw(RenderWindow& window, Font& font, int screen, bool p1, bool p2, bool p3, bool pJ, int score)
{
    static int lastScreen = -1;
    static int ticks = 0;
    if (screen != lastScreen)
    {
        lastScreen = screen;
        ticks = 0;
    }
    ticks++;
    float slide = ticks / 20.0f;
    if (slide > 1) slide = 1;
    float oy = 14 - (1 - slide) * (1 - slide) * 180;      // upar se neeche aata hai
    float px = 146;
    float pw = 860;
    float ph = 150;
    float pulse = 0.5f + 0.5f * std::sin(ticks * 0.15f);

    const char* head = "";
    const char* line1 = "";
    const char* line2 = "";
    bool done = false;
    if (screen == 35)
    {
        head = "TRAINING 1 / 4  -  MOVE AND JUMP";
        line1 = "Run with A and D. Jump with SPACE.";
        line2 = "Now head to the right  >>>";
    }
    else if (screen == 36)
    {
        head = "TRAINING 2 / 4  -  WEAPONS";
        line1 = "Press 1, 2 and 3 to pick weapons.";
        done = (p1 && p2 && p3);
        line2 = done ? "GATE OPEN  >>>" : "Gate opens after you try all three.";
    }
    else if (screen == 37)
    {
        head = "TRAINING 3 / 4  -  ATTACK";
        line1 = "Press J to attack.";
        done = pJ;
        line2 = done ? "GATE OPEN  >>>" : "Gate opens when you strike.";
    }
    else
    {
        head = "TRAINING 4 / 4  -  COLLECT";
        line1 = "Jump up the boxes and grab coins.";
        done = (score >= 250);
        line2 = done ? "GATE OPEN  >>>  Level 1 awaits!" : "Reach 250 points to open the gate.";
    }

    Color accent = done ? Color(90, 230, 120) : Color(255, 150, 40);
    menuBox(window, px, oy, pw, ph, Color(6, 4, 16, 225), accent, 3);
    menuBox(window, px, oy, 8, ph, accent, Color(0, 0, 0, 0), 0);
    menuLabel(window, font, px + 26, oy + 10, head, 22, done ? Color(120, 240, 150) : Color(255, 196, 64));
    menuLabel(window, font, px + 26, oy + 42, line1, 20, Color(240, 236, 255));
    if (done)
        menuLabel(window, font, px + 26, oy + 68, line2, 20, Color(120, 240, 150, (int)(150 + 105 * pulse)));
    else
        menuLabel(window, font, px + 26, oy + 68, line2, 20, Color(190, 180, 220));

    // live key caps (neeche wali patti mein, text ke neeche)
    float kx = px + 26;
    float ky = oy + 90;
    if (screen == 35)
    {
        menuKey(window, font, kx, ky, 56, "A", Keyboard::isKeyPressed(Keyboard::A));
        menuKey(window, font, kx + 68, ky, 56, "D", Keyboard::isKeyPressed(Keyboard::D));
        menuKey(window, font, kx + 136, ky, 150, "SPACE", Keyboard::isKeyPressed(Keyboard::Space));
    }
    else if (screen == 36)
    {
        menuKey(window, font, kx, ky, 56, "1", p1);
        menuKey(window, font, kx + 68, ky, 56, "2", p2);
        menuKey(window, font, kx + 136, ky, 56, "3", p3);
    }
    else if (screen == 37)
    {
        menuKey(window, font, kx, ky, 56, "J", pJ || Keyboard::isKeyPressed(Keyboard::J));
    }
    else
    {
        // coins ka progress bar
        float bw = 420;
        float fill = score / 250.0f;
        if (fill > 1) fill = 1;
        menuBox(window, kx, ky + 12, bw, 30, Color(30, 22, 50), Color(160, 140, 210), 3);
        menuBox(window, kx, ky + 12, bw * fill, 30, done ? Color(90, 230, 120) : Color(255, 176, 44), Color(0, 0, 0, 0), 0);
        char num[12];
        char txt[32];
        menuIntText(num, score > 250 ? 250 : score);
        int k = 0;
        while (num[k] != 0) { txt[k] = num[k]; k++; }
        const char* tail = " / 250";
        int m = 0;
        while (tail[m] != 0) { txt[k] = tail[m]; k++; m++; }
        txt[k] = 0;
        Text t;
        t.setFont(font);
        t.setString(txt);
        t.setCharacterSize(18);
        t.setFillColor(Color(240, 236, 255));
        menuPlaceCentered(t, kx + bw / 2, ky + 27);
        window.draw(t);
    }
}

 void display_level(RenderWindow& window, char**lvl, Texture& bgTex,Sprite& bgSprite,Texture& blockTexture,Sprite& blockSprite, Sprite& vGirderSprite,Sprite& decorSprite, Sprite& ladderSprite,Sprite lvl2Sprite[], Sprite lvl3Sprite[], Sprite lvl4Sprite[],Sprite lvl0Sprite[],Sprite lvlxSprite[],int height, const int width, const int cell_size, const int screen_width, int current_screen, Sprite &whiteSprite)
{
    if (current_screen >= 39)
    {
        int lvlxIndex = current_screen - 39;     // screen 39 = first screen of levelx
        if (lvlxIndex >= 0 && lvlxIndex < 15)
            draw_levelx_screen(window, lvlxSprite, lvlxIndex);
        return;
    }

    if (current_screen >= 35)
{
    int lvl0Index = current_screen - 35;
    if (lvl0Index >= 0 && lvl0Index < 4)
    {
        tutorialDrawBackground(window, lvl, blockSprite, current_screen, screen_width, cell_size);   // NAYA: saaf background (purani tasveer mein purane instructions aur dhundla effect tha)
    }
    return;
}


         if (current_screen >= 28)
    {
        int lvl4Index = current_screen - 28;
        if (lvl4Index >= 0 && lvl4Index < 7)
        {
            window.draw(lvl4Sprite[lvl4Index]);
        }
        return;
    }


    if (current_screen >= 11)
    {
        // screen 11 se aage ka matlab level 3 ki index 0 yani pehli screen display
        int lvl3Index = current_screen - 11;

        if (lvl3Index >= 0 && lvl3Index < 17)
        {
            draw_level3_screen(window, lvl3Sprite, lvl, lvl3Index);  
             // background + broken blocks + waterfalls
             if (lvl3Index == 7) level3_planks(window);
        }
        return;   // Level 1 and 2 drawing code does not run
    }
    if (current_screen >= 6)
    {
        //current_screen jab 7ho uska matlab level 2 ki index 0 yani pehli screen display
        //current_screen jab 7 ho uska matlab level 2 ki index 1 yani doosri screen display
        int lvl2Index = current_screen - 6;
        
        if (lvl2Index >= 0 && lvl2Index < 5)
        {
            window.draw(lvl2Sprite[lvl2Index]); // Level 2 ki background screen draw karo
        }
        return; // Neeche wala Level 1 ka drawing code ab nahi chalega
    }
    window.draw(bgSprite);

    int start_column = current_screen * screen_width;
    int end_column = start_column + screen_width;

    for (int i = 0; i < height; i += 1)
    {
        for (int j = start_column; j < end_column; j += 1)
        {
            float x = (j - start_column) * cell_size;
            float y = i * cell_size;
        if (lvl[i][j] == 'H')
{
    ladderSprite.setPosition(x,y);
    window.draw(ladderSprite);
}
            else if (lvl[i][j] == '#')
            {
                blockSprite.setPosition(x, y);
                window.draw(blockSprite);
            }
            else if (lvl[i][j] == 'V')
            {
                vGirderSprite.setPosition(x, y);
                window.draw(vGirderSprite);
            }
                       else if (lvl[i][j] == 'X')
            {
                for (int k = 0; k < 8; k++)
                {
                    whiteSprite.setScale(8, 32);
                    whiteSprite.setPosition(x + k * 8, y);
                    if (k % 2 == 0)
                        whiteSprite.setColor(Color(240, 200, 40));
                    else
                        whiteSprite.setColor(Color(25, 25, 25));
                    window.draw(whiteSprite);
                }
            }
            else if (lvl[i][j] == 'P')
            {
                whiteSprite.setScale(9, 64);
                whiteSprite.setPosition(x + 27, y);
                whiteSprite.setColor(Color(190, 35, 20));
                window.draw(whiteSprite);

                whiteSprite.setScale(3, 64);
                whiteSprite.setPosition(x + 29, y);
                whiteSprite.setColor(Color(255, 100, 65));
                window.draw(whiteSprite);

                whiteSprite.setScale(15, 5);
                whiteSprite.setPosition(x + 24, y);
                whiteSprite.setColor(Color(130, 20, 15));
                window.draw(whiteSprite);
            }
                      else if (lvl[i][j] >= 'a' && lvl[i][j] <= 'z')
            {
                int index = lvl[i][j] - 'a';
                decorSprite.setTextureRect(IntRect(index * 64, 0, 64, 64));
                decorSprite.setPosition(x, y);
                window.draw(decorSprite);
            }
        }
    }
}

void player_gravity(char** lvl, float& offset_y, float& velocityY, bool& onGround, const float& gravity, float& terminal_Velocity, float& player_x, float& player_y, const int cell_size, int& Pheight, int& Pwidth)
{
    
    offset_y = player_y;
    offset_y += velocityY;

  //changed by ayesha (7 lines)
  int down_row = (int)(offset_y + Pheight) / cell_size;
    int left_col = (int)(player_x) / cell_size;
    int right_col = (int)(player_x + Pwidth) / cell_size;
    int mid_col_g = (int)(player_x + Pwidth / 2) / cell_size;

        // ceiling collision: upar jaate waqt sar kisi solid block se takraye
    if (velocityY < 0)
    {
        int head_row = (int)offset_y / cell_size;

        if (offset_y >= 0 && head_row >= 0 && head_row < 14)
        {
            char head_left  = (left_col  >= 0 && left_col  < 972) ? lvl[head_row][left_col]  : '.';
            char head_mid   = (mid_col_g >= 0 && mid_col_g < 972) ? lvl[head_row][mid_col_g] : '.';
            char head_right = (right_col >= 0 && right_col < 972) ? lvl[head_row][right_col] : '.';

            bool hitCeiling = (is_solid_tile(head_left)  && head_left  != 'H') ||
                              (is_solid_tile(head_mid)   && head_mid   != 'H') ||
                              (is_solid_tile(head_right) && head_right != 'H');

            if (hitCeiling)
            {
                player_y = (head_row + 1) * cell_size;   // block ke bilkul neeche
                velocityY = 0;
                onGround = false;
                return;                                  // floor check is frame skip
            }
        }
    }

    char bottom_left_down = (down_row >= 0 && down_row < 14 && left_col >= 0 && left_col < 972) ? lvl[down_row][left_col] : '.';
    char bottom_right_down = (down_row >= 0 && down_row < 14 && right_col >= 0 && right_col < 972) ? lvl[down_row][right_col] : '.';
    char bottom_mid_down = (down_row >= 0 && down_row < 14 && mid_col_g >= 0 && mid_col_g < 972) ? lvl[down_row][mid_col_g] : '.';

    // H ko floor mat samjho taake ladder par chadh sakein
      bool left_solid = is_solid_tile(bottom_left_down) && bottom_left_down != 'H';
      bool mid_solid = is_solid_tile(bottom_mid_down) && bottom_mid_down != 'H';
      bool right_solid = is_solid_tile(bottom_right_down) && bottom_right_down != 'H';

      if (left_solid || mid_solid || right_solid)
    {
        player_y = ((int)(offset_y + Pheight) / cell_size) * cell_size - Pheight;
        onGround = true;
    }
    else
    {
        player_y = offset_y;
        onGround = false;
    }

    //agar ladder par hai to gravity mat lagao
    int ladder_col = (int)(player_x + Pwidth / 2) / cell_size;
    int ladder_row = (int)(player_y + Pheight / 2) / cell_size;
    bool onLadder = false;
    if (ladder_col >= 0 && ladder_row >= 0 && lvl[ladder_row][ladder_col] == 'H') {
        onLadder = true;
    }

    if (!onGround && !onLadder)
    {
        velocityY += gravity;
        if (velocityY >= terminal_Velocity) velocityY = terminal_Velocity;
    }

    else if (onGround)
    {
        velocityY = 0;
    }
}

int main()
{

    RenderWindow window(VideoMode(screen_x, screen_y), "VICE: Project Doom", Style::Resize);
    window.setVerticalSyncEnabled(true);
    window.setFramerateLimit(60);

    //level specifics
    const int cell_size = 64;
    const int height = 14;
    const int width = 18;
	const int level_width = 972; //54 screens of 18 columns each = 972 columns
	int crackTimer[height][level_width] = {}; //sets a timer for the tile tu jese hi player us per chrh kr utre tu timer bnd ho and the block falls.
	const int screen_width=18;
	int current_screen=0;
	Texture decorTexture;
	Sprite decorSprite;
    char** lvl;

   

    //level and background textures and sprites
    Texture bgTex;
    Sprite bgSprite;
    Texture blockTexture;
    Sprite blockSprite;
	Texture vGirderTexture;
    Sprite vGirderSprite;
    Texture ladderTexture;
    Sprite ladderSprite;


    bgTex.loadFromFile("Assets/Data/bg-actual.png");
    bgSprite.setTexture(bgTex);
    bgSprite.setPosition(0,0);

    blockTexture.loadFromFile("Assets/Data/girder_h.png");
    blockSprite.setTexture(blockTexture);
	vGirderTexture.loadFromFile("Assets/Data/girder_v.png");   
	vGirderSprite.setTexture(vGirderTexture); 
      
        decorTexture.loadFromFile("Assets/Data/decor.png");
    decorSprite.setTexture(decorTexture);
    
    ladderTexture.loadFromFile("Assets/Data/ladder.png");
ladderSprite.setTexture(ladderTexture);


    //Music initialisation
    Music lvlMusic;

    // 6 tracks: 0 = poora game (purani mus.ogg), 1 = screen 33 boss, 2 = screen 34 boss, 3 = Phase 2 (levelx, screens 39 se 53),
    // 4 = tutorial (screens 35 se 38) NAYA, 5 = Level 3 jungle (screens 11 se 27) NAYA
    // 6 = Level 1 (screens 0 se 5), 7 = Level 2 (screens 6 se 10), 8 = Level 4 (screens 28 se 32) NAYA
    const char* trackFile[9] = { "Assets/Data/mus.ogg", "Assets/Data/boss_screen33.ogg", "Assets/Data/boss_screen34.ogg", "Assets/Data/phase2_level.ogg", "Assets/Data/tutorial.ogg", "Assets/Data/jungle_level3.ogg",
        "Assets/Data/level1_music.ogg", "Assets/Data/level2_music.ogg", "Assets/Data/level4_music.ogg" };
    const float trackVolume[9] = { 20, 20, 20, 20, 20, 20, 20, 20, 20 };   // awaaz kam ya zyada karni ho to yahan badlo
    int musicTrack = 0;

    lvlMusic.openFromFile(trackFile[0]);
    lvlMusic.setVolume(trackVolume[0]);
    lvlMusic.setLoop(true);   // gaana ab game shuru hone par chalta hai (menu par neeche wala menu ka gaana chalta hai)

    // NAYA MENU MUSIC: main menu, controls aur game over screen par yeh gaana chalta hai
    Music menuMusic;
    const float menuMusicVolume = 20;   // awaaz kam ya zyada karni ho to yeh number badlo
    if (!menuMusic.openFromFile("Assets/Data/main_menu_B.ogg"))
        cout << "Assets/Data/main_menu_B.ogg load nahi hui" << endl;
    menuMusic.setVolume(menuMusicVolume);
    menuMusic.setLoop(true);

    // NAYA MENU: button ki awaazein (hover = halki tik, click = do tone ki beep)
    SoundBuffer uiHoverBuffer;
    SoundBuffer uiClickBuffer;
    Sound uiHoverSound;
    Sound uiClickSound;
    if (!uiHoverBuffer.loadFromFile("Assets/Data/ui_hover.ogg"))
        cout << "Assets/Data/ui_hover.ogg load nahi hui" << endl;
    if (!uiClickBuffer.loadFromFile("Assets/Data/ui_click.ogg"))
        cout << "Assets/Data/ui_click.ogg load nahi hui" << endl;
    uiHoverSound.setBuffer(uiHoverBuffer);
    uiClickSound.setBuffer(uiClickBuffer);
    uiHoverSound.setVolume(50);
    uiClickSound.setVolume(70);

    //player data
    float player_x = 100;
    float player_y = 60;
	// player ki aakhri safe position yaad rakhne ke liye
    float safe_x = 100;
    float safe_y = 60;
bool onPlank = false; //added by ayesha

    const float gravity = 1;
    const float speed = 5; //for normal running speed
    const float crouch_speed = 2; //speed for movement while crouching
    const float jump_intensity=-22; //for fixing how high the player jumps

    //weapons
    int currentWeapon = 0; //0 for laser 1 for magnum and 2 for grenade
    int magnumAmmo = 10; //total ammo for magnum
    int grenadeCount = 3; //total number of ariana grenade

    bool tutPressed1 = false;
    bool tutPressed2 = false;
    bool tutPressed3 = false;
    bool tutPressedJ = false;

    bool attack = false;
    int attackTimer = 0;
    const int whipDuration = 15;
    const int whipactivefrom = 2; // whip ke kaun se frame (0 se 3) se enemy ko hit lage
    const int whipreach = 64;     // whip ka dabba player ke aage kitna lamba hai (pixels)

    Texture PlayerTexture;
    Texture CrouchTexture;
	Texture AttackTexture;
	Texture cAttackTexture;
	Texture jAttackTexture;
	Texture GunTexture;
	Texture HurtTexture;
	Texture GrenadeTexture;
	Texture jGrenadeTexture;
    Texture ClimbTexture;
    Sprite PlayerSprite;

    bool onGround = false;

    float offset_y = 0;
    float velocityY = 0;

    bool isMoving = false; //to check if the player is moving
    bool isCrouching = false; //to check if the palyer is crouching
    bool facingRight = true; //to check where the player is facing
    int animTimer = 0;
    int runFrame = 0;
    const int animDelay = 12; 

    float terminal_Velocity = 20;

    int PlayerHeight = 96;
    int PlayerWidth = 48;

	//loading textures for quinn hart (done by thadi)
	PlayerTexture.loadFromFile("Assets/quinn-sprites/movement_band_01.png");
	CrouchTexture.loadFromFile("Assets/quinn-sprites/movement_band_02_33px.png");
	AttackTexture.loadFromFile("Assets/quinn-sprites/movement_band_03.png");
	cAttackTexture.loadFromFile("Assets/quinn-sprites/movement_band_05_lower_stripe.png");
	jAttackTexture.loadFromFile("Assets/quinn-sprites/movement_band_05_upper_stripe.png");
	GunTexture.loadFromFile("Assets/quinn-sprites/movement_band_06.png");
	HurtTexture.loadFromFile("Assets/quinn-sprites/movement_band_12.png");
	GrenadeTexture.loadFromFile("Assets/quinn-sprites/grenade-throw.png");
    jGrenadeTexture.loadFromFile("Assets/quinn-sprites/movement_band_08.png");
    ClimbTexture.loadFromFile("Assets/quinn-sprites/movement_band_10.png");

	Texture grenadeSpinTexture;
    Texture grenadeFxTexture;
    Sprite grenadeSpinSprite;
    Sprite grenadeFxSprite;
    grenadeSpinTexture.loadFromFile("Assets/quinn-sprites/movement_band_07.png");
    grenadeFxTexture.loadFromFile("Assets/quinn-sprites/movement_band_09.png");
    grenadeSpinSprite.setTexture(grenadeSpinTexture);
    grenadeFxSprite.setTexture(grenadeFxTexture);
	PlayerSprite.setTexture(PlayerTexture);
	
	//creating level array
	lvl = new char* [height];
	for (int i = 0; i < height; i += 1)
	{
		lvl[i] = new char[level_width];
	}
    // level ke sary cells ko khaali (' ') kar do,cz un mein garbage data huga
	for (int i = 0; i < height; i += 1)
	{
		for (int j = 0; j < level_width; j += 1) //checking ye dalne se kya hota
		lvl[i][j] = ' ';
		
	}
	// Level 2 ki 5 screens ke arrays bana kar images load karrhe hain yahan pe
Texture lvl2Tex[5];
Sprite lvl2Sprite[5];
load_level2_screens(lvl2Tex, lvl2Sprite);

//level 3 ki pehli 9 screens add kr k load kr ri hu
Texture lvl3Tex[17];
Sprite lvl3Sprite[17];
load_level3_screens(lvl3Tex, lvl3Sprite);
level3_load_planks("Assets/Data/girder.png");

//level x ki screens load krne k liye yahan pe function call kr rhe hain
Texture lvlxTex[15];
Sprite lvlxSprite[15];
load_levelx_screens(lvlxTex, lvlxSprite);

// Pehle Level 1 (cols 0 se 107) initialize karo
initialize_level(lvl, height, 108);
for (int j = 0; j < 108 ;j += 1)
    lvl[13][j] = '#';

//Level 2 ke  background ka function call
initialize_level2_bg_only(lvl, level_width);
//making the path empty 
for (int i = 0; i < height; i++)
    for (int j = 198; j < level_width; j++)
        lvl[i][j] = '.';
// Yahan tak saara level (Level 1 + Level 2) ban chuka hai. 
//ab level 3 k columns 198 onwards initialize krenge
initialize_level3_bg_only(lvl, level_width);
initialize_level4_bg_only(lvl, level_width);
initialize_levelx_bg_only(lvl, level_width); 
// Ab hum iska ek backup bana rahe hain taake life kam hone par platforms reset ho sakein.
char** original_lvl = new char*[height];
for (int i = 0; i < height; i++) {
    original_lvl[i] = new char[level_width];
    for (int j = 0; j < level_width; j++) {
        original_lvl[i][j] = lvl[i][j];
    }
}
Texture lvl4Tex[7];
Sprite lvl4Sprite[7];
load_level4_screens(lvl4Tex, lvl4Sprite);
initialize_level4_bg_only(lvl, level_width);

Texture lvl0Tex[4];
Sprite lvl0Sprite[4];
load_level0_screens(lvl0Tex, lvl0Sprite);
initialize_level0_bg_only(lvl, level_width);
	
		// enemy ka data 
	const int maxenemies = 50;        // ek time pe max enemies 50 rkhe abhi meine
	int enemytype[maxenemies];        // har enemy ki type 1 crawler, 2 jumper, 3 insect
	float enemyX[maxenemies];         
	float enemyY[maxenemies];    
	float enemySpeedX[maxenemies];
	float enemySpeedY[maxenemies];  
	int enemyhp[maxenemies];          
	bool enemyalive[maxenemies];  
	int enemytimer[maxenemies];
    	int patrolTimer[maxenemies] = {};   // crawler/jumper: kinare par mudne ke baad kitne frame patrol karna hai
	const int respawndelay = 0;
    // marne ka effect
	const int maxeffects = 20;       // ek waqt mein zyada se zyada 20 dhamake
	float effectX[maxeffects];
	float effectY[maxeffects];
	int effecttimer[maxeffects];     // 0 = slot khaali, warna kitne frames baqi
	const int effectduration = 25;   // dhamaka 25 frames chalta hai (5 frames, har ek 5 frame tak)
	const int effectframes = 5;      // death_effect.png mein 5 frames hain

	// shuru mein saare effect slots khaali kar do
	for (int i = 0; i < maxeffects; i++)
	{
		effectX[i] = 0;
		effectY[i] = 0;
		effecttimer[i] = 0;
	}
    
    // items (coin, power-up): marne par girte hain
	const int maxitems = 20;           // ek waqt mein zyada se zyada 20 items
	int itemtype[maxitems];            // 0 = slot khaali, 1 = coin, 2 = power-up (baad mein)
	float itemX[maxitems];
	float itemY[maxitems];
	float itemSpeedX[maxitems];
	float itemSpeedY[maxitems];        // negative = upar ja raha hai
	int itemdelay[maxitems];           // itne frames baad item nazar aayega (dhamake ke khatam hone tak)
	int itemtimer[maxitems];           // nazar aane ke baad kitne frames baqi (0 par ghaib)
    int itemage[maxitems];             // item nazar aane ke baad kitne frames guzre (ghoomne aur uthane ke liye)
	const int itemlife = 420;          // item 10 second (600 frames) tak rehta hai
	const int itemdropchance = 100;    

	for (int i = 0; i < maxitems; i++)
	{
		itemtype[i] = 0;
		itemX[i] = 0;
		itemY[i] = 0;
		itemSpeedX[i] = 0;
		itemSpeedY[i] = 0;
		itemdelay[i] = 0;
		itemtimer[i] = 0;
        itemage[i] =0;
	}
    // power-up sprites: G = grenade, B = bullets
	Texture grenadeitemtexture;
	Texture bulletitemtexture;
	Sprite grenadeitemsprite;
	Sprite bulletitemsprite;
	grenadeitemtexture.loadFromFile("Assets/enemies_sprites/powerup_g.png");
	bulletitemtexture.loadFromFile("Assets/enemies_sprites/powerup_b.png");
	grenadeitemsprite.setTexture(grenadeitemtexture);
	bulletitemsprite.setTexture(bulletitemtexture);

	Texture effecttexture;
	Sprite effectsprite;
	effecttexture.loadFromFile("Assets/enemies_sprites/flash_effects.png");
	effectsprite.setTexture(effecttexture);
    // awaazein: SoundBuffer file ka data rakhta hai, Sound usay bajata hai
	SoundBuffer deathBuffer;
	SoundBuffer pickupBuffer;
	Sound deathSound;
	Sound pickupSound;
	if (!deathBuffer.loadFromFile("Assets/Data/enemy_death.ogg"))
		cout << "enemy_death.ogg load nahi hui" << endl;
	if (!pickupBuffer.loadFromFile("Assets/Data/pickup.ogg"))
		cout << "pickup.ogg load nahi hui" << endl;
	deathSound.setBuffer(deathBuffer);
	pickupSound.setBuffer(pickupBuffer);
	deathSound.setVolume(60);
	pickupSound.setVolume(60);
	// FIX BOSS SOUND: dono bosses ki apni alag marne ki awaaz (pehle normal enemy wali enemy_death.ogg bajti thi)
	// boss1_death.ogg = monster ki cheekh + dhamake + malba (3.6 s), boss2_death.ogg = energy charge + dhamake + aakhri blast (5.8 s)
	SoundBuffer boss1DeathBuffer;
	SoundBuffer boss2DeathBuffer;
	Sound boss1DeathSound;
	Sound boss2DeathSound;
	if (!boss1DeathBuffer.loadFromFile("Assets/Data/boss1_death.ogg"))
		cout << "boss1_death.ogg load nahi hui" << endl;
	if (!boss2DeathBuffer.loadFromFile("Assets/Data/boss2_death.ogg"))
		cout << "boss2_death.ogg load nahi hui" << endl;
	boss1DeathSound.setBuffer(boss1DeathBuffer);
	boss2DeathSound.setBuffer(boss2DeathBuffer);
	boss1DeathSound.setVolume(80);
	boss2DeathSound.setVolume(80);
	int fbPrevState = 0;      // FIX BOSS SOUND: screen 34 wale boss ki pichhli frame ki halat (marne ki shuruaat pakadne ke liye)
    	// item ke nazar aane ki awaazein: har type ki alag
	SoundBuffer grenadeBuffer;
	SoundBuffer bulletBuffer;
	Sound grenadeSound;
	Sound bulletSound;
	if (!grenadeBuffer.loadFromFile("Assets/Data/grenade_drop.wav"))
		cout << "grenade_drop.wav load nahi hui" << endl;
	if (!bulletBuffer.loadFromFile("Assets/Data/bullet_drop.wav"))
		cout << "bullet_drop.wav load nahi hui" << endl;
	grenadeSound.setBuffer(grenadeBuffer);
	bulletSound.setBuffer(bulletBuffer);
	grenadeSound.setVolume(60);
	bulletSound.setVolume(60);

	// coin counter (HUD Hassan banayega, abhi terminal mein dekhenge)
	int coins = 0;


	// shorow mein yeh func call sb slots khali krde ga 
	initenemies(enemytype, enemyX, enemyY, enemySpeedX, enemySpeedY, enemyhp, enemyalive, 
		enemytimer ,maxenemies);
		// temp spawn k liye yeh h 
	srand(time(0)); 
    // spawn data
	// spawn jagahein (world x, y), har screen 1152 pixel ki
	// y = platform ka upar minus enemy ki height (crawler 64, jumper 96)
	// insect: hawa mein (y 320 se 440) ya platform par khada (y = platform ka upar minus 42)
	const int totalspots = 73;    // 55 Level 1 ke + 15 jagah Level 3 ke jumper/insect ke liye + 3 jagah tutorial ki aakhri screen ke liye
	int spottype[totalspots] = {
		1,1,1,1, 2,2,2, 3,3,3,3,3,          // phli 1
		1,1,1, 2,2,2, 3,3,3,3,3,3,          // dusri 2
		2,2, 3,3,3,3,3,                     // tesri 3
		1,1, 2,2, 3,3,3,3,3,                // choti 4
		2,2, 3,3,3,3,3,3,                   // panchwi 5
		1,1, 3,3,3,3,3 };                   // chatti 6
	float spotX[totalspots] = {
		100,340,660,900, 150,300,1000, 200,500,800,150,700,
		1200,1500,1900, 1600,2000,1230, 1250,1600,1950,2150,1950,1550,
		2450,3000, 2400,2800,3100,2600,3150,
		4400,4000, 3560,4050, 3550,3900,4450,4500,4100,
		4850,5390, 4700,5050,5300,5650,5130,4900,
		6100,6800, 5900,6350,6650,6130,5800 };
	float spotY[totalspots] = {
		512,512,512,448, 480,480,416, 320,360,400,534,534,
		448,576,512, 544,480,416, 320,360,400,440,534,598,
		416,416, 320,360,400,470,470,
		448,576, 416,544, 320,360,400,470,598,
		480,416, 320,360,400,440,598,534,
		448,448, 320,360,400,470,598 };

	const int numscreens = level_width / screen_width;
	int totallimit[numscreens][4] = {};
	// doc: 4 crawler, 5 jumper, 6 insect, har game mein random screens par
	randomlimits(totallimit, numscreens, spottype, spotX, 70, screen_width * cell_size);
	// TUTORIAL ki aakhri screen (38, x = 43776 se): crawler, jumper aur insect (har ek 1), zameen row 9 par
	spottype[70] = 1;  spotX[70] = 44790;  spotY[70] = 512;   // crawler
	spottype[71] = 2;  spotX[71] = 44640;  spotY[71] = 480;   // jumper
	spottype[72] = 3;  spotX[72] = 44300;  spotY[72] = 330;   // insect (boxes ke oopar udta hai)
	totallimit[38][1] = 1;
	totallimit[38][2] = 1;
	totallimit[38][3] = 1;
	int spawned[numscreens][4] = {};   // har screen ke liye alag ginti
    float startspeedx[4] = {0, 2, -1, 3};           // shuru ki x speed (jumper 1 pixel)
	float startspeedy[4] = {0, 0, 0, 2};          // shuru ki y speed

	int spawntimer = 0; // 0 se shuru: pehli frame par hi pehla enemy aayega
	int nexttype = 1;   // pehle crawler ki bari

	// ENEMY SPRITES har type ki apni image
	Texture crawlertexture;
	Texture jumpertexture;
	Texture insecttexture;
	Sprite crawlersprite;
	Sprite jumpersprite;
	Sprite insectsprite;

	// images file se load karo
	crawlertexture.loadFromFile("Assets/enemies_sprites/crawler_walk.png"); // 2 frames wali sheet
	jumpertexture.loadFromFile("Assets/enemies_sprites/jumper_anim.png"); // 2 poses wali sheet
	insecttexture.loadFromFile("Assets/enemies_sprites/insect_fly.png");  

	// har sprite ko uski texture do
	crawlersprite.setTexture(crawlertexture);
	jumpersprite.setTexture(jumpertexture);
	insectsprite.setTexture(insecttexture);

	// scale = jitna size chahiye / image ka asli size
	crawlersprite.setScale(0.23, 0.23); // height 274 se lagbhag 64
	jumpersprite.setScale(0.25, 0.25);  // height 379 se lagbhag 96
	insectsprite.setScale(0.18, 0.18);  // width 350 se lagbhag 64
		Texture leopardtexture[2];
	Texture warriortexture[16];
	Sprite leopardsprite[2];
	Sprite warriorsprite[16];
	leopardtexture[0].loadFromFile("Assets/enemies_sprites/leopard1.png");
	leopardtexture[1].loadFromFile("Assets/enemies_sprites/leopard2.png");
	warriortexture[0].loadFromFile("Assets/enemies_sprites/warrior_walk_1.png");
	warriortexture[1].loadFromFile("Assets/enemies_sprites/warrior_walk_2.png");
	warriortexture[2].loadFromFile("Assets/enemies_sprites/warrior_walk_3.png");
	warriortexture[3].loadFromFile("Assets/enemies_sprites/warrior_walk_4.png");
	warriortexture[4].loadFromFile("Assets/enemies_sprites/warrior_walk_5.png");
	warriortexture[5].loadFromFile("Assets/enemies_sprites/warrior_walk_6.png");
	warriortexture[6].loadFromFile("Assets/enemies_sprites/warrior_walk_7.png");
	warriortexture[7].loadFromFile("Assets/enemies_sprites/warrior_walk_8.png");
	warriortexture[8].loadFromFile("Assets/enemies_sprites/warrior_fall_1.png");
	warriortexture[9].loadFromFile("Assets/enemies_sprites/warrior_fall_2.png");
	warriortexture[10].loadFromFile("Assets/enemies_sprites/warrior_fall_3.png");
	warriortexture[11].loadFromFile("Assets/enemies_sprites/warrior_fall_4.png");
	warriortexture[12].loadFromFile("Assets/enemies_sprites/warrior_leap_1.png");
	warriortexture[13].loadFromFile("Assets/enemies_sprites/warrior_leap_2.png");
	warriortexture[14].loadFromFile("Assets/enemies_sprites/warrior_leap_3.png");
	warriortexture[15].loadFromFile("Assets/enemies_sprites/warrior_leap_4.png");
	for (int i = 0; i < 2; i++)
	{
		leopardsprite[i].setTexture(leopardtexture[i]);
	}
	for (int i = 0; i < 16; i++)
		warriorsprite[i].setTexture(warriortexture[i]);
	Texture shootertexture[6];
	Sprite shootersprite[6];
	shootertexture[0].loadFromFile("Assets/enemies_sprites/shooter_aim_1.png");
	shootertexture[1].loadFromFile("Assets/enemies_sprites/shooter_aim_2.png");
	shootertexture[2].loadFromFile("Assets/enemies_sprites/shooter_shoot.png");
	shootertexture[3].loadFromFile("Assets/enemies_sprites/shooter_crouch.png");
	shootertexture[4].loadFromFile("Assets/enemies_sprites/shooter_crouch_shoot.png");
	shootertexture[5].loadFromFile("Assets/enemies_sprites/shooter_bullet.png");
	
	for (int i = 0; i < 6; i++)
		shootersprite[i].setTexture(shootertexture[i]);
	// shooter ki goli ki animation (3 frames)
	Texture e2bullettexture[3];
	Sprite e2bulletsprite[3];
	e2bullettexture[0].loadFromFile("Assets/enemies_sprites/shooter_bullet_1.png");
	e2bullettexture[1].loadFromFile("Assets/enemies_sprites/shooter_bullet_2.png");
	e2bullettexture[2].loadFromFile("Assets/enemies_sprites/shooter_bullet_3.png");
	for (int i = 0; i < 3; i++)
		e2bulletsprite[i].setTexture(e2bullettexture[i]);
	// leaping fish: 6 frames (chadhti, upar, girti) aur unki goli ke 4 frames
	Texture fishtexture[6];
	Sprite fishsprite[6];
	Texture fishshottexture[4];
	Sprite fishshotsprite[4];
	fishtexture[0].loadFromFile("Assets/enemies_sprites/fish_rise_1.png");
	fishtexture[1].loadFromFile("Assets/enemies_sprites/fish_rise_2.png");
	fishtexture[2].loadFromFile("Assets/enemies_sprites/fish_peak_1.png");
	fishtexture[3].loadFromFile("Assets/enemies_sprites/fish_peak_2.png");
	fishtexture[4].loadFromFile("Assets/enemies_sprites/fish_dive_1.png");
	fishtexture[5].loadFromFile("Assets/enemies_sprites/fish_dive_2.png");
	for (int i = 0; i < 6; i++)
		fishsprite[i].setTexture(fishtexture[i]);
	fishshottexture[0].loadFromFile("Assets/enemies_sprites/fish_shot_1.png");
	fishshottexture[1].loadFromFile("Assets/enemies_sprites/fish_shot_2.png");
	fishshottexture[2].loadFromFile("Assets/enemies_sprites/fish_shot_3.png");
	fishshottexture[3].loadFromFile("Assets/enemies_sprites/fish_shot_4.png");
	for (int i = 0; i < 4; i++)
		fishshotsprite[i].setTexture(fishshottexture[i]);
	loadlevel4sprites();   // NAYA LEVEL 4: ninja, grenadier, drone, trooper aur bomb ke sprites
	// MERGE PHASE 2: Brute, Jack, Rat, Orb Boss, Leaper ke sprites aur Level X (screens 39 se 53) ki spawn jagahein
	p2loadsprites();
	p2buildspots(lvl, LEVELX_START, level_width, cell_size);
    // enemies ki animation ka shared timer: sab enemies ke liye ek hi frame number (0 ya 1)
	int enemyanimtimer = 0;
	const int enemyanimdelay = 10; // itne frames baad frame badlega (6 frames per second: 60 / 10)
	int enemyframe = 0;            // abhi kaun sa frame dikhana hai: 0 ya 1
    	// LEVEL 2 ENEMIES ke arrays
	const int maxenemies2 = 80;
	const int level2firstscreen = 6;     // level 2 screen 6 se shuru (column 108 / 18)
	int e2type[maxenemies2];             // 1 leopard, 2 shooter, 3 warrior
	float e2X[maxenemies2];
	float e2Y[maxenemies2];
	float e2SpeedX[maxenemies2];
	float e2SpeedY[maxenemies2];
	int e2face[maxenemies2];             // 1 right, -1 left
	int e2hp[maxenemies2];               // health ka kaam agle batch mein
	bool e2alive[maxenemies2];
	int e2timer[maxenemies2];
	initenemies2(e2type, e2X, e2Y, e2SpeedX, e2SpeedY, e2face, e2hp, e2alive, e2timer, maxenemies2);

	const int maxe2bullets = 20;
	bool e2bulletActive[maxe2bullets] = { false };
	float e2bulletX[maxe2bullets] = { 0 };
	float e2bulletY[maxe2bullets] = { 0 };
	float e2bulletSpeedX[maxe2bullets] = { 0 };
	float e2bulletSpeedY[maxe2bullets] = { 0 };   // fish ki goli tirchi jati hai
	int e2bulletKind[maxe2bullets] = { 0 };       // 0 = shooter ki goli, 1 = fish ki goli
    float e2bulletLife[maxe2bullets] = { 0 };   // goli kitni der udegi (range)

	// level 2 ke 22 spawn spots: type (1 leopard, 2 shooter, 3 warrior),
	// aur wo tile (column, row) jiske upar enemy khada hoga (level2.h ke platforms ke hisaab se)
	const int totalspots2 = 80;    // 22 Level 2 ke + Level 3 ke leopard/warrior/fish (map scan se bante hain)     // 10 leopard + 4 shooter + 8 warrior
	int spot2type[totalspots2] = {
		1, 3, 3, 1,            // screen 6
		3, 2, 1,               // screen 7
		3, 1, 1, 3, 2,         // screen 8
		1, 3, 1, 2,            // screen 9
		1, 3, 3, 1, 1, 2 };    // screen 10
	int spot2col[totalspots2] = {
		115, 119, 121, 123,
		129, 134, 140,
		148, 151, 154, 159, 160,
		168, 172, 177, 179,
		182, 183, 189, 190, 193, 194 };
	int spot2row[totalspots2] = {
		9, 9, 9, 9,
		6, 6, 7,
		5, 8, 8, 9, 5,
		4, 7, 9, 6,
		9, 6, 10, 5, 10, 5 };
	bool spot2done[totalspots2] = { false };

	// ---------- LEVEL 3 ke enemies: map scan karke jagahein banao ----------
	// PDF: 10 fish, 8 warriors, 10 leopards, 7 insects, 5 jumpers. Jahan platform/gadha ho wahin, khaali screen par kuch nahi
	// endcol = Level 3 ka aakhri column + 1 (198 + 17 screens x 18 = 504). level_width ab Level 4 ke saath 612 hai,
	// wo dene se function ko 23 screens dikhti thin aur wo bina kuch banaye wapas aa jata tha
	buildlevel3spots(lvl, LEVEL3_START, LEVEL3_START + LEVEL3_SCREENS * LEVEL3_SCREEN_COLS, height, screen_width, cell_size,
		spot2type, spot2col, spot2row, spot2done, 22, totalspots2,
		spottype, spotX, spotY, 55, 70, totallimit);
	// NAYA LEVEL 4: screens 28 se 33 (column 504 se) par 4 naye enemies ki jagahein (7vi screen boss ki hai)
	buildlevel4spots(lvl, 504, 6, spot2type, spot2col, spot2row, spot2done, totalspots2);
	// TUTORIAL ki aakhri screen: Level 4 ka drone (type 7), screen 38 ke column 698 par
	for (int k = 0; k < totalspots2; k++)
	{
		if (spot2done[k] == true)
		{
			spot2type[k] = 7;
			spot2col[k] = 698;
			spot2row[k] = 9;
			spot2done[k] = false;
			break;
		}
	}

    //hud ko set kerne keliye function calling aur filhaal kuch dummy variables
    Texture hudStripTex;
    Sprite hudStripSprite;
    Font hudFont;
    Text hudText;
    Texture hudIconTex[9];
    Sprite hudIconSprite[9];
    int hudScore = 0;
    int hudLives = 3;
    int hudLevel = 1;
    bool levelClear1Given = false;   // level clear ka score sirf ek baar milega
    bool levelClear2Given = false;
    bool levelClear3Given = false;
    int hudCoins = 0;
    int hudFrames = 0;
    int hudBullets = 10;
    int hudGrenades = 3;
    bool hudSelectedWhip = true;
    bool hudSelectedPistol = false;
    bool hudSelectedGrenade = false;
    bool hudJWasDown = false;
    int hudTime = 250;
    Texture hudBarTex;
    Sprite hudBarSprite;
    int hudHp = 100;
    int hudMaxHp = 100;
	//calling functions for hud(By Hassan)
    hudSetup(hudStripTex, hudStripSprite, screen_x, screen_y, hudFont, hudText);
    hudSetupIcons(hudIconTex, hudIconSprite);
    hudSetupBar(hudBarTex, hudBarSprite);

	int hurtTimer = 0; // to make the hp decrease once every second (done by thadi)
    int invincTimer = 0; // damage ke baad 1 second tak dobara damage nahi
	int pushDir = 0; // for knockback animation (done by thadi)
	

	// for player hurt sound effect (done by thadi)
	SoundBuffer hurtBuffer;
	Sound hurtSound;
	hurtBuffer.loadFromFile("Assets/Data/player-hurt.ogg");
	hurtSound.setBuffer(hurtBuffer);
	hurtSound.setVolume(60);

	//for player lost sound effect (done by thadi)
	SoundBuffer lostBuffer;
	Sound lostSound;
	lostBuffer.loadFromFile("Assets/Data/player-lost.ogg");
	lostSound.setBuffer(lostBuffer);
	lostSound.setVolume(60);
    int lastscreen = -1;   // pichli frame mein Hart kaun si screen par tha

    bool bulletActive = false; // to check if the bullet is active (done by thadi)
    float bulletX = 0; // to store the x position
    float bulletY = 0; // to store the y position
    float bulletSpeed = 15; // to store the speed
    float bulletTravelled = 0; // to store the distance travelled
    Image whiteImage;
    whiteImage.create(1, 1, Color::White);
    Texture whiteTexture;
    whiteTexture.loadFromImage(whiteImage);
    Sprite whiteSprite;
    whiteSprite.setTexture(whiteTexture);
	Texture bulletTexture;
    Texture sparkTexture;
    Sprite bulletSprite;
    Sprite sparkSprite;
    bulletTexture.loadFromFile("Assets/quinn-sprites/bullet.png");
    sparkTexture.loadFromFile("Assets/quinn-sprites/bullet_hit.png");
    bulletSprite.setTexture(bulletTexture);
    sparkSprite.setTexture(sparkTexture);
    float sparkX = 0;
    float sparkY = 0;
    int sparkTimer = 0;   // 0 matlab spark nahi chal raha

    const int maxGrenadesInAir = 5; // ek waqt mein max 5 grenades hawa mein
    bool grenadeActive[maxGrenadesInAir] = {false};
    float grenadeX[maxGrenadesInAir] = {0};
    float grenadeY[maxGrenadesInAir] = {0};
    float grenadeSpeedX[maxGrenadesInAir] = {0};
    float grenadeSpeedY[maxGrenadesInAir] = {0};
    int grenadeTimer[maxGrenadesInAir] = {0}; // phatne ka time
    CircleShape grenadeShape; // visual ke liye shape
    grenadeShape.setRadius(8);
    grenadeShape.setFillColor(Color::Green);
	// spinning grenade ke 4 frames (movement_band_07 ke upar wale kone se)
    int spinX[4] = {133, 148, 159, 176};
    int spinW[4] = {8, 4, 8, 6};
    // explosion ke frames (movement_band_09): x position aur width
    int fxX[10] = {0, 30, 60, 86, 114, 142, 175, 200, 222, 253};
    int fxW[10] = {14, 16, 15, 15, 15, 15, 13, 7, 13, 7};
    const int boomFrames = 6;   
    const int boomFrameDelay = 4;   // har frame 4 game-frames tak dikhega
    float boomX[maxGrenadesInAir] = {0};
    float boomY[maxGrenadesInAir] = {0};
    int boomTimer[maxGrenadesInAir] = {0};

	// 0 = health, 1 = time dilation, 2 = double jump
Texture puTexture[3];
Sprite puSprite[3];
puTexture[0].loadFromFile("Assets/enemies_sprites/powerup_h.png");
puTexture[1].loadFromFile("Assets/enemies_sprites/powerup_t.png");
puTexture[2].loadFromFile("Assets/enemies_sprites/powerup_j.png");
for (int i = 0; i < 3; i++)
    puSprite[i].setTexture(puTexture[i]);

float puX[3] = {0};
float puY[3] = {0};
bool puActive[3] = {false};
int puTimer[3] = {0};     // kitne frame baqi, phir ghaib
int puAge[3] = {0};
const int puLife[3] = {360, 480, 480};         // 6s, 8s, 8s (60 frame = 1 second)
const int puDelay[3] = {2700, 2700, 3000};     // 30s, 45s, 50s baad dobara aayega (pehle 25s, 30s, 35s)
int puSpawnTimer[3] = {2700, 2700, 3000};     

// effects ke timers
int regenShield = 0;        // damage 75% kam
int timeSlowTimer = 0;      // enemies aur bullets 50% speed
int doubleJumpTimer = 0;    // double jump kitni der chalega
bool airJumpUsed = false;
bool slowFlip = false;
const int regenShieldTime = 240;   // 4 seconds
const int timeSlowTime = 420;      // 7 seconds
const int doubleJumpTime = 1200;   // 20 seconds

SoundBuffer healthBuffer;
SoundBuffer timeBuffer;
SoundBuffer jumpBuffer;
Sound healthSound;
Sound timeSound;
Sound jumpSound;
if (!healthBuffer.loadFromFile("Assets/Data/health_pickup.wav"))
    cout << "health_pickup.wav load nahi hui" << endl;
if (!timeBuffer.loadFromFile("Assets/Data/time_pickup.wav"))
    cout << "time_pickup.wav load nahi hui" << endl;
if (!jumpBuffer.loadFromFile("Assets/Data/jump_pickup.wav"))
    cout << "jump_pickup.wav load nahi hui" << endl;
healthSound.setBuffer(healthBuffer);
timeSound.setBuffer(timeBuffer);
jumpSound.setBuffer(jumpBuffer);
healthSound.setVolume(60);
timeSound.setVolume(60);
jumpSound.setVolume(60);

    // BOSS 1 (green ceiling boss)
    bool bossAlive = false;
    bool boss1Dead = false; // beat hone ke baad dobara spawn na ho
    float bossX = 0;
    float bossY = 0;
    int bossHp = 0;
    bool boss1Started = false;   // boss 1 ki health sirf pehli baar poori hoti hai, life girne ya screen chhorne par wapas poori nahi hoti
    int bossWhipCD = 0;          // whip ke ek swing se boss 1 ko sirf ek hit
    float fbSavedHp = 0;         // screen 34 wale boss ki bachi hui health (life girne par wapas wahi milti hai)
    const int bossMaxHp = 20;
    int bossFlash = 0; // hit lagne par chamakne ka timer
    int bossTimer = 0; // attack ke liye frame counter

    int bossState = 0;     // 0 = chal raha hai, 1 = ruka hua goli chala raha hai
    int bossDir = -1;      // -1 left, 1 right
    bool bbActive[3] = {false, false, false};
    float bbX[3] = {0, 0, 0};
    float bbY[3] = {0, 0, 0};
    float bbSX[3] = {-4, 0, 4};

    Texture bossTexture;
    Sprite bossSprite;
    if (!bossTexture.loadFromFile("Assets/enemies_sprites/boss2.png"))   // loading boss image
        cout << "boss2.png load nahi hui" << endl;
    bossSprite.setTexture(bossTexture);

    float bossScale = 160.0f / bossTexture.getSize().y; // boss lagbhag 160 pixel unchi
    bossSprite.setScale(bossScale, bossScale);

    const int bossW = (int)(bossTexture.getSize().x * bossScale); // collision box sprite ke barabar
    const int bossH = 160;

    // BOSS DROPS: boss ko damage lagne par kabhi kabhi health aur doosre items girte hain
    int lastBossHp = bossMaxHp;              // pichli frame mein boss 1 ki health
    float lastFbHp = 0;                      // pichli frame mein screen 34 wale boss ki health
    int bossDropCooldown = 0;                // do drops ke beech kam se kam itne frames
    const int bossDropGap = 120;             // 2 second (pehle 2.5 second)
    const int bossDropChance = 40;           // har damage par kitne percent chance se kuch girega (pehle 30)

    // NAYA LEVEL 4 FINAL BOSS (screen 34): saara data in 3 arrays mein, code enemies.h ke aakhir mein hai
    float fbf[FB_NF] = { 0 };
    int fbi[FB_NI] = { 0 };
    float fbp[FB_NP] = { 0 };
    Texture fbSheetTex;
    Texture fbProjTex;
    Sprite fbSprite;
    Sprite fbProjSprite;
    loadfinalboss(fbSheetTex, fbProjTex, fbSprite, fbProjSprite);

	Event ev;

    //Code for Menus and Stuff 

    // 0 = Main Menu/ 1 = Playing, 2 = Game Over, 3 = Controls
int gameState = 0;

Texture mainMenuTex, gameOverTex, controlsTex;
Sprite mainMenuSprite, gameOverSprite, controlsSprite;

mainMenuTex.loadFromFile("Assets/Data/mainmenu.jpeg");
mainMenuSprite.setTexture(mainMenuTex);
mainMenuSprite.setScale(1152.0f / mainMenuTex.getSize().x, 896.0f / mainMenuTex.getSize().y);
mainMenuSprite.setPosition(0, 0);

gameOverTex.loadFromFile("Assets/Data/gameover.jpeg");
gameOverSprite.setTexture(gameOverTex);
gameOverSprite.setScale(1152.0f / gameOverTex.getSize().x, 896.0f / gameOverTex.getSize().y);
gameOverSprite.setPosition(0, 0);

controlsTex.loadFromFile("Assets/Data/controls.jpeg");
controlsSprite.setTexture(controlsTex);
controlsSprite.setScale(1152.0f / controlsTex.getSize().x, 896.0f / controlsTex.getSize().y);
controlsSprite.setPosition(0, 0);

    //main loop
    while (window.isOpen())
    {

        while (window.pollEvent(ev))
        {
            if (ev.type == Event::Closed)
            {
                window.close();
            }

            // NAYA: level skip (testing ke liye). PageDown ya ] = agla level, PageUp ya [ = pichla level. Submit karte waqt LEVEL_SKIP false kar dena
            if (LEVEL_SKIP && gameState == 1 && ev.type == Event::KeyPressed &&
                (ev.key.code == Keyboard::PageDown || ev.key.code == Keyboard::RBracket ||
                 ev.key.code == Keyboard::PageUp || ev.key.code == Keyboard::LBracket))
            {
                int levelStart[6] = { 630, 0, 108, 198, 504, 702 };   // tutorial, level 1, 2, 3, 4, level X
                int nowCol = (int)(player_x / cell_size);
                int nowIdx = 1;
                if (nowCol >= 702) nowIdx = 5;
                else if (nowCol >= 630) nowIdx = 0;
                else if (nowCol >= 504) nowIdx = 4;
                else if (nowCol >= 198) nowIdx = 3;
                else if (nowCol >= 108) nowIdx = 2;
                int newIdx = nowIdx;
                if (ev.key.code == Keyboard::PageDown || ev.key.code == Keyboard::RBracket)
                {
                    if (newIdx < 5) newIdx++;
                }
                else
                {
                    if (newIdx > 0) newIdx--;
                }
                player_x = levelStart[newIdx] * cell_size + 32;
                player_y = 60;
                if (newIdx == 0)
                    player_y = 480;
                velocityY = 0;
                safe_x = player_x;
                safe_y = player_y;
                tutPressed1 = true; tutPressed2 = true; tutPressed3 = true; tutPressedJ = true;
                lastscreen = -1;                  // taake naye level ka gaana chal jaye
            }

            // NAYA MENU: main menu (state 0) aur controls screen (state 3) ke mouse aur keyboard events
            if (gameState == 0 || gameState == 2 || gameState == 3)     // 2 = game over
            {
                int menuAct = menuHandleEvent(ev, window, gameState);
                if (menuSfx == 2)
                    uiClickSound.play();
                else if (menuSfx == 1)
                    uiHoverSound.play();
                menuSfx = 0;
                if (menuAct == MENU_ACT_QUIT)
                    window.close();
                else if (menuAct == MENU_ACT_PLAY)
                {
                    // PLAY = hamesha tutorial se shuru (compulsory). Tutorial khatam hote hi Level 1 mein chala jata hai
                    player_x = 631 * cell_size + 32;
                    player_y = 480;
                    velocityY = 0;
                    safe_x = player_x;
                    safe_y = player_y;
                    hudLives = 3; hudHp = 100; hudScore = 0;
                    tutPressed1 = false; tutPressed2 = false; tutPressed3 = false; tutPressedJ = false;
                    menuWon = false;
                    lastscreen = -1;                 // taake tutorial ka gaana dobara chune
                    lvlMusic.play();
                    lvlMusic.setLoop(true);
                    gameState = 1;
                }
                if (DEV_SHORTCUTS == false || gameState != 0)
                    continue;                        // is event par menu ka kaam khatam
            }

            if (ev.type == Event::KeyPressed)
            {

                if (gameState == 0) //MAIN MENU
{
    if (ev.key.code == Keyboard::T) //tutorial (Level 0)
    {
        player_x = 631 * cell_size + 32;
        player_y = 480;
        hudLives = 3; hudHp = 100; hudScore = 0;
        lvlMusic.play();
        lvlMusic.setLoop(true);
        gameState = 1;
    }
    else if (ev.key.code == Keyboard::V) //level 1
    {
        player_x = 100;
        player_y = 60;
        hudLives = 3; hudHp = 100; hudScore = 0;
        lvlMusic.play();
        lvlMusic.setLoop(true);
        gameState = 1;
    }
    else if (ev.key.code == Keyboard::B) //level 2
    {
        player_x = 108 * cell_size + 32;
        player_y = 60;
        hudLives = 3; hudHp = 100; hudScore = 0;
        lvlMusic.play();
        lvlMusic.setLoop(true);
        gameState = 1;
    }
    else if (ev.key.code == Keyboard::N) //level 3
    {
        player_x = 198 * cell_size + 32;
        player_y = 60;
        hudLives = 3; hudHp = 100; hudScore = 0;
        lvlMusic.play();
        lvlMusic.setLoop(true);
        gameState = 1;
    }
    else if (ev.key.code == Keyboard::M) //level 4
    {
        player_x = 504 * cell_size + 32;
        player_y = 60;
        hudLives = 3; hudHp = 100; hudScore = 0;
        lvlMusic.play();
        lvlMusic.setLoop(true);
        gameState = 1;
    }
    else if (ev.key.code == Keyboard::X) // Level X
{
    player_x = 702 * cell_size + 32;
    player_y = 60;
    hudLives = 3; hudHp = 100; hudScore = 0;
    lvlMusic.play();
    lvlMusic.setLoop(true);
    gameState = 1;
}
else if (ev.key.code == Keyboard::H) // Screen 33, Row 5
    {
        player_x = 33 * screen_width * cell_size + 32;
        player_y = 5 * cell_size - PlayerHeight; // 224
        velocityY = 0;
        safe_x = player_x;
        safe_y = player_y;
        hudLives = 3; hudHp = 100; hudScore = 0;
        lvlMusic.play();
        lvlMusic.setLoop(true);
        gameState = 1;
    }
    else if (ev.key.code == Keyboard::C) //controls screen
    {
        gameState = 3;
    }
    else if (ev.key.code == Keyboard::Escape) //quit Game
    {
        window.close();
    }
}
else if (gameState == 1) //GAMEPLAY
{
    if (ev.key.code == Keyboard::Enter) // Enter  willl take u Back to Main Menu
    {
        lvlMusic.stop();
        gameState = 0;
    }
    else if (ev.key.code == Keyboard::Escape) // Esc will  Quit the Game
    {
        window.close();
    }
}
else if (gameState == 2) //GAME OVER
{
    if (ev.key.code == Keyboard::Enter) // Enter will take us to  Main Menu
    {
        gameState = 0;
    }
    else if (ev.key.code == Keyboard::Escape) // Esc  will quit the Game
    {
        window.close();
    }
}
else if (gameState == 3) //CONTROLS SCREEN
{
    if (ev.key.code == Keyboard::Enter) // Enter for Main Menu
    {
        gameState = 0;
    }
    else if (ev.key.code == Keyboard::Escape) // Esc to Quit Game
    {
        window.close();
    }
}
//screen and state decider end
				if (ev.key.code == Keyboard::Space && doubleJumpTimer > 0 && onGround == false
					 && airJumpUsed == false)
					 {
						int lc = (int)(player_x + PlayerWidth / 2) / cell_size;
						int lr = (int)(player_y + PlayerHeight / 2) / cell_size;
                        bool onLadderNow = (lc >= 0 && lc < level_width && lr >= 0 && 
							lr < height && lvl[lr][lc] == 'H');
                        if (onLadderNow == false)   // ladder par Hussain ka apna jump chalta hai
						{
                            velocityY = jump_intensity;
                            airJumpUsed = true;
						}
					}
                if(ev.key.code == Keyboard::Num1)
                {
                    currentWeapon = 0;
                    if (current_screen == 36) tutPressed1 = true;
                }
                if(ev.key.code == Keyboard::Num2)
                {
                    currentWeapon = 1;
                    if (current_screen == 36) tutPressed2 = true;
                }
                if(ev.key.code == Keyboard::Num3)
                {
                    currentWeapon = 2;
                    if (current_screen == 36) tutPressed3 = true;
                }
				if (ev.key.code == Keyboard::J &&  currentWeapon == 0  &&  attack == false)
				{
					attack = true;
				    attackTimer = 0;
				}
                  if (ev.key.code == Keyboard::J && current_screen == 37)
                {
                     tutPressedJ = true;
                }
				if (ev.key.code == Keyboard::J && currentWeapon == 1 && attack == false && magnumAmmo > 0)
				{
					attack = true;
					attackTimer = 0;
					magnumAmmo-=1;
                    bulletActive = true;
                    bulletTravelled = 0;

                    if (facingRight)
                    {
                        bulletX = player_x + PlayerWidth; // right of the player
                        bulletSpeed = 15; // right direction
                    }
                    else
                    {
                        bulletX = player_x - 12; // left of the player
                        bulletSpeed = -15; // left direction
                    }
                    if(isCrouching)
                    {
                        bulletY = player_y + 64; // from the bottom of the player
                    }
                    else
                    {
                        bulletY = player_y + 32; // from the middle of the player
                    }
				}
				if (ev.key.code == Keyboard::J && currentWeapon == 2 && attack == false && grenadeCount >0)
				{
					attack = true;
					attackTimer = 0;
					grenadeCount-=1;
					
					// grenade ko hawa mein phenko
					for (int g = 0; g < maxGrenadesInAir; g++) {
						if (grenadeActive[g] == false) {
							grenadeActive[g] = true;
							grenadeX[g] = facingRight ? player_x + PlayerWidth : player_x - 16;
							grenadeY[g] = player_y + 32;
							grenadeSpeedX[g] = facingRight ? 8 : -8; // aage ki taraf
							grenadeSpeedY[g] = -10;                  // thora upar uchhalo
							grenadeTimer[g] = 60;                    // 1 second baad phattay ga
							break;
						}
					}
				}
               
        }
    }

// NAYA MENU MUSIC: menu, controls aur game over screen par menu wala gaana, gameplay mein game ka gaana
if (gameState != 1)
{
    if (lvlMusic.getStatus() == Music::Playing)
        lvlMusic.stop();
    if (menuMusic.getStatus() != Music::Playing)
        menuMusic.play();
}
else if (menuMusic.getStatus() == Music::Playing)
    menuMusic.stop();

if (gameState != 1)
        {
            window.clear();

            if (gameState == 0)
                menuDrawMain(window, hudFont);        // NAYA MENU (purani mainMenuSprite ki jagah)
            else if (gameState == 2)
                menuDrawGameOver(window, hudFont);    // NAYA GAME OVER SCREEN (purani gameOverSprite ki jagah)
            else if (gameState == 3)
                menuDrawControls(window, hudFont);    // NAYA CONTROLS SCREEN (purani controlsSprite ki jagah)
            if (menuSfx == 1)
                uiHoverSound.play();                  // mouse kisi button par aaya
            menuSfx = 0;

            window.display();
            continue;
        }//this was for displaying the windows now.



    if (current_screen == 36)
{
    char wallTile = (tutPressed1 && tutPressed2 && tutPressed3) ? '.' : '#';
    for (int i = 0; i <= 8; i++)
    {
        lvl[i][665] = wallTile;
    }//level 0 keliye take wo 123 dabaye baghair cross na kre screen
}
if (current_screen == 37)
{
    char wallTile = tutPressedJ ? '.' : '#';
    for (int i = 0; i <= 8; i++)
    {
        lvl[i][683] = wallTile;
    }
} //level 0 keliye taake screen 3 pe jab tkk wo j na dabai level cross na ho

if (current_screen == 38)
{
    char wallTile = (hudScore >= 250) ? '.' : '#';
    for (int i = 0; i <= 8; i++)
    {
        lvl[i][701] = wallTile;
    }

    if (hudScore >= 250 && player_x  >= 701 * cell_size)
    {
        player_x = 100;
        player_y = 60;
        safe_x = 100;
        safe_y = 60;
    }
}

        //presing escape to close
        if (Keyboard::isKeyPressed(Keyboard::Escape))
        {
            window.close();
        }

        //calling the function for player movement
        player_movement(speed, PlayerWidth, jump_intensity, onGround, cell_size, level_width, player_x,
             velocityY, isMoving, facingRight, isCrouching, crouch_speed, lvl, player_y, PlayerHeight);

             if (player_y < 0)
            {
                player_y = 0;
                if (velocityY < 0)
                    velocityY = 0;
            }

        current_screen = (int)(player_x / (screen_width * cell_size));//tells abou current screen so transition can occur like 1,2,3,,,
        if (current_screen < 0) current_screen = 0;
        if (current_screen >= level_width / screen_width) current_screen = level_width / screen_width - 1;//it stops the cuurent_screen to move pasrt the last screen werna game can crash
        // Hart nayi screen par aaya: wahan ki ginti dobara banao, taake mare hue enemies wapas bulaye jayein
        if (current_screen != lastscreen)
        {
            // ---- level clear score (PDF ki table) aur HUD ka STAGE ----
            if (lastscreen >= 0 && lastscreen < 6 && current_screen >= 6 && current_screen < 35 && levelClear1Given == false)
            {
                levelClear1Given = true;
                hudScore += 1000;                  // Level 1 clear
                int secs = hudFrames / 60;         // Level 1 mein kitne second lage
                if (secs < 30) hudScore += 1200;
                else if (secs < 45) hudScore += 1000;
                else if (secs < 60) hudScore += 500;
            }
            if (lastscreen >= 6 && lastscreen < 11 && current_screen >= 11 && current_screen < 35 && levelClear2Given == false)
            {
                levelClear2Given = true;
                hudScore += 1500;                  // Level 2 clear
            }
            // screen ke hisaab se music badlo (screen 33, 34 aur Phase 2 ki apni, baqi sab ki purani)
            int wantTrack = 0;
            if (current_screen == 33) wantTrack = 1;
            else if (current_screen == 34) wantTrack = 2;
            else if (current_screen >= 39) wantTrack = 3;
            else if (current_screen >= 35) wantTrack = 4;                          // NAYA: tutorial (screens 35 se 38)
            else if (current_screen >= 11 && current_screen < 28) wantTrack = 5;   // NAYA: Level 3 jungle (screens 11 se 27)
            else if (current_screen >= 28) wantTrack = 8;                          // NAYA: Level 4 (screens 28 se 32, boss screens upar alag hain)
            else if (current_screen < 6) wantTrack = 6;                            // NAYA: Level 1 (screens 0 se 5)
            else if (current_screen < 11) wantTrack = 7;                           // NAYA: Level 2 (screens 6 se 10)
            if (wantTrack != musicTrack)
            {
                musicTrack = wantTrack;
                lvlMusic.stop();
                if (lvlMusic.openFromFile(trackFile[musicTrack]))
                {
                    lvlMusic.setVolume(trackVolume[musicTrack]);
                    lvlMusic.setLoop(true);
                    lvlMusic.play();
                }
                else
                {
                    cout << trackFile[musicTrack] << " load nahi hui" << endl;
                    if (lvlMusic.openFromFile(trackFile[0]))   // NAYA: file na mile to purana mus.ogg chale, khamoshi na ho
                    {
                        lvlMusic.setVolume(trackVolume[0]);
                        lvlMusic.setLoop(true);
                        lvlMusic.play();
                    }
                }


            }

            //For displaying stage number on the HUd
            if (current_screen >= 39) hudLevel = 5;
            else if (current_screen >= 35 ) hudLevel = 0;   // tutorial (screens 35 se 38): STAGE 0
            else if (current_screen < 6) hudLevel = 1;
            else if (current_screen < 11) hudLevel = 2;
            else if (current_screen < 28) hudLevel = 3;
            else hudLevel = 4;   // NAYA LEVEL 4: stage 4 (screen 28 se aage)
            recountspawned(current_screen, spawned, enemytype, enemyX, enemyalive, maxenemies,
                screen_width * cell_size);
            spawntimer = 30;
            lastscreen = current_screen;
        }

        float screen_player_x = player_x - (current_screen * screen_width * cell_size);
             
        bool onLadder = false;{
        int lc = (int)(player_x + PlayerWidth / 2) / cell_size;
        int lr = (int)(player_y + PlayerHeight / 2) / cell_size;
        if (lc >= 0 && lc < level_width && lr >= 0 && lr < height && lvl[lr][lc] == 'H')
        onLadder = true;}

        // ladder link between screen 14 and screen 15
        //added by ayesha
if (onLadder && current_screen == 24 && player_y < 20)         
{
    player_x = 450 * cell_size + 6 * cell_size + 10;            
    player_y = 560;
    velocityY = 0;
}
if (onLadder && current_screen == 25 && player_y >= 590)         
{
    player_x = 432 * cell_size + 9 * cell_size + 10;           
    player_y = 30;
    velocityY = 0;
}

onPlank = false;
if (current_screen == 18)
{
    int p = level3_plank_under(screen_player_x, player_y + PlayerHeight, PlayerWidth, velocityY);
    if (p != -1)
    {
        player_y = plankY[p] - PlayerHeight;     // stand on it and fall with it
        velocityY = 0;
        onGround = true;
        onPlank = true;
    }
    if (screen_player_x > 16 * cell_size && player_y < 5 * cell_size)
    {
        // top-right reached: go to the next level here
        if (levelClear3Given == false)
        {
            levelClear3Given = true;
            hudScore += 2000;                      // Level 3 clear
            if (hudLives == 3) hudScore += 5000;   // saare levels bina mare clear
        }
    }
}
    if (onLadder && current_screen == 43 && player_y < 40)
{ player_x = 792*cell_size + 16*cell_size + 10; player_y = 560; velocityY = 0; }
if (onLadder && current_screen == 44 && player_y >= 590)
{ player_x = 774*cell_size + 16*cell_size + 10; player_y = 30; velocityY = 0; }

        //calling the animation for player function 
        player_animation(PlayerSprite, animTimer, runFrame, isMoving, animDelay, facingRight, 
            screen_player_x, player_y, PlayerWidth, onGround, isCrouching, CrouchTexture, PlayerTexture, 
            AttackTexture, attack, attackTimer, cAttackTexture, jAttackTexture, currentWeapon, GunTexture, magnumAmmo, hurtTimer,
             HurtTexture, grenadeCount, GrenadeTexture, jGrenadeTexture ,onLadder, ClimbTexture);
        // whip chal raha ho aur uska active frame aa gaya ho to enemies ko check karo
        // attackTimer / 4 = abhi whip ka kaun sa frame hai (0 se 3)
        if (currentWeapon == 0 && attack == true && attackTimer / 4 >= whipactivefrom)
        {
            float hitx;
            if (facingRight == true)
                hitx = player_x + PlayerWidth;  // whip player ke right mein
            else
                hitx = player_x - whipreach;    // whip player ke left mein
        

        int killed = checkenemyhit(hitx, player_y, whipreach, PlayerHeight, enemytype, enemyX,
         enemyY, enemyalive, enemytimer, maxenemies, respawndelay, effectX, effectY,
        effecttimer, maxeffects, effectduration, itemtype, itemX, itemY, itemSpeedX,
        itemSpeedY, itemdelay, itemtimer, maxitems, itemlife, itemdropchance, ((current_screen >= 35 && current_screen < 39) ? 0 : hudLevel));
        if (killed > 0) { deathSound.play(); hudScore += killed; }   // whip se Level 1 enemy mare to awaaz aur score

        int killed2 = checkenemyhit2(hitx, player_y, whipreach, PlayerHeight, e2type, e2X,
             e2Y, e2alive, e2timer, maxenemies2, effectX, effectY, effecttimer, maxeffects, 
             effectduration, itemtype, itemX, itemY, itemSpeedX, itemSpeedY, itemdelay, itemtimer, maxitems, itemlife, itemdropchance, ((current_screen >= 35 && current_screen < 39) ? 0 : hudLevel));
        if (killed2 > 0) { deathSound.play(); hudScore += killed2; }  
        // MERGE PHASE 2: whip se naye enemies (damage 1)
        int killed3 = p2hit(hitx, player_y, whipreach, PlayerHeight, 1, effectX, effectY, effecttimer, maxeffects, effectduration, itemtype, itemX, itemY, itemSpeedX, itemSpeedY, itemdelay, itemtimer, maxitems, itemlife, itemdropchance);
        if (killed3 > 0) { deathSound.play(); hudScore += killed3; }
        checkbosshit(hitx, player_y, whipreach, PlayerHeight, 0, fbf, fbi);   // NAYA LEVEL 4 FINAL BOSS: whip 0.25
        if (bossAlive && bossWhipCD <= 0 && boxoverlap(hitx, player_y, whipreach, PlayerHeight, bossX, bossY, bossW, bossH))
        {
            bossHp -= 1;          // screen 33 ke boss ko whip se 1 damage (goli 2, grenade 5)
            bossFlash = 10;
            bossWhipCD = 14;
        }

        // whip can break the yellow blocks of Level 3.....(done by ayesha)
               break_blocks_in_rect(lvl, hitx, player_y - 100, whipreach, PlayerHeight + 112);   // 100 pixel upar tak bhi (sar ke oopar wale blocks)
        }
                // bullet can break the yellow blocks of Level 3(done by ayesha)
                if (bulletActive == true)
        {
            float left = bulletX;
            float width = 12;
            if (bulletSpeed > 0)
                width = 12 + bulletSpeed;           // going right: also cover this frame's step
            else
            {
                left = bulletX + bulletSpeed;       // going left (speed is negative)
                width = 12 - bulletSpeed;
            }

            if (break_blocks_in_rect(lvl, left, bulletY - 16, width, 72) > 0)
            {
                bulletActive = false;               // bullet disappears when it breaks a block
            }
        }
          //gernades destroying the yellow blocks (done by ayesha)
                for (int g = 0; g < maxGrenadesInAir; g++)
        {
            if (grenadeActive[g] == true && grenadeTimer[g] <= 3)      // about to explode
            {
                break_blocks_in_area(lvl, grenadeX[g], grenadeY[g], 130);
            }
        }
        //calling the player attack function
        player_attack(attack, attackTimer, whipDuration);

        window.clear();
        if (timeSlowTimer > 0)
        bgSprite.setColor(Color(120, 160, 255));   // background neela
        else
        bgSprite.setColor(Color::White);           // normal


     display_level(window, lvl, bgTex, bgSprite, blockTexture, blockSprite, vGirderSprite, decorSprite, ladderSprite,lvl2Sprite,lvl3Sprite,lvl4Sprite,lvl0Sprite , lvlxSprite,height,width, cell_size, screen_width, current_screen,whiteSprite);
        // this is for checking the fall and respawning (done by thadi) 
         if (player_y + PlayerHeight > 760)
        {
            // Player pit mein gira: damage lagao aur usi platform ke kinare wapas bhejo
            if (regenShield > 0) hudHp -= 5; else hudHp -= 20;
            player_x = safe_x; // Wapas usi corner par jahan se gira tha
            player_y = safe_y; 
            velocityY = 0;
        }

        player_gravity(lvl, offset_y, velocityY, onGround, gravity, terminal_Velocity, player_x,
                       player_y, cell_size, PlayerHeight, PlayerWidth);

         onPlank = false;
    if (current_screen == 18)
{
    int p = level3_plank_under(screen_player_x, player_y + PlayerHeight, PlayerWidth, velocityY);
    if (p != -1)
       {
         player_y = plankY[p] - PlayerHeight;
        velocityY = 0;
        onGround = true;
        onPlank = true;
        }
}            

if (current_screen == 27 && player_x + PlayerWidth >= 503 * cell_size)
{
    player_x = 504 * cell_size;
    player_y = 288; //transition bw level 3 and 4
}

    if (current_screen == 28 && player_y <= 10 && player_x >= 514 * cell_size)
{
    player_x = 530 * cell_size;
    player_y = 544;
}//for level 4 from screen 1 to go to screen 2(Added by Hassan)
if (current_screen == 29 && player_x + PlayerWidth >= 539 * cell_size && player_y < 6 * cell_size)
{
    player_x = 540 * cell_size;
    player_y = 224; // row 5 * 64 - PlayerHeight (96) = 224
}//for level 4 to go from screen 2 to screen3 (Added by Hassan)
if (current_screen == 30 && player_x + PlayerWidth / 2 >= 557 * cell_size && player_y + PlayerHeight >= 10 * cell_size)
{
    player_x = 567 * cell_size;
    player_y = 0;
}//for level 4 screen 3 ladder bottom to screen 4 top ladder (Added by Hassan)
if (current_screen == 31 && player_y >= 540 && player_x >= 573 * cell_size)
{
    player_x = 592 * cell_size;
    player_y = 0;
}//for level 4 screen 4 to 5 transition(Done by Hassan)
if (current_screen == 32 && player_y >= 540 && player_x >= 591 * cell_size)
{
    player_x = 610 * cell_size;
    player_y = 0;
}//for level 4 screen 5 to 6 transition(Done by Hassan)

if (current_screen == 29 && player_y >= 550 && player_x >= 530 * cell_size && player_x <= 535 * cell_size)
{
    player_x = 515 * cell_size;
    player_y = 25;
}//level 4 screen 2 to 1 by hassan

// Screen 3 left edge (col 540) -> Screen 2 upper-right edge (col 537)
if (current_screen == 30 && player_x <= 540 * cell_size && player_y < 6 * cell_size)
{
    player_x = 537 * cell_size;
    player_y = 224;
}//level 4 screen 3 to 2 by hassan
if (current_screen == 33 && player_x + PlayerWidth >= 612 * cell_size - 8 && player_y >= 200 && player_y <= 350)
{
    player_x = 613 * cell_size;
    player_y = 480; // row 9 * 64 - PlayerHeight (96)
}//for boss level transition(Added by Hassan ofc)

    // boss 1: level 4 ki chhati screen par (current_screen 33)
    if (current_screen == 33 && bossAlive == false && boss1Dead == false)
    {
        bossAlive = true;
        if (boss1Started == false)
        {
            bossHp = bossMaxHp;
            boss1Started = true;
        }
        bossX = 603 * cell_size - bossW / 2;
        bossY = 130;
        bossTimer = 0;
        bossFlash = 0;
        bossState = 0;
        bossDir = -1;
    }
    if (current_screen != 33)
        bossAlive = false; // screen chhorne par hat jaye

    // NAYA LEVEL 4 FINAL BOSS: screen 34 par bulao, screen chhorne par hata do
    if (current_screen == 34 && fbi[FI_ACTIVE] == 0 && fbi[FI_DEAD] == 0)
    {
        fbspawn(fbf, fbi, fbp, 34 * screen_width * cell_size);
        if (fbSavedHp > 0)
            fbf[FB_HP] = fbSavedHp;   // pehle ki bachi hui health, poori nahi
    }
    if (current_screen != 34 && fbi[FI_ACTIVE] == 1)
        fbreset(fbf, fbi, fbp);

    // FIX: final boss marne ke baad screen 34 ki right deewar khul jati hai aur aage Level X shuru hota hai
    if (current_screen == 34 && fbi[FI_DEAD] == 1)
    {
        for (int r = 4; r <= 8; r++)
            lvl[r][35 * screen_width - 1] = '.';
        if (player_x + PlayerWidth > 35 * screen_width * cell_size - 40)
        {
            player_x = LEVELX_START * cell_size + 32;
            player_y = 60;
            velocityY = 0;
            safe_x = player_x;
            safe_y = player_y;
            hudScore += 3000;             // Level 4 clear ka bonus
            current_screen = (int)(player_x / (screen_width * cell_size));
        }
    }
    // FIX: Level X ki aakhri screen ke right kinare par pahunchne se game jeet jata hai
    if (current_screen == 53 && player_x + PlayerWidth > level_width * cell_size - 80)
    {
        hudScore += 5000;
        lvlMusic.stop();
        menuWon = true;
        menuGoSel = 0;
        gameState = 2;
    }

        // Jab player zameen par ho, to uski position save karo
        if (onGround && !onPlank) {   //edited by ayesha to not save the position when on plank
           safe_x = player_x;
           safe_y = player_y;
		   airJumpUsed = false;
		}			   

        
        int feet_row = (int)(player_y + PlayerHeight) / cell_size;
        int mid_col = (int)(player_x + PlayerWidth / 2) / cell_size;

        // the player steps on a cracked girder: countdown start hojati hi
        if (onGround && feet_row < height && (lvl[feet_row][mid_col] == 'z' || lvl[feet_row][mid_col] == 'y') && crackTimer[feet_row][mid_col] == 0)
    crackTimer[feet_row][mid_col] = 30;     // 30 frames = half a second

        //countdown starts when countdown becomes zero the block falls and the place becomes empty
          for (int i = 0; i < height; i++)
        {
            for (int j = 0; j < level_width; j++)
            {
                          if (crackTimer[i][j] > 0)
                {
                    crackTimer[i][j]--;
                    if (crackTimer[i][j] == 0)//zer0 hone ka mtlb the player moved beyond it tu block falls down
                    {
                        lvl[i][j] = '.';
                        crackTimer[i][j] = -80; //before -40
                    }
                }
                else if (crackTimer[i][j] < 0)
                {
                    crackTimer[i][j]++;
                    decorSprite.setTextureRect(IntRect(25 * 64, 0, 64, 64));
                    decorSprite.setPosition(j * cell_size - current_screen * screen_width * cell_size,
                                            i * cell_size + (80 + crackTimer[i][j]) );//makes the block fall slowly so wo suddenly vanish na hojaye                                            //before 40        //removed *2   
                    window.draw(decorSprite);
                }
            }
        }
       
            
            
            
        // enemies ki animation: har enemyanimdelay frames baad frame 0 se 1, 1 se 0
		slowFlip = !slowFlip;                      // har frame true/false badalta hai
        if (timeSlowTimer == 0 || slowFlip)        // slow mode mein 2 mein se sirf 1 frame
        enemyanimtimer++;
		if (enemyanimtimer >= enemyanimdelay)
		{
			enemyanimtimer = 0;
			enemyframe = 1 - enemyframe;
		}
        // naye enemies bulao (timer aur limit ke hisaab se)
		updatespawner(spawntimer, nexttype, totallimit, spawned, startspeedx, startspeedy,
			spottype, spotX, spotY, totalspots, current_screen, screen_width * cell_size,
			enemytype, enemyX, enemyY, enemySpeedX, enemySpeedY, enemyhp, enemyalive,
			enemytimer, maxenemies,player_x + PlayerWidth / 2);
        // mare hue enemies ko timer khatam hone par wapas bulao
		updaterespawn(enemytype, enemyX, enemyY, enemySpeedX, enemySpeedY, enemyhp,
			enemyalive, enemytimer, maxenemies, spottype, spotX, spotY, totalspots,
			startspeedx, startspeedy, screen_width * cell_size);   
	    // yeh enemies ko pehle chalaye ga phir agla func osko banayega
	    // enemies chalao: ab level, y position aur grid ki size bhi chahiye
		if (timeSlowTimer == 0 || slowFlip)
		updateenemies(lvl, enemytype, enemyX, enemyY, enemySpeedX, enemySpeedY, enemyalive,
		maxenemies, screen_width * cell_size, cell_size, height, player_x + PlayerWidth / 2,
		player_y + PlayerHeight, patrolTimer);
        		//LEVEL 2 enemies: bante hain aur chalte hain
		updatespawner2(lvl, spot2done, spot2type, spot2col, spot2row, totalspots2,
			current_screen, level2firstscreen, screen_width * cell_size, cell_size,
			player_x + PlayerWidth / 2, e2type, e2X, e2Y, e2SpeedX, e2SpeedY,
			e2face, e2hp, e2alive, e2timer, maxenemies2);
				if (timeSlowTimer == 0 || slowFlip)    // time dilation: 50% speed
		updateenemies2(lvl, e2type, e2X, e2Y, e2SpeedX, e2SpeedY, e2face, e2alive,
				e2timer, maxenemies2, screen_width * cell_size, cell_size, height,
				player_x + PlayerWidth / 2, player_y + PlayerHeight,
				e2bulletActive, e2bulletX, e2bulletY, e2bulletSpeedX, e2bulletLife, maxe2bullets,
				e2bulletSpeedY, e2bulletKind);

    // NAYA LEVEL 4 FINAL BOSS: chalao (marne par 5000 score)
    if (fbi[FI_ACTIVE] == 1 && (timeSlowTimer == 0 || slowFlip))
    {
        int fbScore = fbupdate(lvl, fbf, fbi, fbp, 34 * screen_width * cell_size,
            player_x + PlayerWidth / 2, player_y + PlayerHeight / 2, cell_size, height);
        // FIX BOSS SOUND: boss 2 ki marne ki awaaz us waqt shuru jab dhamake wali halat (state 6) shuru ho, aakhir mein nahi
        if (fbi[FI_STATE] == 6 && fbPrevState != 6)
            boss2DeathSound.play();
        fbPrevState = fbi[FI_STATE];
        if (fbScore > 0)
        {
            hudScore += fbScore;       // (pehle yahan normal deathSound bajta tha, ab boss2DeathSound upar bajta hai)
        }
    }
    else if (fbi[FI_ACTIVE] == 0 && fbi[FI_DEAD] == 0)
    {
        fbPrevState = 0;
        boss2DeathSound.stop();        // screen chhor di, marne ki awaaz beech mein band
    }

    if (bossFlash > 0)
        bossFlash--;
    if (bossWhipCD > 0)
        bossWhipCD--;

    if (bossAlive && bossHp <= 0)
    {
        bossAlive = false;
        boss1Dead = true;          // dobara spawn nahi hoga
        boss1DeathSound.play();    // FIX BOSS SOUND: boss 1 ki apni awaaz
        hudScore += 500;
        for (int k = 0; k < 3; k++)
            bbActive[k] = false;
    }

                if (bossAlive)
    {
        if (bossState == 0)
        {
            bossX += bossDir * 3;
            bossTimer++;

            // kinare par pahunche to wahin se ulta mud jaye
            if (bossX < 600 * cell_size)
            {
                bossX = 600 * cell_size;
                bossDir = 1;
            }
            if (bossX > 606 * cell_size - bossW)
            {
                bossX = 606 * cell_size - bossW;
                bossDir = -1;
            }

            // 90 se 150 frames chalne ke baad kisi bhi jagah ruk jaye
            if (bossTimer >= 90 + rand() % 60)
            {
                bossState = 1;
                bossTimer = 0;
            }
        }
        else
        {
            bossTimer++;
            if (bossTimer == 30)               // 3 goliyan banao
            {
                for (int k = 0; k < 3; k++)
                {
                    bbActive[k] = true;
                    bbX[k] = bossX + bossW / 2;
                    bbY[k] = bossY + bossH;
                }
            }
            if (bossTimer == 70)
            {
                bossState = 0;
                bossTimer = 0;
                if (rand() % 2 == 0)           // kabhi ulti taraf, kabhi usi taraf
                    bossDir = -bossDir;
            }
        }
    }

        // jo crawler ya jumper neeche gir gaya (y 700 se paar) usay bina drop ke hata do, spawner naya bulayega
		for (int i = 0; i < maxenemies; i++)
		{
			if (enemyalive[i] == true && enemytype[i] != 3 && enemyY[i] + enemyheight(enemytype[i]) > 700)
			{
				int fellscreen = (int)((enemyX[i] + 32) / (screen_width * cell_size));
				if (spawned[fellscreen][enemytype[i]] > 0)
					spawned[fellscreen][enemytype[i]]--;
				enemyalive[i] = false;
			}
		}

		if (hurtTimer > 0 ) // related to player damage (done by thadi)
		{
			hurtTimer--;
		}
		// damage ke baad 1 second ka invincibility timer (naya)
		if (invincTimer > 0)
		{
			invincTimer--;
		}
		if (regenShield > 0) regenShield--;
        if (timeSlowTimer > 0) timeSlowTimer--;
        if (doubleJumpTimer > 0) doubleJumpTimer--;
		// this is for handling the damage after the hero hits the enemy (done by thadi)
		for (int i = 0; i < maxenemies; i++)
			{
				if(enemyalive[i] != true){
					continue;
				}
				int width = 64;
				int height = 64;
				if(enemytype[i] == 2){
					height = 96;
				}
				if(player_x < enemyX[i] + width &&
					 player_x +PlayerWidth > enemyX[i] &&
					  player_y < enemyY[i] + height &&
					   player_y + PlayerHeight > enemyY[i])
				{
					if(invincTimer == 0) // CHANGE 2: pehle hurtTimer == 0 tha
					{
						hurtSound.play();
						if (regenShield > 0) hudHp -= 1; else hudHp -= 5;   // regen shield: 75% kam
						hurtTimer = 12;    // CHANGE 3: pehle hurtTimer += 10 tha (dhakka aur hurt pose ke frames)
						invincTimer = 90;  // CHANGE 3: 1 second tak dobara damage nahi
						if (player_x + PlayerWidth / 2 < enemyX[i] + width / 2)
						{
							pushDir = -1;
						}
						else
						{
							pushDir = 1;
						}
					}
				}
			}
            // leopard aur warrior chhoone par damage
            for (int i = 0; i < maxenemies2; i++) {
                if (e2alive[i] != true || e2type[i] == 2 || (e2type[i] == 4 && e2Y[i] + enemyheight2(4) / 2 >= fishwaterY)
                   || (e2type[i] >= 5 && e2contactdamage4(e2type[i], e2timer[i]) == 0))   // NAYA LEVEL 4: ghayab ninja ya chakkar khata trooper
                   continue;                                  // shooter touch se damage nahi deta, sirf goli se
            int ew = enemywidth2(e2type[i]);
            if (invincTimer == 0 && boxoverlap(player_x, player_y, PlayerWidth, PlayerHeight,
                                       e2X[i], e2Y[i], ew, enemyheight2(e2type[i]))) {
                 hurtSound.play();
                 int dmg = 10;
                 if (e2type[i] >= 5) dmg = e2contactdamage4(e2type[i], e2timer[i]);   // NAYA LEVEL 4
                 if (e2type[i] == 1) dmg = 8;               // leopard 8, warrior 10 (doc mein number nahi, tum badal sakte ho)
                 if (regenShield > 0) hudHp -= dmg / 4; else hudHp -= dmg;
                 hurtTimer = 12;
                 invincTimer = 90;
                if (player_x + PlayerWidth / 2 < e2X[i] + ew / 2) pushDir = -1;
                else pushDir = 1;
    }
}

            if (bossAlive && invincTimer == 0 &&
                boxoverlap(player_x, player_y, PlayerWidth, PlayerHeight, bossX, bossY, bossW, bossH))
            {
                hurtSound.play();
                if (regenShield > 0) hudHp -= 2; else hudHp -= 8;
                hurtTimer = 12;
                invincTimer = 90;
                if (player_x + PlayerWidth / 2 < bossX + bossW / 2) pushDir = -1;
                else pushDir = 1;
            }

            // NAYA LEVEL 4 FINAL BOSS: uski goliyan aur jism se damage
            {
                int fbDmg = fbplayerdamage(fbf, fbi, fbp, player_x, player_y, PlayerWidth, PlayerHeight, invincTimer == 0, pushDir);
                if (fbDmg > 0)
                {
                    hurtSound.play();
                    if (regenShield > 0) hudHp -= fbDmg / 4; else hudHp -= fbDmg;
                    hurtTimer = 12;
                    invincTimer = 90;
                }
            }

            // MERGE PHASE 2: Level X (screens 39 se 53) ke enemies: spawner, booby-trapped tiles, harkat aur Hart ko damage
            if (current_screen >= 39)
            {
                if (timeSlowTimer == 0 || slowFlip)
                {
                    p2checktraps(player_x + PlayerWidth / 2, player_y + PlayerHeight, onGround, current_screen, screen_width * cell_size);
                    p2updatespawner(p2spotX, p2spotY, p2nspots, current_screen, screen_width * cell_size, player_x + PlayerWidth / 2);
                    int p2dmg = p2update(lvl, cell_size, height, screen_width * cell_size,
                        player_x, player_y, PlayerWidth, PlayerHeight, invincTimer == 0, pushDir);
                    if (p2dmg > 0)
                    {
                        hurtSound.play();
                        if (regenShield > 0) hudHp -= p2dmg / 4; else hudHp -= p2dmg;
                        hurtTimer = 12;
                        invincTimer = 90;
                    }
                }
                if (p2bossunlocked == false && p2bossready())
                {
                    p2bossunlocked = true;
                    cout << "PHASE 2: boss stage unlock ho gaya (2 Brute, 3 Jack, 3 Rat, 4 Orb, 2 Leaper pichhle 2 minute mein)" << endl;
                }
            }
            else if (p2count > 0 || p2bcount > 0 || p2kcount > 0 || p2cycle > 0)
                p2leavelevel();      // Level X se bahar: sab enemies delete

            // NAYA LEVEL 4: grenadier ke bombs ka update aur damage
            if (timeSlowTimer == 0 || slowFlip)
            {
                int bombDmg = updatebombs4(lvl, cell_size, height, level_width, player_x, player_y, PlayerWidth, PlayerHeight, invincTimer == 0, pushDir);
                if (bombDmg > 0)
                {
                    hurtSound.play();
                    if (regenShield > 0) hudHp -= bombDmg / 4; else hudHp -= bombDmg;
                    hurtTimer = 12;
                    invincTimer = 90;
                }
            }
			if (hurtTimer > 0)
			{
			// CHANGE 4: pehle sidha player_x += pushDir * 9 tha, ab girder ya deewar aaye to ruk jata hai
			float newx = player_x + pushDir * 6;
			float frontx;
			if (pushDir > 0)
				frontx = newx + PlayerWidth;
			else
				frontx = newx;
			int pushcol = (int)frontx / cell_size;
			if (frontx >= 0 && pushcol < level_width)
			{
				int headrow = (int)player_y / cell_size;
				int midrow = (int)(player_y + PlayerHeight / 2) / cell_size;
				int feetrow = (int)(player_y + PlayerHeight - 1) / cell_size;
				if (isgirder(lvl[headrow][pushcol]) == false && isgirder(lvl[midrow][pushcol]) == false
					&& isgirder(lvl[feetrow][pushcol]) == false)
					player_x = newx;
			}

			float maxX = level_width * cell_size - PlayerWidth - 1;
			if (player_x < 0)
				player_x = 0;
			if (player_x > maxX)
				player_x = maxX;
			}

if (hudHp <= 0) // this is for when the lives end and the game stops
{
    hudLives -= 1;

    if(hudLives > 0)
    {
        hudHp=hudMaxHp;
        fbreset(fbf, fbi, fbp);   // NAYA LEVEL 4 FINAL BOSS: Hart mara to boss dobara shuru (screen 34 par khud wapas aa jayega)
		regenShield = 0;
        timeSlowTimer = 0;
        doubleJumpTimer = 0;
        invincTimer =90;
        
        // Player ko screen ke start par le jao 
        player_x = current_screen * screen_width * cell_size + 100; 
        player_y = 0;
        velocityY = 0;

        // CHANGE: Saare platforms wapas apni asal jagah par le aao (taake start wala platform wapas aajaye)
        for (int i = 0; i < height; i++) {
            for (int j = 0; j < level_width; j++) {
                lvl[i][j] = original_lvl[i][j];
                crackTimer[i][j] = 0; // timer bhi reset karo
            }
        }
    }
    else
    {
        lvlMusic.stop();
        lostSound.play();
        sleep(lostBuffer.getDuration());
       menuWon = false;
       gameState = 2;
       menuGoSel = 0;
    
    }
}

       	int coinsgot = 0;
		int grenadesgot = 0;
		int bulletsgot = 0;
		int healthgot = 0;
		int tdgot = 0;
		int djgot = 0;
		collectitems(itemtype, itemX, itemY, itemdelay, itemage, maxitems, player_x, player_y,
			PlayerWidth, PlayerHeight, coinsgot, grenadesgot, bulletsgot, healthgot, tdgot, djgot);
		if (coinsgot > 0 || grenadesgot > 0 || bulletsgot > 0)
		{
			coins += coinsgot;
			grenadeCount += grenadesgot * 3;   // = 1 grenade
			magnumAmmo += bulletsgot * 10;      // = 2 bullets
			
			if (coinsgot > 0)
			pickupSound.play();       // coin: zip wali pickup.ogg
			if (grenadesgot > 0)
			grenadeSound.play();      // grenade (G) ki apni awaaz
			if (bulletsgot > 0)
			bulletSound.play();       // bullet (B) ki apni awaaz
			cout << "coins: " << coins << " grenades: " << grenadeCount
				<< " ammo: " << magnumAmmo << endl;
		}
		// level ke hisaab se random powerups: time dilation Level 2 se, double jump Level 3 se
		if (hudLevel < 2 && puActive[1] == false) puSpawnTimer[1] = puDelay[1];
		if (hudLevel < 3 && puActive[2] == false) puSpawnTimer[2] = puDelay[2];
		// FIX BOSS LEVEL: boss screens (33, 34) par random health powerup tab hi aaye jab HP 50 se kam ho (pehle har 30 second baad aata tha)
		if ((current_screen == 33 || current_screen == 34) && puActive[0] == false && hudHp > 50 && puSpawnTimer[0] < 900)
			puSpawnTimer[0] = 900;
		bool puGot[3] = {false, false, false};
        if (current_screen >= 35 && current_screen < 39)   // tutorial (screens 35 se 38): random powerups nahi aayenge
        {
            for (int p = 0; p < 3; p++)
            {
                puActive[p] = false;
                puSpawnTimer[p] = puDelay[p];
            }
        }
        else
        updatepowerups(puX, puY, puActive, puTimer, puAge, puSpawnTimer, puLife, puDelay, puGot,
        lvl, cell_size, height, level_width, screen_width, current_screen,
        player_x, player_y, PlayerWidth, PlayerHeight);
        if (puGot[0])   // health
		{
         hudHp += 100;
         if (hudHp > hudMaxHp)   // bar 100 par hi rukti hai, isliye HP bhi 100 par rok di
         hudHp = hudMaxHp;
         regenShield = regenShieldTime;
         healthSound.play();}
        if (puGot[1])   // time dilation
        {
        timeSlowTimer = timeSlowTime;
        timeSound.play();}
        if (puGot[2])   // double jump
		{
        doubleJumpTimer = doubleJumpTime;
        airJumpUsed = false;
        jumpSound.play();}

		// enemy se gire hue health / time dilation / double jump items ka asar (random wale powerups jaisa hi)
		if (healthgot > 0)
		{
			hudHp += 100;
			if (hudHp > hudMaxHp)
				hudHp = hudMaxHp;
			regenShield = regenShieldTime;
			healthSound.play();
		}
		if (tdgot > 0)
		{
			timeSlowTimer = timeSlowTime;
			timeSound.play();
		}
		if (djgot > 0)
		{
			doubleJumpTimer = doubleJumpTime;
			airJumpUsed = false;
			jumpSound.play();
		}

       	updateitems(lvl, itemtype, itemX, itemY, itemSpeedX, itemSpeedY,
			itemdelay, itemtimer, itemage, maxitems, cell_size, height);
        // enemies, items aur effects world coordinates mein hain: camera ko current screen par rakho
		View worldview(FloatRect(current_screen * screen_width * cell_size, 0, screen_x, screen_y));
		window.setView(worldview);    
		drawenemies(window, crawlersprite, jumpersprite, insectsprite, enemytype, 
			enemyX, enemyY, enemySpeedX, enemySpeedY, enemyalive, maxenemies,enemyframe);
        drawenemies2(window, leopardsprite, warriorsprite, shootersprite,
			e2type, e2X, e2Y, e2SpeedY, e2timer, e2face, e2alive, maxenemies2, enemyframe, fishsprite);   
        drawbombs4(window);   // NAYA LEVEL 4: grenadier ke bomb aur dhamake
        p2drawall(window);    // MERGE PHASE 2: Brute, Jack, Rat, Orb Boss, Leaper aur unki goliyan
        if (fbi[FI_ACTIVE] == 1)
            fbdraw(window, fbSprite, fbProjSprite, fbf, fbi, fbp);   // NAYA LEVEL 4 FINAL BOSS

        if (bossAlive)
        {
            if (bossFlash > 0) bossSprite.setColor(Color(255, 120, 120));
            else bossSprite.setColor(Color::White);
            bossSprite.setPosition(bossX, bossY);
            window.draw(bossSprite);
        }

        drawitems(window, grenadeitemsprite, bulletitemsprite, itemtype, itemX, itemY,
			itemdelay, itemtimer, itemage, maxitems, puSprite);
		drawpowerups(window, puSprite, puX, puY, puActive, puTimer, puAge);	
        // marne ke dhamake draw idher huta h
		draweffects(window, effectsprite, effectX, effectY, effecttimer,
             maxeffects, effectduration, effectframes); 
			
			float timeScale = 1.0f;
            if (timeSlowTimer > 0) timeScale = 0.5f; 

            if(bulletActive) // shows the bullet on screen (added by thadi)
            {
                bulletX += bulletSpeed * timeScale;
                bulletTravelled += 15 * timeScale;
                if (bulletTravelled >= 250)
                {
                    bulletActive = false;
                }
				 // goli ko deewar ya girder se takrane par ghaib karna cz aar paar nahi krna
                int bulletCol = (int)bulletX / cell_size;
                int bulletRow = (int)bulletY / cell_size;
                if (bulletCol < 0 || bulletCol >= level_width || bulletRow < 0
					 || bulletRow >= height || is_solid_tile(lvl[bulletRow][bulletCol]))
                {
                    bulletActive = false; // goli deewar mein lag kar ruk gayi
					sparkX = bulletX; sparkY = bulletY; sparkTimer = 12;
                }
				// magnum goli kisi enemy ko lage to enemy mar jaye aur goli ghaib (goli ka dabba 12 x 6)
                if (bulletActive == true)
                {
                    int bulletkill = checkenemyhit(bulletX, bulletY, 12, 6, enemytype, enemyX,
                        enemyY, enemyalive, enemytimer, maxenemies, respawndelay, effectX, 
                        effectY,effecttimer, maxeffects, effectduration, itemtype, itemX, 
                        itemY, itemSpeedX,
                        itemSpeedY, itemdelay, itemtimer, maxitems, itemlife, itemdropchance, ((current_screen >= 35 && current_screen < 39) ? 0 : hudLevel));
                    if (bulletkill > 0)
                    {
                        deathSound.play();
                        hudScore += bulletkill;
                        bulletActive = false;
						sparkX = bulletX; sparkY = bulletY; sparkTimer = 12;
                    }    
                    int bulletkill2 = checkenemyhit2(bulletX, bulletY, 12, 6, e2type, e2X, e2Y,
                         e2alive, e2timer, maxenemies2, effectX, effectY, effecttimer, 
                         maxeffects, effectduration, itemtype, itemX, itemY, itemSpeedX, itemSpeedY, itemdelay, itemtimer, maxitems, itemlife, itemdropchance, ((current_screen >= 35 && current_screen < 39) ? 0 : hudLevel));
                    if (bulletkill2 > 0) { deathSound.play(); hudScore += bulletkill2; bulletActive = false; sparkTimer = 12; sparkX = bulletX; sparkY = bulletY; }
                    // MERGE PHASE 2: magnum goli se naye enemies (damage 1), goli takrane par ghaib
                    if (bulletActive)
                    {
                        int bulletkill3 = p2hit(bulletX, bulletY, 12, 6, 1, effectX, effectY, effecttimer, maxeffects, effectduration, itemtype, itemX, itemY, itemSpeedX, itemSpeedY, itemdelay, itemtimer, maxitems, itemlife, itemdropchance);
                        if (bulletkill3 > 0) { deathSound.play(); hudScore += bulletkill3; }
                        if (p2lasthit) { bulletActive = false; sparkTimer = 12; sparkX = bulletX; sparkY = bulletY; }
                    }

                    if (bossAlive && bulletActive &&
                        boxoverlap(bulletX, bulletY, 12, 6, bossX, bossY, bossW, bossH))
                    {
                        bossHp -= 2;
                        bossFlash = 10;
                        bulletActive = false;
                        sparkX = bulletX; sparkY = bulletY; sparkTimer = 12;
                    }
                    // NAYA LEVEL 4 FINAL BOSS: magnum goli 0.1
                    if (bulletActive && checkbosshit(bulletX, bulletY, 12, 6, 1, fbf, fbi) > 0)
                    {
                        bulletActive = false;
                        sparkX = bulletX; sparkY = bulletY; sparkTimer = 12;
                    }
                }

                if (bulletSpeed > 0){
                   bulletSprite.setScale(1, 1);
                   bulletSprite.setPosition(bulletX, bulletY);}
                else{
                   bulletSprite.setScale(-1, 1);              // left ki taraf ulta
                   bulletSprite.setPosition(bulletX + 12, bulletY);}
                window.draw(bulletSprite);
            }   // Hart ki magnum goli ka block yahan khatam: dushman ki goli ab alag chalti hai
			for (int b = 0; b < maxe2bullets; b++) {
				if (e2bulletActive[b] == true) {
					e2bulletX[b] += e2bulletSpeedX[b] * timeScale; // timeScale slow-motion ke liye
					e2bulletY[b] += e2bulletSpeedY[b] * timeScale; // fish ki goli tirchi chalti hai
                    e2bulletLife[b] -= timeScale;                  // range khatam to ghaib
                if (e2bulletLife[b] <= 0) e2bulletActive[b] = false;
					
					// Goli screen se bahar ya deewar se takraye to ghaib
					int bcol = (int)e2bulletX[b] / cell_size;
					int brow = (int)e2bulletY[b] / cell_size;
					if (bcol < 0 || bcol >= level_width || brow < 0 || brow >= height || is_solid_tile(lvl[brow][bcol])) {
						e2bulletActive[b] = false;
					}

					// Goli player ko lage to damage
					if (e2bulletActive[b] && boxoverlap(e2bulletX[b], e2bulletY[b], 16, 8, player_x, player_y, PlayerWidth, PlayerHeight)) {
						e2bulletActive[b] = false;
						if (invincTimer == 0) {
							hurtSound.play();
							if (regenShield > 0) hudHp -= 2; else hudHp -= 10; // goli se 10 damage
							hurtTimer = 12;
							invincTimer = 90;
							// Dhakka
							if (player_x + PlayerWidth / 2 < e2bulletX[b]) pushDir = -1;
							else pushDir = 1;
						}
					}

					// Goli draw karo
					if (e2bulletActive[b]) {

                        if (e2bulletKind[b] == 1)   // fish ki goli: 4 frames ghumti hui, 60 x 60 ka sprite goli ke dabbe ke beech mein
                        {
                            int fframe = ((int)e2bulletLife[b] / 4) % 4;
                            fishshotsprite[fframe].setPosition(e2bulletX[b] + 8 - 30, e2bulletY[b] + 4 - 30);
                            window.draw(fishshotsprite[fframe]);
                        }
                        else
                        {
                            int bframe = ((int)e2bulletLife[b] / 3) % 3;
                            float bdir = (e2bulletSpeedX[b] > 0) ? 1.0f : -1.0f;
                            e2bulletsprite[bframe].setScale(bdir, 1.0f);
                            e2bulletsprite[bframe].setPosition(e2bulletX[b] + 8 - bdir * 20, e2bulletY[b] - 4);
                            window.draw(e2bulletsprite[bframe]);
                        }
					}
				}
			}
            for (int k = 0; k < 3; k++)
            {
                if (bbActive[k] == false)
                    continue;
                bbX[k] += bbSX[k];
                bbY[k] += 4;

                if (boxoverlap(bbX[k], bbY[k], 14, 14, player_x, player_y, PlayerWidth, PlayerHeight)) // taakey green calls player ko wajein
                {
                    bbActive[k] = false;
                    if (invincTimer == 0)
                    {
                        hurtSound.play();
                        if (regenShield > 0) hudHp -= 2; else hudHp -= 10;
                        hurtTimer = 12;
                        invincTimer = 90;
                        if (player_x + PlayerWidth / 2 < bbX[k]) pushDir = -1;
                        else pushDir = 1;
                    }
                    continue;
                }

                if (bbY[k] > 576)
                    bbActive[k] = false;
                whiteSprite.setScale(14, 14);
                whiteSprite.setColor(Color(120, 255, 120));
                whiteSprite.setPosition(bbX[k], bbY[k]);
                window.draw(whiteSprite);
            }
			// -----------------------------------------
			if (sparkTimer > 0){
                int sp = (12 - sparkTimer) / 3;            // 0 se 3
                sparkSprite.setTextureRect(IntRect(sp * 16, 0, 16, 16));
                sparkSprite.setOrigin(8, 8);
                sparkSprite.setScale(2, 2);
                sparkSprite.setPosition(sparkX, sparkY);
                window.draw(sparkSprite);
                sparkTimer--;}
		    
			// grenade logic kuch khas samjh nhi ayi thadi iski khod dhek le ek dfa warna 
			// change krlein mein ne zameen wala kaam iska ai se krwaya
            for (int g = 0; g < maxGrenadesInAir; g++) {
                if (grenadeActive[g]) {
                    grenadeTimer[g]--;
                    grenadeX[g] += grenadeSpeedX[g];
                    grenadeY[g] += grenadeSpeedY[g];
                    grenadeSpeedY[g] += 1; // gravity

                    // zameen ya girder par girna aur bounce karna
                    int grow = (int)(grenadeY[g] + 16) / cell_size;
                    int gcol = (int)(grenadeX[g] + 8) / cell_size;
                    if (grow < height && gcol >= 0 && gcol < level_width && is_solid_tile(lvl[grow][gcol])) {
                        grenadeY[g] = grow * cell_size - 16;
                        grenadeSpeedY[g] = -grenadeSpeedY[g] * 0.4f; // bounce
                        grenadeSpeedX[g] *= 0.6f; // friction
                        if (std::abs(grenadeSpeedY[g]) < 2) grenadeSpeedY[g] = 0;
                    }

                    // timer 0 hone par dhamaka
                    if (grenadeTimer[g] <= 0) {
                        grenadeActive[g] = false;
						boomX[g] = grenadeX[g] + 8;
                        boomY[g] = grenadeY[g] + 8;
                        boomTimer[g] = boomFrames * boomFrameDelay;
                        // dhamake ka dabba 128x128

                        int killed = checkenemyhit(grenadeX[g] - 64, grenadeY[g] - 64, 128, 128, enemytype, 
                            enemyX, enemyY, enemyalive, enemytimer, maxenemies, respawndelay, 
                            effectX, effectY, effecttimer, maxeffects, effectduration, itemtype, itemX, 
                            itemY, itemSpeedX, itemSpeedY, itemdelay, itemtimer, maxitems, itemlife, itemdropchance, ((current_screen >= 35 && current_screen < 39) ? 0 : hudLevel));
                        if (killed > 0) {
                            deathSound.play();
                            hudScore += killed;
                        }    
                        int killed2 = checkenemyhit2(grenadeX[g] - 64, grenadeY[g] - 64, 128, 128, e2type, e2X, e2Y, e2alive, e2timer, maxenemies2, effectX, effectY, effecttimer, maxeffects, effectduration, itemtype, itemX, itemY, itemSpeedX, itemSpeedY, itemdelay, itemtimer, maxitems, itemlife, itemdropchance, ((current_screen >= 35 && current_screen < 39) ? 0 : hudLevel));
                        if (killed2 > 0) { deathSound.play(); hudScore += killed2; }    
                        
                        // MERGE PHASE 2: grenade se naye enemies (damage 3)
                        int killed3 = p2hit(grenadeX[g] - 64, grenadeY[g] - 64, 128, 128, 3, effectX, effectY, effecttimer, maxeffects, effectduration, itemtype, itemX, itemY, itemSpeedX, itemSpeedY, itemdelay, itemtimer, maxitems, itemlife, itemdropchance);
                        if (killed3 > 0) { deathSound.play(); hudScore += killed3; }

                        if (bossAlive && boxoverlap(grenadeX[g] - 64, grenadeY[g] - 64, 128, 128, bossX, bossY, bossW, bossH))
                        {
                            bossHp -= 5;
                            bossFlash = 10;
                        }
                        checkbosshit(grenadeX[g] - 64, grenadeY[g] - 64, 128, 128, 2, fbf, fbi);   // NAYA LEVEL 4 FINAL BOSS: grenade 1.0
                    }

                    // draw grenade if still active
                    if (grenadeActive[g]) {
                        int spinFrame = (grenadeTimer[g] / 3) % 4;    // 3 frame baad spin frame badlo
                    grenadeSpinSprite.setTextureRect(IntRect(spinX[spinFrame], 0, spinW[spinFrame], 8));
                    grenadeSpinSprite.setOrigin(spinW[spinFrame] / 2.0f, 4); // sprite ka center
                    grenadeSpinSprite.setScale(3, 3);
                    grenadeSpinSprite.setPosition(grenadeX[g] + 8, grenadeY[g] + 8);
                    window.draw(grenadeSpinSprite);
                    }
                    }
					if (boomTimer[g] > 0)

                {
                 int bf = (boomFrames * boomFrameDelay - boomTimer[g]) / boomFrameDelay; // abhi kaun sa frame (0 se shuru)
                 if (bf >= boomFrames) bf = boomFrames - 1;
                    grenadeFxSprite.setTextureRect(IntRect(fxX[bf], 0, fxW[bf], 17));
                    grenadeFxSprite.setOrigin(fxW[bf] / 2.0f, 8.5f);
                    grenadeFxSprite.setScale(7, 7);                // 17 px x 7 = lagbhag 120 px, tumhare 128 dabbe ke barabar
                    grenadeFxSprite.setPosition(boomX[g], boomY[g]);


                    window.draw(grenadeFxSprite);
                    boomTimer[g]--;}
            }	
        window.setView(window.getDefaultView());   // camera wapas, taake Hart sahi draw ho 

		
		// damage ke baad jab tak invincibility chal rahi hai, 
		//player blink kare (4 frame dikhe, 4 frame gayab)
		if (regenShield > 0) PlayerSprite.setColor(Color(150, 255, 170));
        else PlayerSprite.setColor(Color::White);
		if (invincTimer == 0 || (invincTimer / 4) % 2 == 0)
			window.draw(PlayerSprite);
		 //HUD everytime update and phir draw(Added by Hassan)
        // BOSS DROPS: pichli frame se boss ki health kam hui to kabhi kabhi item girao
        if (bossDropCooldown > 0) bossDropCooldown--;
        bool bossHurt = false;
        float bossDropX = 0;
        float bossDropY = 0;
        if (bossAlive && bossHp < lastBossHp)
        {
            bossHurt = true;
            bossDropX = bossX + bossW / 2;
            bossDropY = bossY + bossH;
        }
        if (fbi[FI_ACTIVE] == 1 && fbf[FB_HP] < lastFbHp)
        {
            bossHurt = true;
            bossDropX = fbf[FB_X] + FB_W / 2;
            bossDropY = fbf[FB_Y] + FB_H / 2;
        }
        lastBossHp = bossAlive ? bossHp : 0;
        lastFbHp = (fbi[FI_ACTIVE] == 1) ? fbf[FB_HP] : fbf[FB_MAXHP];
        if (fbi[FI_ACTIVE] == 1)
            fbSavedHp = fbf[FB_HP];
        if (bossHurt == true && bossDropCooldown <= 0 && rand() % 100 < bossDropChance)
        {
            int dropType;
            if (hudHp * 100 / hudMaxHp < 50)   // health kam hai to health zyada girti hai
                dropType = pickitem(10, 25, 30, 25, 5, 5);   // FIX: health kam ho tab bhi health 50 nahi, 25 percent (grenade/bullets ka hissa barha)
            else
                dropType = pickitem(20, 38, 38, 0, 2, 2);    // FIX: health theek ho to health bilkul nahi girti, zyada tar grenade aur bullets
            spawnitem(bossDropX - 12, bossDropY, dropType, itemtype, itemX, itemY, itemSpeedX, itemSpeedY,
                itemdelay, itemtimer, maxitems, itemlife, effectduration);
            bossDropCooldown = bossDropGap;
        }

        if (current_screen < 35 || current_screen >= 39)   // tutorial (screens 35 se 38) mein timer nahi chalta
            hudUpdate(hudFrames, hudTime);//ye hud ki values ko update krne keliye hua hai func call
        hudDraw(window, hudStripSprite, hudText, hudIconSprite, hudScore, magnumAmmo, 
			grenadeCount, hudLives, hudLevel, coins, currentWeapon == 0, currentWeapon == 1,
			 currentWeapon == 2, hudTime, hudBarSprite, (hudHp > hudMaxHp ? hudMaxHp : hudHp), hudMaxHp);//ye hud ko draw krne keliye function call hua
        if (current_screen >= 35 && current_screen < 39)   // NAYA MENU BATCH: tutorial ka live instruction panel (upar)
            tutorialDraw(window, hudFont, current_screen, tutPressed1, tutPressed2, tutPressed3, tutPressedJ, hudScore);
        if (fbi[FI_ACTIVE] == 1)
            hudDrawBossBar(window, hudBarSprite, fbf[FB_HP], fbf[FB_MAXHP]);
        else if (bossAlive == true && current_screen == 33)
            hudDrawBossBar(window, hudBarSprite, (float)bossHp, (float)bossMaxHp);   // screen 33 boss ki health, "E" bar mein   // NAYA LEVEL 4 FINAL BOSS: "E" bar
        window.display();
	}

    //stopping music and deleting level array
    lvlMusic.stop();
    menuMusic.stop();
    for (int i = 0; i < height; i++)
    {
        delete[] lvl[i];
    }
    delete[] lvl;
    p2freeall();     // MERGE PHASE 2
    p2freespots();

    return 0;
}