
#include<SFML/Graphics.hpp>
#include<SFML/Window.hpp>

#include<iostream>
#include<vector>;

int W = 1600, H = 750;

using namespace sf;
using namespace std;

sf::RenderWindow window(sf::VideoMode(W, H), "My window");
Text tankHero;
Font font;
sf::Texture tank, background, cop, gun, gun_up, heart, enemy_1, enemy_2,enemy_3;
Sprite _enemy_1, _enemy_2, _enemy_3, _enemy_4, _enemy_5;
Texture wid, len;
Texture wid1, len1;
Texture wid2, len2;
float timer = 0, delay = 0.3, timer1 = 0;
void enemy_move();
class node
{
public:

	float x, y;
	CircleShape s;
	node()
	{

		s.setFillColor(Color::Red);
		s.setPosition(130, 600);
		s.setRadius(5);
		x = 0;
		y = 0;

	}


};

class stack
{
	node *arr;
	int item = 0;
public:
	stack()
	{
		cout << "done" << endl;
		item = 0;
		arr = new node[5];
	}
	void push(node  s)
	{
		cout << "push" << endl;
		arr[item] = s;
		item++;
	}
	node pop()
	{
		--item;
		return arr[item];

	}
	bool empty()
	{
		if (item == 0)
			return true;
	}


};
//enemyposition
void select();
Vector2f currentSpeed;
Vector2f   normalizedDirenemy1;
Vector2f position;
RectangleShape crash;
RectangleShape crash2;
void Moveenemyposition(Sprite &s);
void Moveenemyposition2(Sprite &s, Sprite &f);
int xPos, yPos, px, py;
int xenemy2, yenemy2;
Vector2f enemyposition;
Vector2f  enemyposition2;

Vector2f currentSpeed2;

//levels//design 1
Texture level1, level2, level3_1, level3_2, level4, level5;
////design 2////
Texture d2_100, d2_600, d2_300, d2_270, d2_300_, d2_270_;
/////desin 3////
Texture d3_130, d3_300, d3_695;
// show

Sprite temp1, temp2, temp3, temp4, temp5, tank1, background1, u, d, r, l, gun_upp1, gun_upp2, gun_upp3, gun_upp4, gun_upp5, heart1, heart2, heart3;
stack guunn;

node  temp_1, temp_2, temp_3, temp_4, temp_5;

//Clock clock;
//Time time;
//int direction = 0;
//int v = 10, a = 5;
int n = 9;
float x, y, orgin_x, orgin_y;


class player
{
private:
	int x, y, angle = 0;
	Sprite tank;
public:


	void SetValue(int X, int Y)
	{
		x = X;
		y = Y;
	}
	void moveUp(Sprite &s);
	void moveDown(Sprite &s);
	void moveLeft(Sprite &s);
	void moveRight(Sprite &s);
	void shoot(node& n, float x = 0, float y = 0);
	//void Guns();
	int getX()
	{
		return x;
	}
	int getY()
	{
		return y;
	}
	int getAngle()
	{
		return angle;
	}
	void setAngle(int a)
	{
		angle = a;
	}
	bool move(Sprite);
	bool move1(CircleShape);
	void guuuns();




}p1, p2, enemy;

class shooting
{
	public:
	vector<CircleShape>shoot;
	CircleShape bullet;
	int speed = 6;
	float maxspeed;
	
	shooting()
	{
		bullet.setFillColor(Color::Red);
		bullet.setRadius(5.f);
		//bullet.setPosition(200,300);
		shoot.push_back(CircleShape(bullet));
		//cout<<
		
	}
	
	shooting (Vector2f enemy)
	{
		bullet.setFillColor(Color::Blue);
		bullet.setRadius(5.f);
		
		shoot.push_back(CircleShape(bullet));
		
	}
	void movebullet()
	{
		float f =200 ;
		Vector2f ff = normalizedDirenemy1 * f;
		/*ff.x = currentSpeed.x * 20;
		ff.y = currentSpeed.y * 20;*/
		
		shoot.push_back(CircleShape(bullet));
	
			
				for (size_t i = 0; i < shoot.size(); i++)
				{
					shoot[i].setPosition(enemyposition.x,enemyposition.y);
					shoot[i].move(ff);
					/*if (shoot[i].getPosition().x <0|| shoot[i].getPosition().x >window.getSize().x || shoot[i].getPosition().y<0 || shoot[i].getPosition().y>window.getSize().y)
					{
						shoot.erase(shoot.begin()+1);
					}*/
					
				}
				

			

		

	}



}bu;





void draw()
{
	gun_upp1.setTexture(gun_up);
	gun_upp1.setPosition(30, 15);
	gun_upp2.setTexture(gun_up);
	gun_upp2.setPosition(120, 15);
	gun_upp3.setTexture(gun_up);
	gun_upp3.setPosition(210, 15);
	gun_upp4.setTexture(gun_up);
	gun_upp4.setPosition(300, 15);
	gun_upp5.setTexture(gun_up);
	gun_upp5.setPosition(390, 15);
	heart1.setTexture(heart);
	heart1.setPosition(1170, 5);
	heart2.setTexture(heart);
	heart2.setPosition(1310, 5);
	heart3.setTexture(heart);
	heart3.setPosition(1450, 5);
	//frame 1
	if (n <= 5)
	{
		l.setTexture(len);
		r.setTexture(len);
		d.setTexture(wid);
		u.setTexture(wid);
		u.setPosition(0, 150);
		d.setPosition(0, 885);
		l.setPosition(0, 150);
		r.setPosition(1535, 150);
	}
	///////frame 2
	else if (n <= 10)
	{
		l.setTexture(len2);
		r.setTexture(len2);
		d.setTexture(wid2);
		u.setTexture(wid2);
		u.setPosition(65, 150);
		d.setPosition(65, 885);
		l.setPosition(0, 150);
		r.setPosition(1535, 150);
	}
	////// frame 3
	else if (n <= 15)
	{

		l.setTexture(len1);
		r.setTexture(len1);
		d.setTexture(wid1);
		u.setTexture(wid1);
		u.setPosition(65, 150);
		d.setPosition(65, 885);
		l.setPosition(0, 150);
		r.setPosition(1535, 150);

	}
	else
	{
	}




	if (n == 1)
	{
		temp1.setTexture(level1);
		temp1.setPosition(0, 525);
		_enemy_1.setTexture(enemy_1);
		_enemy_1.setPosition(300, 300);

		tank1.setPosition(130, 800);
		crash.setPosition(300, 250);
		crash.setSize(Vector2f(1250, 410));
		p2.setAngle(90);
	}
	if (n == 2)
	{
		temp1.setTexture(level2);
		temp2.setTexture(level2);
		temp1.setPosition(65, 525);
		temp2.setPosition(965, 525);
		_enemy_1.setTexture(enemy_1);
		_enemy_1.setPosition(214, 298);
		crash.setPosition(100, 200);
		crash.setSize(Vector2f(1500, 410));
	}
	if (n == 3)
	{
		temp1.setTexture(level3_1);
		temp2.setTexture(level3_2);
		temp1.setPosition(250, 520);
		temp2.setPosition(766, 215);
		_enemy_1.setTexture(enemy_1);
		_enemy_2.setTexture(enemy_1);
		_enemy_2.setPosition(1300, 300);
		_enemy_1.setPosition(228, 300);
		crash.setPosition(100, 60);
		crash.setSize(Vector2f(1500, 800));
	}
	if (n == 4)
	{
		temp1.setTexture(level4);
		temp2.setTexture(level4);
		temp3.setTexture(level4);
		temp4.setTexture(level4);
		temp5.setTexture(level4);
		temp1.setPosition(270, 355);
		temp2.setPosition(270, 690);
		temp3.setPosition(660, 525);
		temp4.setPosition(1010, 355);
		temp5.setPosition(1010, 690);
		crash.setPosition(450, 60);
		crash.setSize(Vector2f(1200, 1000));
		_enemy_1.setTexture(enemy_1);
		_enemy_2.setTexture(enemy_1);
		_enemy_2.setPosition(1300, 520);
		_enemy_1.setPosition(228, 300);
		_enemy_2.rotate(90);

	}
	if (n == 5)
	{
		temp1.setTexture(level3_1);
		temp1.setPosition(65, 665);
		temp2.setTexture(level3_1);
		temp2.setPosition(435, 400);
		crash.setPosition(1000, 60);
		crash.setSize(Vector2f(500, 900));
		_enemy_1.setTexture(enemy_1);
		_enemy_2.setTexture(enemy_1);
		_enemy_2.setPosition(229, 500);
		_enemy_1.setPosition(229, 284);
	}
	if (n == 6)
	{
		temp1.setTexture(d2_300_);
		temp1.setPosition(300, 215);
		temp2.setTexture(d2_300_);
		temp2.setPosition(600, 590);
		temp3.setTexture(d2_300_);
		temp3.setPosition(900, 215);
		temp4.setTexture(d2_300_);
		temp4.setPosition(1200, 590);
		crash.setPosition(500, 60);
		crash.setSize(Vector2f(1200, 1000));
		_enemy_1.setTexture(enemy_1);
		_enemy_2.setTexture(enemy_1);
		_enemy_1.setPosition(796, 349);
		_enemy_2.setPosition(1400, 349);
		_enemy_2.rotate(90);
		_enemy_1.rotate(90);
		

	}
	if (n == 7)
	{
		temp1.setTexture(d2_600);
		temp2.setTexture(d2_600);
		temp3.setTexture(d2_100);
		temp4.setTexture(d2_100);
		temp5.setTexture(d2_270);
		temp1.setPosition(64, 400);
		temp2.setPosition(936, 400);
		temp3.setPosition(600, 464);
		temp4.setPosition(936, 464);
		temp5.setPosition(665, 700);
		crash.setPosition(664, 398);
		crash.setSize(Vector2f(300, 200));
		_enemy_1.setTexture(enemy_1);
		_enemy_2.setTexture(enemy_1);
		_enemy_1.setPosition(400, 300);
		_enemy_2.setPosition(1383, 700);
		_enemy_2.rotate(90);
		

	}
	if (n == 8)
	{
		temp1.setTexture(d2_270_);
		temp2.setTexture(d2_270_);
		temp3.setTexture(d2_270_);
		temp4.setTexture(d2_270_);
		temp1.setPosition(500, 215);
		temp2.setPosition(500, 615);
		temp3.setPosition(1100, 215);
		temp4.setPosition(1100, 615);
		crash.setPosition(495, 450);
		crash.setSize(Vector2f(300, 200));
		crash2.setPosition(1005, 450);
		crash2.setSize(Vector2f(300, 200));
		_enemy_1.setTexture(enemy_1);
		_enemy_2.setTexture(enemy_1);
		_enemy_3.setTexture(enemy_3);
		_enemy_1.setPosition(600, 300);
		_enemy_2.setPosition(1383, 1000);
		_enemy_2.rotate(180);
		_enemy_3.setPosition(1400, 700);
		_enemy_3.rotate(90);


	}
	if (n == 9)
	{
		temp1.setTexture(d2_600);
		temp2.setTexture(d2_600);
		temp3.setTexture(d2_270_);
		temp4.setTexture(d2_270_);
		temp1.setPosition(500, 350);
		temp2.setPosition(500, 700);
		temp3.setPosition(250, 450);
		temp4.setPosition(1280, 450);
		crash.setPosition(150, 250);
		crash.setSize(Vector2f(700, 400));
		crash2.setPosition(800, 450);
		crash2.setSize(Vector2f(500, 200));
		_enemy_1.setTexture(enemy_1);
		_enemy_2.setTexture(enemy_1);
		_enemy_3.setTexture(enemy_3);
		_enemy_1.setPosition(600, 300);
		_enemy_2.setPosition(1383, 1000);
		_enemy_2.rotate(180);
		_enemy_3.setPosition(1490, 700);
		_enemy_3.rotate(90);

	}
	if (n == 10)
	{
		temp1.setTexture(d2_600);
		temp2.setTexture(d2_600);
		temp3.setTexture(d2_100);
		temp4.setTexture(d2_100);
		temp1.setPosition(64, 630);
		temp2.setPosition(935, 350);
		temp3.setPosition(1200, 785);
		temp4.setPosition(1200, 685);
		crash.setPosition(150, 350);
		crash.setSize(Vector2f(1000, 400));
		crash2.setPosition(1142, 400);
		crash2.setSize(Vector2f(300, 300));
		_enemy_1.setTexture(enemy_1);
		_enemy_2.setTexture(enemy_1);
		_enemy_3.setTexture(enemy_3);
		_enemy_4.setTexture(enemy_3);
		_enemy_1.setPosition(200, 280);
		_enemy_4.setPosition(700, 630);
		_enemy_3.setPosition(1490, 700);
		_enemy_2.setPosition(1290, 250);
		_enemy_3.rotate(90);
		


	}


}


void swap(CircleShape &);

int main()
{
	
	
	enemy.setAngle(90);
	guunn.push(temp_5);
	guunn.push(temp_4);
	guunn.push(temp_3);
	guunn.push(temp_2);
	guunn.push(temp_1);
	//design 1//////////
	tankHero.setString("Tank Hero");
	tankHero.setCharacterSize(100);
	font.loadFromFile("ALGER.ttf");
	tankHero.setFont(font);
	tankHero.setPosition(550, 10);
	tank.loadFromFile("sprite1.png");

	gun_up.loadFromFile("gun_up.png");
	heart.loadFromFile("heart.png");
	enemy_1.loadFromFile("sprit.png");
	enemy_2.loadFromFile("sprit.png");
	enemy_3.loadFromFile("22.png");
	
	_enemy_1.setTexture(enemy_1);
	_enemy_1.setOrigin(30, 40);
	//background.loadFromFile("Untitled.png");
	wid.loadFromFile("width.png");
	len.loadFromFile("lenth.png");
	//gun.loadFromFile("gun.png");
	// level 1
	level1.loadFromFile("level1.png");
	//level 2
	level2.loadFromFile("level2.png");
	//level 3
	level3_1.loadFromFile("level3_1.png");
	level3_2.loadFromFile("level3_2.png");
	//level 4
	level4.loadFromFile("level4.png");
	/////////////////////////////
	//design 2///
	wid1.loadFromFile("wid1.png");
	len1.loadFromFile("len1.png");
	wid2.loadFromFile("wid2.png");
	len2.loadFromFile("len2.png");
	d2_100.loadFromFile("d2_100.png");
	d2_300.loadFromFile("d2_300.png");
	d2_600.loadFromFile("d2_600.png");
	d2_270.loadFromFile("d2_270.png");
	d2_300_.loadFromFile("d2_300_.png");
	d2_270_.loadFromFile("d2_270_.png");



	tank1.setTexture(tank);



	background1.setTexture(background);
	tank1.setPosition(130, 800);

	p1.SetValue(130, 800);
	p2.SetValue(300, 300);
	tank1.setOrigin(35, 40);

	//level 1

	draw();

	
	

	while (window.isOpen()) {


		sf::Event event;
		while (window.pollEvent(event)) {
			switch (event.type) {
			case sf::Event::Closed:
				window.close();
				break;
				break;
			case Event::MouseButtonPressed:
				switch (event.mouseButton.button)
				{
				case Mouse::Button::Right:
					cout << event.mouseButton.x << " " << event.mouseButton.y << endl;
					break;
				

				}
				

				
			case sf::Event::KeyPressed:




				if (Keyboard::isKeyPressed(Keyboard::Space))
				{

					p1.guuuns();
				}






				if (Keyboard::isKeyPressed(Keyboard::Up))
				{
					p1.moveUp(tank1);
					select();

				}
				if (Keyboard::isKeyPressed(Keyboard::Down))
				{
					p1.moveDown(tank1);
					select();
				}
				if (Keyboard::isKeyPressed(Keyboard::Right))
				{
					p1.moveRight(tank1);
					select();

				}
				if (Keyboard::isKeyPressed(Keyboard::Left))
				{
					p1.moveLeft(tank1);
					select();
				}


			}

			
			

			window.clear();
			window.draw(background1);
			/*window.draw(crash);
			window.draw(crash2);*/
			for (size_t i = 0; i < bu.shoot.size(); i++)
			{
				window.draw(bu.shoot[i]);
			}
			window.draw(tank1);
			window.draw(bu.bullet);
			window.draw(_enemy_1);
			window.draw(_enemy_2);
			window.draw(_enemy_3);
			window.draw(_enemy_4);
			window.draw(gun_upp1);
			window.draw(gun_upp2);
			window.draw(gun_upp3);
			window.draw(gun_upp4);
			window.draw(gun_upp5);
			window.draw(tankHero);
			window.draw(heart1);
			window.draw(heart2);
			window.draw(heart3);
			

			window.draw(u);
			window.draw(r);
			window.draw(l);
			window.draw(d);
			window.draw(temp1);
			window.draw(temp2);
			window.draw(temp3);
			window.draw(temp4);
			window.draw(temp5);

			window.display();
		}
	}
}
void player::moveUp(Sprite &s)
{

	if (angle == 0 || angle == 360 || angle == -360)
	{
		y = y - 12;
	}

	else if (angle == 15 || angle == -345)
	{
		x = x + 1.5;
		y = y - 6;

	}
	else if (angle == 30 || angle == -330)
	{
		x = x + 3;
		y = y - 6;

	}
	else if (angle == 45 || angle == -315)
	{
		x = x + 6;
		y = y - 6;

	}
	else if (angle == 60 || angle == -300)
	{
		x = x + 6.5;
		y = y - 6;

	}
	else if (angle == 75 || angle == -285)
	{
		x = x + 6.5;
		y = y - 3;

	}
	else if (angle == 90 || angle == -270)
	{
		x = x + 12;
	}
	///////// one end;
	else if (angle == 105 || angle == -255)
	{
		x = x + 6;
		y = y + 3;

	}
	else if (angle == 120 || angle == -240)
	{
		x = x + 6;
		y = y + 2;

	}
	else if (angle == 135 || angle == -225)
	{
		x = x + 6;
		y = y + 6;

	}
	else if (angle == 150 || angle == -210)
	{
		x = x + 2;
		y = y + 8;

	}
	else if (angle == 165 || angle == -195)
	{
		x = x + 1;
		y = y + 7;

	}
	else if (angle == 180 || angle == -180)
	{
		y = y + 12;
	}

	///////two end/////////////

	else if (angle == 195 || angle == -165)
	{
		x = x - 2;
		y = y + 6;

	}
	else if (angle == 210 || angle == -150)
	{
		x = x - 2;
		y = y + 7;

	}
	else if (angle == 225 || angle == -135)
	{
		x = x - 6;
		y = y + 6;

	}
	else if (angle == 240 || angle == -120)
	{
		x = x - 7;
		y = y + 2;

	}
	else if (angle == 255 || angle == -105)
	{
		x = x - 7;
		y = y + 3;

	}
	else if (angle == 270 || angle == -90)
		x = x - 12;

	////three end//////////
	else if (angle == 285 || angle == -75)
	{
		x = x - 7;
		y = y - 1.5;

	}
	else if (angle == 300 || angle == -60)
	{
		x = x - 7;
		y = y - 2;

	}
	else if (angle == 315 || angle == -45)
	{
		x = x - 6;
		y = y - 6;

	}
	else if (angle == 330 || angle == -30)
	{
		x = x - 1.5;
		y = y - 7;

	}
	else if (angle == 345 || angle == -15)
	{
		x = x - 1.5;
		y = y - 8;

	}


	else
	{

	}


	s.setPosition(x, y);
	if (move(tank1) == false)
	{
		moveDown(tank1);
	}
	s.setPosition(x, y);
}
void player::moveDown(Sprite &s)
{


	if (angle == 0 || angle == 360 || angle == -360)
	{
		y = y + 12;
	}

	else if (angle == 15 || angle == -345)
	{
		x = x - 1.5;
		y = y + 6;

	}
	else if (angle == 30 || angle == -330)
	{
		x = x - 3;
		y = y + 6;

	}
	else if (angle == 45 || angle == -315)
	{
		x = x - 6;
		y = y + 6;

	}
	else if (angle == 60 || angle == -300)
	{
		x = x - 6.5;
		y = y + 6;

	}
	else if (angle == 75 || angle == -285)
	{
		x = x - 6.5;
		y = y + 3;

	}
	else if (angle == 90 || angle == -270)
	{
		x = x - 12;
	}
	///////// one end;
	else if (angle == 105 || angle == -255)
	{
		x = x - 6;
		y = y - 3;

	}
	else if (angle == 120 || angle == -240)
	{
		x = x - 6;
		y = y - 2;

	}
	else if (angle == 135 || angle == -225)
	{
		x = x - 6;
		y = y - 6;

	}
	else if (angle == 150 || angle == -210)
	{
		x = x - 2;
		y = y - 8;

	}
	else if (angle == 165 || angle == -195)
	{
		x = x - 1;
		y = y - 7;

	}
	else if (angle == 180 || angle == -180)
	{
		y = y - 12;
	}

	///////two end/////////////

	else if (angle == 195 || angle == -165)
	{
		x = x + 2;
		y = y - 6;

	}
	else if (angle == 210 || angle == -150)
	{
		x = x + 2;
		y = y - 7;

	}
	else if (angle == 225 || angle == -135)
	{
		x = x + 6;
		y = y - 6;

	}
	else if (angle == 240 || angle == -120)
	{
		x = x + 7;
		y = y - 2;

	}
	else if (angle == 255 || angle == -105)
	{
		x = x + 7;
		y = y - 3;

	}
	else if (angle == 270 || angle == -90)
		x = x + 12;

	////three end//////////
	else if (angle == 285 || angle == -75)
	{
		x = x + 7;
		y = y + 1.5;

	}
	else if (angle == 300 || angle == -60)
	{
		x = x + 7;
		y = y + 2;

	}
	else if (angle == 315 || angle == -45)
	{
		x = x + 6;
		y = y + 6;

	}
	else if (angle == 330 || angle == -30)
	{
		x = x + 1.5;
		y = y + 7;

	}
	else if (angle == 345 || angle == -15)
	{
		x = x + 1.5;
		y = y + 8;

	}


	else
	{

	}

	s.setPosition(x, y);
	if (move(tank1) == false)
	{
		moveUp(tank1);

	}
	s.setPosition(x, y);
}
void player::moveLeft(Sprite &s)
{


	angle = angle - 15;
	if (angle == -360)
		angle = 0;
	s.rotate(-15);
	if (move(tank1) == false)
	{
		moveRight(tank1);
	}
}
void player::moveRight(Sprite &s)
{

	angle = angle + 15;
	if (angle == 360)
		angle = 0;
	s.rotate(15);
	if (move(tank1) == false)
	{
		moveLeft(tank1);
	}

}
bool player::move(Sprite s)
{
	bool in = false;
	if (s.getGlobalBounds().intersects(d.getGlobalBounds()))
	{
		return false;
		in = true;
	}
	if (s.getGlobalBounds().intersects(u.getGlobalBounds()))
	{
		return false;
		in = true;
	}
	if (s.getGlobalBounds().intersects(l.getGlobalBounds()))
	{
		return false;
		in = true;
	}
	if (s.getGlobalBounds().intersects(r.getGlobalBounds()))
	{
		return false;
		in = true;
	}
	if (s.getGlobalBounds().intersects(temp1.getGlobalBounds()))
	{
		return false;
		in = true;
	}
	if (s.getGlobalBounds().intersects(temp2.getGlobalBounds()))
	{
		return false;
		in = true;
	}
	if (s.getGlobalBounds().intersects(temp3.getGlobalBounds()))
	{
		return false;
		in = true;
	}
	if (s.getGlobalBounds().intersects(temp4.getGlobalBounds()))
	{
		return false;
		in = true;
	}
	if (s.getGlobalBounds().intersects(temp5.getGlobalBounds()))
	{
		return false;
		in = true;
	}
	if (in == false)
	{
		return true;
	}
}
bool player::move1(CircleShape s)
{
	bool in = false;
	if (s.getGlobalBounds().intersects(d.getGlobalBounds()))
	{
		return false;
		in = true;
	}
	if (s.getGlobalBounds().intersects(u.getGlobalBounds()))
	{
		return false;
		in = true;
	}
	if (s.getGlobalBounds().intersects(l.getGlobalBounds()))
	{
		return false;
		in = true;
	}
	if (s.getGlobalBounds().intersects(r.getGlobalBounds()))
	{
		return false;
		in = true;
	}
	if (s.getGlobalBounds().intersects(temp1.getGlobalBounds()))
	{
		return false;
		in = true;
	}
	if (s.getGlobalBounds().intersects(temp2.getGlobalBounds()))
	{
		return false;
		in = true;
	}
	if (s.getGlobalBounds().intersects(temp3.getGlobalBounds()))
	{
		return false;
		in = true;
	}
	if (s.getGlobalBounds().intersects(temp4.getGlobalBounds()))
	{
		return false;
		in = true;
	}
	if (s.getGlobalBounds().intersects(temp5.getGlobalBounds()))
	{
		return false;
		in = true;
	}
	///////
	if (s.getGlobalBounds().intersects(_enemy_1.getGlobalBounds()))
	{
		return false;
		in = true;
	}
	if (s.getGlobalBounds().intersects(_enemy_2.getGlobalBounds()))
	{
		return false;
		in = true;
	}
	if (s.getGlobalBounds().intersects(_enemy_3.getGlobalBounds()))
	{
		return false;
		in = true;
	}
	if (s.getGlobalBounds().intersects(_enemy_4.getGlobalBounds()))
	{
		return false;
		in = true;
	}
	if (s.getGlobalBounds().intersects(_enemy_5.getGlobalBounds()))
	{
		return false;
		in = true;
	}
	if (in == false)
	{
		return true;
	}

}
void player::shoot(node& n, float x, float y)
{
	cout << "innnnnn" << endl;
	if (angle == 0 || angle == 360 || angle == -360)
	{
		y = y - 1;
	}

	else if (angle == 15 || angle == -345)
	{
		x = x + 0.5;
		y = y - 2;

	}
	else if (angle == 30 || angle == -330)
	{
		x = x + 1;
		y = y - 2;

	}
	else if (angle == 45 || angle == -315)
	{
		x = x + 1.5;
		y = y - 1.5;

	}
	else if (angle == 60 || angle == -300)
	{
		x = x + 1.5;
		y = y - 1;

	}
	else if (angle == 75 || angle == -285)
	{
		x = x + 1.5;
		y = y - 0.5;

	}
	else if (angle == 90 || angle == -270)
	{
		x = x + 1;
	}
	///////// one end;
	else if (angle == 105 || angle == -255)
	{
		x = x + 2;
		y = y + 0.5;

	}
	else if (angle == 120 || angle == -240)
	{
		x = x + 1.8;
		y = y + 1;

	}
	else if (angle == 135 || angle == -225)
	{
		x = x + 1.2;
		y = y + 1.5;

	}
	else if (angle == 150 || angle == -210)
	{
		x = x + 0.8;
		y = y + 1.5;

	}
	else if (angle == 165 || angle == -195)
	{
		x = x + 0.3;
		y = y + 1.5;

	}
	else if (angle == 180 || angle == -180)
	{
		y = y + 1;
	}

	///////two end/////////////

	else if (angle == 195 || angle == -165)
	{
		x = x - 0.8;
		y = y + 2;

	}
	else if (angle == 210 || angle == -150)
	{
		x = x - 1.2;
		y = y + 1.8;

	}
	else if (angle == 225 || angle == -135)
	{
		x = x - 1.7;
		y = y + 1.7;

	}
	else if (angle == 240 || angle == -120)
	{
		x = x - 1.5;
		y = y + 0.8;

	}
	else if (angle == 255 || angle == -105)
	{
		x = x - 1.3;
		y = y + 0.5;

	}
	else if (angle == 270 || angle == -90)
		x = x - 1;

	////three end//////////
	else if (angle == 285 || angle == -75)
	{
		x = x - 2;
		y = y - 0.5;

	}
	else if (angle == 300 || angle == -60)
	{
		x = x - 1.8;
		y = y - 1;

	}
	else if (angle == 315 || angle == -45)
	{
		x = x - 1.2;
		y = y - 1.5;

	}
	else if (angle == 330 || angle == -30)
	{
		x = x - 0.8;
		y = y - 1.5;

	}
	else if (angle == 345 || angle == -15)
	{
		x = x - 0.3;
		y = y - 1.5;

	}


	else
	{

	}
	n.x = x;
	n.y = y;
}
void player::guuuns()
{
	int number = 1, counter = 2;
	node temp;
	temp = guunn.pop();
	gun_upp5.setPosition(-100, -100);
	p1.shoot(temp);
	temp_1.x = temp.x;
	temp_1.y = temp.y;

	cout << temp_1.x << " " << temp_1.y << endl;
	temp_1.s.setPosition(p1.getX(), p1.getY());
	temp_2.s.setPosition(p1.getX(), p1.getY());
	temp_3.s.setPosition(p1.getX(), p1.getY());
	temp_4.s.setPosition(p1.getX(), p1.getY());
	temp_5.s.setPosition(p1.getX(), p1.getY());
	cout << temp_1.s.getPosition().x << " " << temp_1.s.getPosition().y << endl;
	for (float i = 0; i < 300; i = i + 0.001)
	{
		cout << number << endl;
		if (p1.move1(temp_1.s) == true)
		{
			temp_1.s.move(temp_1.x, temp_1.y);

		}
		if (number >= 2)
		{
			if (counter == 2)
			{
				temp = guunn.pop();
				gun_upp4.setPosition(-100, -100);
				p1.shoot(temp);
				temp_2.x = temp.x;
				temp_2.y = temp.y;
				counter++;
			}

			if (p1.move1(temp_2.s) == true)
			{
				temp_2.s.move(temp_2.x, temp_2.y);

			}

		}
		if (number >= 3)
		{
			if (counter == 3)
			{
				temp = guunn.pop();
				gun_upp3.setPosition(-100, -100);
				p1.shoot(temp);
				temp_3.x = temp.x;
				temp_3.y = temp.y;
				counter++;
			}
			if (p1.move1(temp_3.s) == true)
			{
				temp_3.s.move(temp_3.x, temp_3.y);

			}

		}
		if (number >= 4)
		{
			if (counter == 4)
			{
				temp = guunn.pop();
				gun_upp2.setPosition(-100, -100);
				p1.shoot(temp);
				temp_4.x = temp.x;
				temp_4.y = temp.y;
				counter++;
			}
			if (p1.move1(temp_4.s) == true)
			{
				temp_4.s.move(temp_4.x, temp_4.y);

			}

		}
		if (number >= 5)
		{
			if (counter == 5)
			{
				temp = guunn.pop();
				gun_upp1.setPosition(-100, -100);
				p1.shoot(temp);
				temp_5.x = temp.x;
				temp_5.y = temp.y;
				counter++;
			}
			if (p2.move1(temp_5.s) == true)
			{
				temp_5.s.move(temp_5.x, temp_5.y);

			}
			else
			{

				guunn.push(temp_5);
				guunn.push(temp_4);
				guunn.push(temp_3);
				guunn.push(temp_2);
				guunn.push(temp_1);
				gun_upp1.setPosition(30, 15);
				gun_upp2.setPosition(120, 15);
				gun_upp3.setPosition(210, 15);
				gun_upp4.setPosition(300, 15);
				gun_upp5.setPosition(390, 15);
				break;

			}
		}
		Event ev;
		while (window.pollEvent(ev))
		{
			if (ev.type == Event::KeyPressed)
			{
				if (ev.key.code == Keyboard::Right)
				{

					p1.moveRight(tank1);

				}
				if (ev.key.code == Keyboard::Left)
				{


					p1.moveLeft(tank1);


				}
				if (ev.key.code == Keyboard::Up)
				{

					p1.moveUp(tank1);
					if (number == 1)
					{

						temp_2.s.setPosition(p1.getX(), p1.getY());
						temp_3.s.setPosition(p1.getX(), p1.getY());
						temp_4.s.setPosition(p1.getX(), p1.getY());
						temp_5.s.setPosition(p1.getX(), p1.getY());

					}
					if (number == 2)
					{
						temp_3.s.setPosition(p1.getX(), p1.getY());
						temp_4.s.setPosition(p1.getX(), p1.getY());
						temp_5.s.setPosition(p1.getX(), p1.getY());
					}
					if (number == 3)
					{

						temp_4.s.setPosition(p1.getX(), p1.getY());
						temp_5.s.setPosition(p1.getX(), p1.getY());
					}
					if (number == 4)
					{
						temp_5.s.setPosition(p1.getX(), p1.getY());
					}

				}
				if (ev.key.code == Keyboard::Down)
				{

					p1.moveDown(tank1);
					if (number == 1)
					{

						temp_2.s.setPosition(p1.getX(), p1.getY());
						temp_3.s.setPosition(p1.getX(), p1.getY());
						temp_4.s.setPosition(p1.getX(), p1.getY());
						temp_5.s.setPosition(p1.getX(), p1.getY());

					}
					if (number == 2)
					{
						temp_3.s.setPosition(p1.getX(), p1.getY());
						temp_4.s.setPosition(p1.getX(), p1.getY());
						temp_5.s.setPosition(p1.getX(), p1.getY());
					}
					if (number == 3)
					{
						temp_4.s.setPosition(p1.getX(), p1.getY());
						temp_5.s.setPosition(p1.getX(), p1.getY());
					}
					if (number == 4)
					{

						temp_5.s.setPosition(p1.getX(), p1.getY());
					}

				}
				if (ev.key.code == Keyboard::Space)
				{
					number++;

				}



			}
			if (ev.type == Event::Closed)
			{
				window.close();
				break;
			}
		}








		window.clear();
		window.draw(background1);
		//window.draw(crash);
		window.draw(temp_1.s);
		window.draw(temp_2.s);
		window.draw(temp_3.s);
		window.draw(temp_4.s);
		window.draw(temp_5.s);
		window.draw(tank1);
		window.draw(_enemy_1);
		window.draw(_enemy_2);
		window.draw(_enemy_3);
		window.draw(_enemy_4);
		window.draw(gun_upp1);
		window.draw(gun_upp2);
		window.draw(gun_upp3);
		window.draw(gun_upp4);
		window.draw(gun_upp5);
		window.draw(heart1);
		window.draw(heart2);
		window.draw(heart3);
		window.draw(tankHero);
		window.draw(u);
		window.draw(r);
		window.draw(l);
		window.draw(d);
		window.draw(temp1);
		window.draw(temp2);
		window.draw(temp3);
		window.draw(temp4);
		window.draw(temp5);
		window.display();


	}
}
//void enemy_move()
//{
//	float time = clock.getElapsedTime().asSeconds();
//	clock.restart();
//	timer += time;
//	timer1 += time;
//
//
//
//	if (_enemy_1.getRotation() == 0)//right
//	{
//		direction = 0;
//	}
//	else if (_enemy_1.getRotation() == 180)//left
//	{
//		direction = 1;
//	}
//
//	if (timer > delay)
//	{
//		if (direction == 0)
//		{
//			for (int i = 0; i < 4; i++)
//			{
//				_enemy_1.move(v, 0);
//			}
//			timer = 0;
//		}
//		else if (direction == 1)
//		{
//			for (int i = 0; i < 4; i++)
//			{
//				_enemy_1.move(-v, 0);
//			}
//			timer = 0;
//		}
//
//	}
//
//
//	if (!p2.move(_enemy_1))
//	{
//		if (direction == 1)
//			direction = 0;
//		else if (direction == 0)
//			direction = 1;
//
//		_enemy_1.rotate(180);
//
//	}
//	window.clear();
//	window.draw(background1);
//	window.draw(tank1);
//	window.draw(_enemy_1);
//	window.draw(gun_upp1);
//	window.draw(gun_upp2);
//	window.draw(gun_upp3);
//	window.draw(gun_upp4);
//	window.draw(gun_upp5);
//	window.draw(tankHero);
//	window.draw(heart1);
//	window.draw(heart2);
//	window.draw(heart3);
//	window.draw(u);
//	window.draw(r);
//	window.draw(l);
//	window.draw(d);
//	window.draw(temp1);
//	window.draw(temp2);
//	window.draw(temp3);
//	window.draw(temp4);
//	window.draw(temp5);
//
//	window.display();
//}
void Moveenemyposition(Sprite &s)
{

	// Make movement
	xPos = s.getPosition().x;
	yPos = s.getPosition().y;

	enemyposition = sf::Vector2f(xPos, yPos);

	 position = Vector2f(p1.getX(), p1.getY());

	Vector2f direction = position - enemyposition;
	

	 normalizedDirenemy1 = direction / sqrt(pow(direction.x, 2) + pow(direction.y, 2));


	float speed = 5;

	//Rotate the Zombie relative to player position
	const float PI = 3.14159265;

	float dx = enemyposition.x - p1.getX();
	float dy = enemyposition.y - p1.getY();

	float rotation = 90 - (((atan2(dy, dx))) * 180 / PI);


	 currentSpeed = normalizedDirenemy1 * speed;
	 
	 shooting::shooting(enemyposition);
	 bu.shoot.push_back(CircleShape(bu.bullet));
	// bu.bullet.move(currentSpeed);
	//bu.bullet.setPosition(enemyposition);
	 
	bu.movebullet();
	
	

	if (n == 1)
	{
		s.setRotation(180 - rotation);
		s.move(currentSpeed);
	}
	if (n == 2)
	{
		s.setRotation(180 - rotation);
		s.move(currentSpeed);

	}

	if (n == 8)
	{
		s.setRotation(180 - rotation);
    }
	if (n == 9)
	{
		s.setRotation(180 - rotation);
	}
	if (n == 10)
	{
		s.setRotation(180 - rotation);
		
	}









}
void Moveenemyposition2(Sprite &s, Sprite &f)
{
	float speed = 5;
	const float PI = 3.14159265;
	Vector2f postionplayer = Vector2f(p1.getX(), p1.getY());

	xPos = s.getPosition().x;
	yPos = s.getPosition().y;

	enemyposition = sf::Vector2f(xPos, yPos);

	// enemy1
	float dx = enemyposition.x - p1.getX();
	float dy = enemyposition.y - p1.getY();
	Vector2f direction = postionplayer - enemyposition;
	Vector2f   normalizedDirenemy1 = direction / sqrt(pow(direction.x, 2) + pow(direction.y, 2));

	float rotation1 = 90 - (((atan2(dy, dx))) * 180 / PI);
	sf::Vector2f currentSpeed = normalizedDirenemy1 * speed;


	//enemy2


	xenemy2 = f.getPosition().x;
	yenemy2 = f.getPosition().y;

	enemyposition2 = sf::Vector2f(xenemy2, yenemy2);


	Vector2f direction2 = postionplayer - enemyposition2;


	Vector2f   normalizedDirenemy2 = direction2 / sqrt(pow(direction2.x, 2) + pow(direction2.y, 2));


	float d2_x = enemyposition2.x - p1.getX();
	float d2_y = enemyposition2.y - p1.getY();

	float rotation2 = 90 - (((atan2(d2_y, d2_x))) * 180 / PI);


	sf::Vector2f currentSpeed2 = normalizedDirenemy2 * speed;


	if (n == 3)
	{
		s.setRotation(180 - rotation1);
		f.setRotation(180 - rotation2);

		f.move(currentSpeed2);
	}
	else if (n == 4)
	{
		s.setRotation(180 - rotation1);
		s.move(currentSpeed);
		f.setRotation(180 - rotation2);

		f.move(currentSpeed2);

	}
	else if (n == 5)
	{
		s.setRotation(180 - rotation1);
		s.move(currentSpeed);
		f.setRotation(180 - rotation2);


	}
	else if (n == 6)
	{
		s.setRotation(180 - rotation1);

		f.setRotation(180 - rotation2);
	}
	else if (n == 7)
	{
		s.setRotation(180 - rotation1);
		s.move(currentSpeed);
		f.setRotation(180 - rotation2);
	}
	else if (n == 8)
	{
		s.setRotation(180 - rotation1);
		f.setRotation(180 - rotation2);

	}
	else if (n == 9)
	{
		s.setRotation(180 - rotation1);
		f.setRotation(180 - rotation2);
		s.move(currentSpeed);
		f.move(currentSpeed2);

	}
	else if (n == 10)
	{
		s.setRotation(180 - rotation1);
		f.setRotation(180 - rotation2);
		s.move(currentSpeed);
		f.move(currentSpeed2);


	}




}


void select()
{

	//n==7



	if (n == 1 || n == 2)
	{
		if (tank1.getGlobalBounds().intersects(crash.getGlobalBounds()))
			Moveenemyposition(_enemy_1);

	}
	if (n == 3)
	{
		if (tank1.getGlobalBounds().intersects(crash.getGlobalBounds()))
			Moveenemyposition2(_enemy_1, _enemy_2);

	}
	if (n == 4)
	{
		if (tank1.getGlobalBounds().intersects(crash.getGlobalBounds()))
			Moveenemyposition2(_enemy_1, _enemy_2);

	}
	if (n == 5)
	{
		if (tank1.getGlobalBounds().intersects(crash.getGlobalBounds()))
			Moveenemyposition2(_enemy_1, _enemy_2);
	}
	if (n == 6)
	{
		if (tank1.getGlobalBounds().intersects(crash.getGlobalBounds()))
			Moveenemyposition2(_enemy_1, _enemy_2);
	}
	if (n == 7)
	{
		if (tank1.getGlobalBounds().intersects(crash.getGlobalBounds()))
			Moveenemyposition2(_enemy_1, _enemy_2);
	}
	if (n == 8)
	{
		if (tank1.getGlobalBounds().intersects(crash.getGlobalBounds()))
			Moveenemyposition2(_enemy_1, _enemy_2);
		if (tank1.getGlobalBounds().intersects(crash2.getGlobalBounds()))
			Moveenemyposition(_enemy_3);


	}
	if (n == 9)
	{
		if (tank1.getGlobalBounds().intersects(crash.getGlobalBounds()))
			Moveenemyposition2(_enemy_1, _enemy_2);
		if (tank1.getGlobalBounds().intersects(crash2.getGlobalBounds()))
			Moveenemyposition(_enemy_3);


	}
	if (n == 10)
	{
		if (tank1.getGlobalBounds().intersects(crash.getGlobalBounds()))
		{
			Moveenemyposition2(_enemy_1, _enemy_2);
			Moveenemyposition(_enemy_4);
		}
		if (tank1.getGlobalBounds().intersects(crash2.getGlobalBounds()))
			Moveenemyposition(_enemy_3);
			
		


	}



}


