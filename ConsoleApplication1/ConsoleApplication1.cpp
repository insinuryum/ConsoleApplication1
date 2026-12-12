// ConsoleApplication1.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
using namespace std;
#include <string>

float chast(float a, float b) {
	if (b != 0) {
		cout << a / b << endl;
	}
	return 0;
}

float mtrs() {
	float a = 0;
	cin >> a;
	cout << a / 1000 << endl;
	return 0;
}

void map(int height, int width,char symb, int x,int y,char symb1) {
	
	for (int i = 0; i < width; i++) {
		cout << symb;
	}
	cout <<"" << endl;
	for (int ib = 0; ib < height - 2; ib++) {
		cout << symb;
		for (int i = 0; i < width - 2; i++) {
			
			if (i + 1 == x && ib + 1 == y ) {
				cout << symb1;

			}
			else { cout << ' '; };
		

		}
		
		cout << symb << endl;
	}
	for (int i = 0; i < width; i++) {
		cout << symb;
	}
	
}




#include <iostream>
#include <string>

using namespace std;

string caesar(const string& word, int sdvig, bool mov) {
	string Words = "";
	cout << word << endl;

	if (mov == true) {
		for (size_t i = 0; i < word.size(); ++i) {
			Words = Words + char(word[i]+sdvig);
			cout << 'I' ;

		}
	}
	else {
		for (size_t i = 0; i < word.size(); ++i) {
			
			 Words = Words + char(word[i]-sdvig);
			 cout << 'i' ;
			
		}
	}
	cout << Words << endl;
	return Words;
}
void sklad(int x, int y) {
	cout << x + y << endl;
}
void sklad(char x, char y) {
	cout << x + y << endl;
}
void sklad(bool x, bool y) {
	cout << x + y << endl;
}


void smu (int num) {
int	sum = 0;
sum = sum + num % 5;
sum = sum + num % 100 / 10;
sum = sum + num / 100  % 10;
sum = sum + num / 100 / 10 % 10;
sum = sum + num / 10000;

cout << sum << endl;


};
bool prost(int chis) {
	for (int i = 2; i < chis; i++) {
		if (chis % i == 0) {
			return false;
		}
	}
	return true;
}
bool palestina(int num) {

	int first = num % 5;
	int second = num % 100 / 10;
	int fourth = num / 100 / 10 % 10;
	int last = num / 10000;
	if (first == last and second == fourth) {
		return true;
	}
	return false;
}
int del(int sum) {
	if (sum %2 == 0) {
		return true;
	}
	return false;

};

void NOD(int sum, int sum1) {
	int now = 0;
	int nod = 1;
	int nods1[10];
	string dels();
	int ost = sum;
	int ost1 = sum1;
	while (ost != 1) {
		for (int i = 2; i < ost; i++) {
			if (ost % i == 0) {
				ost = ost / i;
				nods1[now] = i;
				now = now + 1;
				break;
			}
		}

	}
	cout << nods1 << endl;
};
void megafunc(int ches) {

	cout << "chsilo palindrom : " << palestina(ches) << endl;
	cout << "chet" << del(ches) << endl;
	cout << "prost" << prost(ches) << endl;
};


void sum(int** aray, int** aray1)
{
	int num = 0;
	int i = 0;
	int j = 0;
	for (i = 0; i < 5; i++) {
		for (j = 0; j < 5; j++) {
			num = aray[i][j] * aray1[i][j];
			cout << num << ' ';
		}
		cout << ' ' << endl;
	}
}

void deli(int** aray, int** aray1) {
	delete aray;
	delete aray1;

}  
void urokdinamika() {
	int** aray;
	int** aray1;
	aray = new int* [5];
	aray1 = new int* [5];
	int i, j;
	for (i = 0; i < 5; i++) {
		aray[i] = new int[5];
		aray1[i] = new int[5];
	}
	for (i = 0; i < 5; i++) {
		for (j = 0; j < 5; j++) {
			aray[i][j] = rand() % 10;
			aray1[i][j] = rand() % 10;
		}
	}
	sum(aray, aray1);

	deli(aray, aray1);
}
class drob {

public:
	drob(int znam, int chas) {
		znamik = znam;
		chasik = chas;
	}
	void print() {
		for (int i = 0; i < znamik; i++) {
			if (znamik % i == chasik % i) {
				cout << "sokrat" << endl;
			}
		}
	}
private:
	int znamik;
	int chasik;


};
class human {

public:
	human(int startAge, string namiy, string familiya) {
		age = startAge;
		name = namiy;
		famil = familiya;
	}
	void print() {
		cout << age << endl;
		cout << name << endl;
		cout << famil << endl;
	}
private:
	int age;
	string name;
	string famil;


};
class pupil {

public:
	pupil(int startAge, string namiy, string familiya, string clas, string scol, float bal) {
		age = startAge;
		name = namiy;
		famil = familiya;
		shkola = scol;
		bale = bal;
		cals = clas;

	}
	void print() {
		cout << age << endl;
		cout << name << endl;
		cout << famil << endl;
		cout << cals << endl;
		cout << shkola << endl;
		cout << bale << endl;

	}
private:
	int age;
	string name;
	string famil;
	float bale;
	string shkola;
	string cals;




};
human petik(12, "petia ", "ivanov");
pupil petiksc(12, "petia ", "ivanov", "9b", "mboyshos - 1487", 3.47);
drob chis(2, 4);
class unit {
protected:
	int hp;
public:
	void sethp(int first) {
		hp = first;

	}

};
class enemy:public unit {
protected:
	int attackPower;
	int nagrada;

public:
	void setAttackPower(int a, int b) {
		attackPower = a;
	}
	void nagradit(int b) {
		nagrada = b;
	}


};


class ninja : public enemy {
public:
	int attack() {
		cout << "ninja - " << attackPower << endl;
		return attackPower;

	}
	int info() {
		cout << "ninja - " << nagrada << endl;
		return nagrada;
	}
	int showhp() {
		cout << "ninja - " << hp << endl;
		return hp;

	}
	string showname() {
		return "ninja";

	}
};
class monster : public enemy {
public:
	int attack() {
		cout << "monster - " << attackPower << endl;
		return attackPower;

	}
	int info() {
		cout << "monster - " << nagrada << endl;
		return nagrada;
	}
	int showhp() {
		return hp;

	}
	string showname() {
		return "monster";

	}
};



class defender:public unit {
	protected:
		int attackPower;
		int cost;
		
	public:
		void setAttackPower(int a) {
			attackPower = a;

		}
		void buy(int b) {
			cost = b;

		}


};


class superman : public defender {
public:
	int attack() {
		cout << "superman - " << attackPower  << endl;
		return attackPower;

	}
	int costco() {
		cout << "sniper - " << cost <<  endl;
		return cost;
	}
	int showhp() {
		cout << "superman - " << hp << endl;
		return hp;

	}
	string showname() {
		return "superman";

	}
};
class sniper : public defender {
public:
	int attack() {
		cout << "sniper - " << attackPower << endl;
		return attackPower;

	}
	int costco() {
		cout << "sniper - " << cost << endl;
		return cost;
	}
	int showhp() {
		cout << "sniper - " << hp << endl;
		return hp;

	}
	string showname() {
		return "sniper";

	}
};
int fight(int hp, int Attack) {
	if (hp > Attack) {
		hp = hp - Attack;
		return Attack;
	}
	else {
		return 768909;
	}
}

	///////////
	//superman s;
	//sniper sn;
	//defender *h1 = &s;
	//defender* h2 = &sn;
	//h1->setAttackPower(2);
	//h2->setAttackPower(2);


	//monster m;
	//ninja snin;
	//enemy* e1 = &m;
	//enemy* e2 = &snin;
	//e1->setAttackPower(10,10);
	//e2->setAttackPower(10,20);
	//e1->nagradit(20);
	//e2->nagradit(20);
	//h1->buy(20);
	//h2->buy(20);
	//e1->sethp(200);
	//e2->sethp(30);
	//h1->sethp(100);
	//h2->sethp(80);


	//s.attack();
	//sn.attack();
	//m.attack();
	//snin.attack();


	//s.costco();
	//sn.costco();
	//m.info();
	//snin.info();
	//s.showhp();
	//sn.showhp();
	//m.showhp();
	//snin.showhp();


	//if (fight(m.showhp(), s.attack()) == 768909) {
	//	cout << s.showname() << " die, " << "killed by " << m.showname() << endl;

	//}
	//else {
	//	cout << s.showname() << " attacket by, " << m.showname() << s.showhp()- m.attack()<<"hp"<< endl;
	//	s.sethp(s.showhp() - m.attack());


	//}					



	////////
		template <class T, class U>
		class muclas {
		protected:
			T a;
			U b;
		public:
			muclas(T a, U b) { }
			T bigger(T a, U b) {
				return(a < b ? b : a);
			}
		};
	









			int recurison(int num) {

				return (num ? num * recurison(num - 1): 1);
	}


			//int first = 1;
			//int svinonachi(int num,int first) {
			//	return (first < num ? first + svinonachi(num , first + 1) : first);
			//}
				int main() {
				/*	cout << svinonachi(4,first) << endl;*/

						long long first = 0;  
						long long second = 1; 
						int count = 8;       
						int sum = 0;
						for (int i = 0; i < count; i++) {
						
							long long next = first + second; 
							first = second;                  
							second = next;  
							sum = sum + first;
						}
						cout << sum  << endl;
						return 0;
					

				}		
			

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"                        			
// Советы
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.		
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
