#include<iostream>
#include<Windows.h>

using namespace std;

int main()
{
	SetConsoleCP(65001);
	SetConsoleOutputCP(65001);

	cout << "Привіт! Контроль версії \n";
	char name[80];
	cout << "Ваше ім`я \n";
	cout << "-->_";
	cin.getline(name, 80, '\n');
	cout << "Приємно познайомитися " << name << " :)\n";
}