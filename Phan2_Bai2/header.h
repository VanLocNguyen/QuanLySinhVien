#pragma once
#include <iostream>
#include <string>
using namespace std;

const int MAX = 50;
// khai bao cau truc hoc sinh
struct HOCSINH {
	string maHS;
	string hoTen;
	string lop;
	float diemVan;
	float diemToan;
	float diemNangKhieu;
};
//cau truc danh sach
struct DANHSACHHOCSINH {
	HOCSINH danhSachHS[MAX];
	int n;
};
//ham nhap
void nhapHS(HOCSINH& hs,string mahs);
void nhapDSHS(DANHSACHHOCSINH& ds);
//ham xuat
void xuatHS(HOCSINH hs);
void xuatDSHS(DANHSACHHOCSINH ds);
//ham kiem tra da co trong DS chua
bool kiemTraMaHS(DANHSACHHOCSINH ds, string mahs);

//caua
void them(DANHSACHHOCSINH& ds);
void xoa(DANHSACHHOCSINH& ds);
void sua(DANHSACHHOCSINH& ds);
int timHS(DANHSACHHOCSINH ds, string mahs);

//MENU
void menu(DANHSACHHOCSINH& ds);

//cau b
float tinhDiemTB(HOCSINH hs);
string xepLoai(HOCSINH hs);
void xemDiemTB(DANHSACHHOCSINH ds);

//cau c
void diemThapNhat(DANHSACHHOCSINH ds);

//cau d
void diemCaoNhat(DANHSACHHOCSINH ds);
