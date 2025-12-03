#include<iostream>
using namespace std;

struct IAnimal
{
	virtual void Eat() = 0;
	virtual void Move() = 0;
};
struct IFly
{
	virtual void Fly() = 0;
};
struct ISwim
{
	virtual void Swim() = 0;
};
struct ICrawl
{
	virtual void Crawl() = 0;
};

class Animal : public IAnimal
{
protected:
	string type;
	double height;
	double weight;
	string color;
public:
	Animal() {}
	Animal(string t, double h, double w, string c)
	{
		type = t;
		height = h;
		weight = w;
		color = c;
	}
	virtual void Init()
	{
		string t;
		double h;

		cout << "\nEnter type: ";
		cin >> t;
		type = t;
		cout << "\nEnter height: ";
		cin >> h;
		height = h;
		cout << "\nEnter weight: ";
		cin >> h;
		weight = h;
		cout << "\nEnter color: ";
		cin >> t;
		color = t;
	}
};

class Herbivore :public Animal
{

public:
	Herbivore() {}
	Herbivore(string t, double h, double w, string c) : Animal(t, h, w, c) {}
	virtual void Init()
	{
		Animal::Init();
	}
};
class Carnivore :public Animal
{

public:
	Carnivore() {}
	Carnivore(string t, double h, double w, string c) : Animal(t, h, w, c) {}
	virtual void Init()
	{
		Animal::Init();
	}
};

class Elephant :public Herbivore
{
	double trunkLength;
	double tusksLength;
public:
	Elephant() {}
	Elephant(string t, double h, double w, string c, double tn, double ts) :Herbivore(t, h, w, c)
	{
		trunkLength = tn;
		tusksLength = ts;
	}
	void Move() { cout << "Wlks.\n"; }
	void Eat() { cout << "Eats leaves, twigs, fruit, bark, grass, and roots.\n"; }
	virtual void Init()
	{
		Herbivore::Init();
		double t;
		cout << "\nEnter trunk length: ";
		cin >> t;
		trunkLength = t;
		cout << "\nEnter tusks length: ";
		cin >> t;
		tusksLength = t;
	}
};
class Rabbit :public Herbivore
{
	double earLength;
	double jumpHeight;
public:
	Rabbit() {}
	Rabbit(string t, double h, double w, string c, double e, double j) :Herbivore(t, h, w, c)
	{
		earLength = e;
		jumpHeight = j;
	}
	void Move() { cout << "Walks and jumps.\n"; }
	void Eat() { cout << "Eats grass, vegetables, leaves and fruits\n"; }
	virtual void Init()
	{
		Herbivore::Init();
		double t;
		cout << "\nEnter ear length: ";
		cin >> t;
		earLength = t;
		cout << "\nEnter jump height: ";
		cin >> t;
		jumpHeight = t;
	}
};
class Giraffe :public Herbivore
{
	string spotPattern;
	double neckLength;
public:
	Giraffe() {}
	Giraffe(string t, double h, double w, string c, string p, double n) :Herbivore(t, h, w, c)
	{
		spotPattern = p;
		neckLength = n;
	}
	void Move() { cout << "Walks.\n"; }
	void Eat() { cout << "Eats leaves and buds from trees and shrubs.\n"; }
	virtual void Init()
	{
		Herbivore::Init();
		string p;
		double t;
		cout << "\nEnter spot pattern: ";
		cin >> p;
		spotPattern = p;
		cout << "\nEnter neck length: ";
		cin >> t;
		neckLength = t;
	}
};

class Wolf :public Carnivore
{

public:
	Wolf() {}
	Wolf(string t, double h, double w, string c) :Carnivore(t, h, w, c)
	{

	}
	void Move() { cout << "Walks.\n"; }
	void Eat() { cout << "Eats deer, boar and moose.\n"; }
	virtual void Init()
	{
		Carnivore::Init();
	}
};
class Eagle :public IFly, public Carnivore
{
	double wingSpan;
public:
	Eagle() {}
	Eagle(string t, double h, double w, string c, double s) :Carnivore(t, h, w, c)
	{
		wingSpan = s;
	}
	void Fly() { cout << "Flies.\n"; }
	void Move() { cout << "Flies.\n"; }
	void Eat() { cout << "Eats fish, small mammals, and reptiles.\n"; }
	virtual void Init()
	{
		Carnivore::Init();
		double t;
		cout << "\nEnter wingspan: ";
		cin >> t;
		wingSpan = t;
	}
};
class Shark :public Carnivore, public ISwim
{
	double biteStrength;
public:
	Shark() {}
	Shark(string t, double h, double w, string c, double b) :Carnivore(t, h, w, c)
	{
		biteStrength = b;
	}
	void Eat() { cout << "Eats fish and other sea life.\n"; }
	void Swim() { cout << "Swims.\n"; }
	void Move() { cout << "Swims.\n"; }
	virtual void Init()
	{
		Carnivore::Init();
		double t;
		cout << "\nEnter biteStrength: ";
		cin >> t;
		biteStrength = t;
	}
};
class Snake :public Carnivore, public ICrawl
{
public:
	Snake() {}
	Snake(string t, double h, double w, string c) :Carnivore(t, h, w, c) {}
	void Eat() { cout << "Eats mammals, birds, reptiles, amphibians, fish, eggs, and insects.\n"; }
	void Crawl() { cout << "Crawls.\n"; }
	virtual void Init()
	{
		Carnivore::Init();
	}
};

int main()
{
	Herbivore* herbivore = nullptr;
	Carnivore* carnivore = nullptr;

	int choice;
	cout << "1 - Elephant\n2 - Rabbit\n3 - Giraffe\n4 - Wolf\n5 - Eagle\n6 - Shark\n7 - Snake\nPlease choose: ";
	cin >> choice;

	switch (choice)
	{
	case 1:
		herbivore = new Elephant();
		herbivore->Init();
		break;
	case 2:
		herbivore = new Rabbit();
		herbivore->Init();
		break;
	case 3:
		herbivore = new Giraffe();
		herbivore->Init();
		break;
	case 4:
		carnivore = new Wolf();
		carnivore->Init();
		break;
	case 5:
		carnivore = new Eagle();
		carnivore->Init();
		break;
	case 6:
		carnivore = new Shark();
		carnivore->Init();
		break;
	default:
		break;
	}
	herbivore->Eat();
	herbivore->Move();
	carnivore->Eat();
	carnivore->Move();
}