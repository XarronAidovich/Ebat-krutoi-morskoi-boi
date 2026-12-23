#include <iostream>
using namespace std;
void clear();
void draw_board(char(&desk)[11][11]); // ДИМАС: подключил свою функцию отрисовки доски вместо старого display
void ship_choose(int& shlup, int& brig, int& fregate, int& galeon, int& ship_sz);
void place(char(&desk)[11][11]) {
	int hr = 0;//Переменная-индекс координаты размещения (для массива)
	int vr = 0;
	int s_remain = 4;//Оставшиеся корабли
	int b_remain = 3;
	int f_remain = 2;
	int g_remain = 1;
	bool rotate = false;//Переменные координат размещения и поворота
	char horizontal;
	char vertical;
	int ship_size;
	string hv;
	for (int i = 10;i > 0;i--) {// i это кол-во кораблей, вам задание сделать так, чтобы кол-во кораблей само считалось
		ship_choose(s_remain, b_remain, f_remain, g_remain, ship_size);
		char temp;
		draw_board(desk); // ДИМАС: заменил старый display(desk) на свою цветную отрисовку поля
		cout << "Введите координаты установки корабля:" << endl;
		cin >> hv;//Сделать проверку корректности ввода вида "БукваЧисло" (A3)
		cout << "Нажмите R для смены положения:" << endl;
		cout << "(Сейчас корабль установится по ";
		if (rotate == true) {
			cout << "вертикали)" << endl;
		}
		else cout << "горизонтали)" << endl;
		cin >> temp;
		if (temp == 'R' || temp == 'r') {
			rotate = !rotate;
		}
		horizontal = hv[0];
		vertical = hv[1];
		for (int i = 1; i < 11; i++) {
			if (desk[0][i] == horizontal)
				hr = i;
		}
		for (int i = 1; i < 11; i++) {
			if (desk[i][0] == vertical)
				vr = i;
		}
		if (rotate == 0) {
			for (int i = 0; i < ship_size; i++) {
				desk[vr][hr + i] = '@'; //Сделать так, чтобы пустые ячейки вокруг заполнялись * (звездочккми)
			}

		}
		else {
			for (int i = 0; i < ship_size; i++) {
				desk[vr + i][hr] = '@'; //Сделать так, чтобы пустые ячейки вокруг заполнялись * (звездочккми)
			}
		}
		clear();
		draw_board(desk); // ДИМАС: заменил старый display(desk) на свою цветную отрисовку поля
	}
}
