#include"PhanSo.h"
#include<iostream>
using namespace std;

PhanSo::PhanSo(){
	int tuso = 0;
	int mauso = 1;
}

void PhanSo::KiemTra() {
	if (mauso != 0) {
		mauso = mauso;
	}
	else {
		cout << "Phan So Khong Hop Le";
	}
}

void PhanSo::Nhap(){
	cout << "Nhap Tu So:"; cin >> tuso;
	cout << "Nhap Mau So:"; cin >> mauso;
}

void PhanSo::Xuat() {
	cout << "Phan So Lon Hon La: " << tuso << "/" << mauso;
}

int PhanSo::SoSanh(const PhanSo &b) {
	float x = (float)this->tuso / this->mauso;
	float y = (float)b.tuso / b.mauso;
	if (x > y) {
		return -1;
	}
	else if (x < y) {
		return 1;
	}
	else {
		return 0;
	}
}