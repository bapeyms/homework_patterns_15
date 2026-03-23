#include <iostream>
#include <string>
#include <map>
using namespace std;

class CombatUnit
{
protected:
	string picture;
	double speed;
	double power;
public:
	virtual void show(int x, int y)
	{
		cout << picture << endl;
		cout << "- Speed: " << speed << endl;
		cout << "- Power: " << power << endl;
		cout << "- Position: " << endl;
		cout << "- X: " << x << endl;
		cout << "- Y: " << y << endl;
		cout << endl;
	}
};

class Infantry : public CombatUnit
{
public:
	Infantry()
	{
		picture = "Light infantry: a soldier with light gear and a rifle";
		speed = 20;
		power = 10;
	}
	void show(int x, int y) override
	{
		CombatUnit::show(x, y);
	}
};
class TransportVehicles : public CombatUnit
{
public:
	TransportVehicles()
	{
		picture = "Transport vehicle: a military truck for carrying troops";
		speed = 70;
		power = 0;
	}
	void show(int x, int y) override
	{
		CombatUnit::show(x, y);
	}
};
class HeavyGroundInfantry : public CombatUnit
{
public:
	HeavyGroundInfantry()
	{
		picture = "Heavy infantry: an armored soldier with heavy weapons";
		speed = 15;
		power = 150;
	}
	void show(int x, int y) override
	{
		CombatUnit::show(x, y);
	}
};
class LightGroundInfantry : public CombatUnit
{
public:
	LightGroundInfantry()
	{
		picture = "Light ground unit: a fast combat vehicle with a machine gun";
		speed = 50;
		power = 30;
	}
	void show(int x, int y) override
	{
		CombatUnit::show(x, y);
	}
};
class Aircraft : public CombatUnit
{
public:
	Aircraft()
	{
		picture = "Aircraft: a combat airplane in flight";
		speed = 300;
		power = 100;
	}
	void show(int x, int y) override
	{
		CombatUnit::show(x, y);
	}
};

class CombatUnitFactory
{
private:
	map<char, CombatUnit*> combatUnits;
public:
	CombatUnit* getCombatUnit(char key)
	{
		CombatUnit* combatUnit = combatUnits[key];
		if (combatUnit == nullptr)
		{
			switch (key)
			{
			case 'I':
				combatUnit = new Infantry();
				break;
			case 'T':
				combatUnit = new TransportVehicles();
				break;
			case 'H':
				combatUnit = new HeavyGroundInfantry();
				break;
			case 'L':
				combatUnit = new LightGroundInfantry();
				break;
			case 'A':
				combatUnit = new Aircraft();
				break;
			}
			combatUnits[key] = combatUnit;
		}
		return combatUnit;
	}
};

int main()
{
	cout << "-- CHARACTER MENU --" << endl;
	cout << "I - Infantry" << endl;
	cout << "T - Transport Vehicles" << endl;
	cout << "H - Heavy Ground Infantry" << endl;
	cout << "L - Light Ground Infantry" << endl;
	cout << "A - Aircraft" << endl << endl;

	string keys = "LTHLAATLH";
	CombatUnitFactory* factory = new CombatUnitFactory();
	int x = 17;
	int y = 71;
	for (int i = 0; i < keys.length(); i++)
	{
		x++;
		y++;
		CombatUnit* unit = factory->getCombatUnit(keys[i]);
		unit->show(x, y);
	}
	return 0;
}