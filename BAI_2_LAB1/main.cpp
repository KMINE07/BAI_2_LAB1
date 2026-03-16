#include"PhanSo.h"
#include<iostream>
using namespace std;

int main() {
	PhanSo ps1, ps2;
	ps1.Nhap();
	ps2.Nhap();
	ps1.KiemTra();
	ps2.KiemTra();
	int ss = ps1.SoSanh(ps2);
	switch (ss)
	{
		case -1: cout << "Phan So 1 lon hon";
			break;
		case 1: cout << "Phan So 2 lon hon";
			break;
		case 0: cout << "2 Phan So bang nhau";
			break;
	default:
		break;
	}
}