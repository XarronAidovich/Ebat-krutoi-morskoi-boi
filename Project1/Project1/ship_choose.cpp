#include <iostream>
using namespace std;
void clear();
void ship_choose(int& shlup, int& brig, int& fregate, int& galeon, int& ship_sz) {//Выбор корабля отдельно разбил, может кто оформит красивше 
	bool flag = 0;
	while (flag != 1) {
		cout << "Выберите корабль:" << endl;
		cout << "Шлюпы(" << shlup << ") - 1" << endl;
		cout << "Бриги(" << brig << ") - 2" << endl;
		cout << "Фрегаты(" << fregate << ") - 3" << endl;
		cout << "Галеоны(" << galeon << ") - 4" << endl;
		std::cin >> ship_sz;//Если ввести не число, то функция уходит в цикл, это надо фиксить
		switch (ship_sz) {
		case 1:
			if (shlup != 0) {
				shlup--;
				flag = 1;
			}
			break;
		case 2:
			if (brig != 0) {
				brig--;
				flag = 1;
			}
			break;
		case 3:
			if (fregate != 0) {
				fregate--;
				flag = 1;
			}
			break;
		case 4:
			if (galeon != 0) {
				galeon--;
				flag = 1;
			}
			break;
		default:
			cout << "Неверно выбран корабль" << endl;//Я очищаю вывод, так что этого текста не видно, это можно фиксить а можно оставть как есть
		}
		clear();
	}
}