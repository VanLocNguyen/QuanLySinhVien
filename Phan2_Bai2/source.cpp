#include "header.h"

//ham nhap xuat
void nhapHS(HOCSINH& hs,string mahs) {
	hs.maHS = mahs;
	cin.ignore();
	cout << "\nHo ten: ";
	getline(cin, hs.hoTen);
	cin.ignore();
	cout << "\nLop: ";
	cin >> hs.lop;
	cout << "\nDiem van: ";
	cin >> hs.diemVan;
	cout << "\nDiem toan: ";
	cin >> hs.diemToan;
	cout << "\nDiem nang khieu: ";
	cin >> hs.diemNangKhieu;

}
void xuatHS(HOCSINH hs) {
	cout << "\nTHONG TIN HOC SINH ";
	cout << "\nMa hoc sinh: " << hs.maHS;
	cout << "\nHo ten: " << hs.hoTen;
	cout << "\nLop: " << hs.lop;
	cout << "\nDIEM SO : Van: " << hs.diemVan << " | Toan: " << hs.diemToan << " | Nang khieu: " << hs.diemNangKhieu << endl;
}

bool kiemTraMaHS(DANHSACHHOCSINH ds, string mahs) {
	for (int i = 0; i < ds.n; i++) {
		if (ds.danhSachHS[i].maHS == mahs)
			return true;
	}
	return false;
}



void nhapDSHS(DANHSACHHOCSINH& ds) {
	HOCSINH hs;
	string temp;
	do {
		cout << "\n......................\nNhap ma hoc sinh: ";
		cin >> temp;
		if (temp == "010") {
			cout << "\nThoai nhap hoc sinh!\n=========================";
		}
		else if (kiemTraMaHS(ds, temp)) {
			cout << "\nMa hoc sinh bi trung!!!\nMoi nhap lai ma";
		}
		else {
			nhapHS(hs, temp);
			ds.danhSachHS[ds.n] = hs;
			ds.n++;
		}
	} while (temp != "010");
}

void xuatDSHS(DANHSACHHOCSINH ds) {
	cout << "\nDANH SACH HOC SINH";
	for (int i = 0; i < ds.n; i++) {
		xuatHS(ds.danhSachHS[i]);
		cout << "\n------------------------------";
	}
}
//cau A
void them(DANHSACHHOCSINH& ds) {
	
	HOCSINH hs;
	string mahs;
	cout << "\nNhap ma hoc sinh:";
	cin >> mahs;
	if (kiemTraMaHS(ds, mahs)) {
		cout << "\hoc sinh da co trong danh sach";
	}
	else {
		nhapHS(hs, mahs);
		ds.danhSachHS[ds.n] = hs;
		ds.n++;
	}
}
void xoa(DANHSACHHOCSINH& ds) {
	string mahs;
	cout << "\nNhap ma hoc sinh muon xoa: ";
	cin >> mahs;
	if (kiemTraMaHS(ds, mahs)) {
		//
		string chon;
		cout << "\nBAN CO MUON XOA HOC SINH NAY(YES/NO)";
		cin >> chon;
		if (chon == "YES") {
			int vitri = timHS(ds, mahs);
			for (int i = vitri; i < ds.n; i++) {
				ds.danhSachHS[i] = ds.danhSachHS[i + 1];
			}
			ds.n--;
		}
		else {
			cout << "khong xoa";
		}
	}

}
void sua(DANHSACHHOCSINH& ds) {
	string mahs;
	cout << "\nNhap ma hoc sinh muon sua: ";

	do {
		cin >> mahs;
		if (kiemTraMaHS(ds, mahs)) {
			cout << "\nThong tin hoc sinh cu: ";
			int vitri = timHS(ds, mahs);
			xuatHS(ds.danhSachHS[vitri]);
			HOCSINH hsSua;
			nhapHS(hsSua, mahs);
			ds.danhSachHS[vitri] = hsSua;
		}
		else
			cout << "\nMa hoc sinh khong ton tai\nNhap lai:";
	} while (!kiemTraMaHS(ds, mahs));
	
	

}
int timHS(DANHSACHHOCSINH ds, string mahs) {
	int i;
	for (i = 0; i < ds.n; i++) {
		if (ds.danhSachHS[i].maHS == mahs)
			return i;
	}
	return -1;
}


void menu(DANHSACHHOCSINH& ds) {
	cout << "\n|QUAN LY THONG TIN HOC SINH|";
	int c;
	do {
		cout<<"\nChuc nang: \n0-Thoat chuong trinh\n1-Xem danh sach hoc sinh\n2-Them hoc sinh\n3-Xoa hoc sinh\n4-Sua thong tin hoc sinh";
		cout << "\nNhap 010 de quay lai ";
		cout << "\nLua chon: ";
		cin >> c;
		switch (c) {
		case 0:
			cout << "\nDA THOAT CHUONG TRINH!!!";
			break;
		case 1://in ra danh sach hoc sinh
			if (ds.n == 0) {
				cout << "\n*---------------------------*";
				cout << "\n|Danh sach hoc sinh trong!!!|";
				cout << "\n*---------------------------*";
			}
			else {
				cout << "\nSo luong hoc sinh: " << ds.n;
				xuatDSHS(ds);
			}
			
			break;
		case 2://them hoc sinh moi vao danh sach
			them(ds);
			break;
		case 3://xoa hoc sinh da co trong danh sach
			xoa(ds);
			break;
		case 4://sua thong tin hoc sinh 
			sua(ds);
			break;
		case 5://xem diem trung binh
			xemDiemTB(ds);
			break;
		default:
			cout << "\n*------------------------*";
			cout << "\n|LUA CHON KHONG HOP LE!!!|";
			cout << "\n*------------------------*";
			break;
		}
	} while (c != 0);
}



//cau b
float tinhDiemTB(HOCSINH hs) {
	float diemTB = (hs.diemVan + hs.diemToan + hs.diemNangKhieu) / 3;
	return diemTB;
}
string xepLoai(HOCSINH hs) {
	string xepLoai;
	
	if (hs.diemVan >= 5 && hs.diemToan >= 5 && hs.diemNangKhieu >= 5) {
		float diemTB = tinhDiemTB(hs);
		if (diemTB >= 8) {
			xepLoai = "\nGIOI";
		}
		else if (diemTB >= 6.5) {
			xepLoai = "\nKHA";
		}
		else if (diemTB >= 5) {
			xepLoai = "\TRUNG BINH";
		}
		else {
			xepLoai = "\nYEU";
		}
	} 
	else {
		return "\nKhong DAT";
	}

	return xepLoai;
}

void xemDiemTB(DANHSACHHOCSINH ds) {
	//HOCSINH hs;
	string temp;
	cout << "\nNhap ma hoc sinh muon xem diem trung binh\nNhap 000 de xem toan bo hoc sinh\nMa hoc sinh: ";
	do {
		cin >> temp;
		if (temp == "000") {
			cout << "\nDanh sach xep loai: ";
			cout << "\nMa hoc sinh\t|Ho ten hoc sinh\t\t|Diem trung binh|Xep loai";
			for (int i = 0; i < ds.n; i++) {
				string xl = xepLoai(ds.danhSachHS[i]);
				float diemTB = tinhDiemTB(ds.danhSachHS[i]);
				cout << "\n" << ds.danhSachHS[i].maHS << "\t\t|" << ds.danhSachHS[i].hoTen << "\t\t\t|" << diemTB << "\t\t|" << xl;
			}
		}
		else if (kiemTraMaHS(ds, temp)) {
			int vitri = timHS(ds, temp);
			cout << "\nMa hoc sinh\t|Ho ten hoc sinh\t\t|Diem trung binh|Xep loai";
			cout << "\n" << ds.danhSachHS[vitri].maHS << "\t\t|" << ds.danhSachHS[vitri].hoTen << "\t\t\t|" << tinhDiemTB(ds.danhSachHS[vitri]) << "\t\t|" << xepLoai(ds.danhSachHS[vitri]);
		}
		else {
			cout << "\nMa hoc sinh khong ton tai";
		}
	} while (temp=="010");

}

//cau c
void diemThapNhat(DANHSACHHOCSINH ds) {
	cout << "\nBan muon xem diem mon nao?";
	int mon;
	do {
		cin >> mon;
		if()
	}
}

//cau d
void diemCaoNhat(DANHSACHHOCSINH ds);

