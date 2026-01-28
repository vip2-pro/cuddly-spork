#include <iostream>
#include<bits/stdc++.h>
using namespace std;
	struct student{
		string ma;
		string ten;
		double toan;
		double van;
		double GPA;
	};
	
	struct bai2{
		string ma;
		string ten;
		double so_Luong;
		double so_Tien;
		double tong;
	};
	
	struct bai3{
		int tu;
		int mau;
		
	};
	
	struct bai4{
		string maSinhVien;
		string tenSinhVien;
		double luong, heSoLuong, tong;
		
	};
int main (){
	//Bai 1
//	int n; cin >>n;
//	student st1[n];
//	for(int i  = 0; i < n ; i++){
//		cout<<"Moi ban nhap ma sinh vien : ";
//		cin >>st1[i].ma;
//		cout<<"Moi ban nhap ten : ";
//		cin.ignore();
//		getline(cin,st1[i].ten);
//		cout<<"Moi ban nhap diem toan va van : ";
//		cin>>st1[i].toan >> st1[i].van;
//		st1[i].GPA = (st1[i].toan + st1[i].van) / 2;
//	}
//	for(int i = 0; i < n ; i++){
//		cout<<"ID : "<<st1[i].ma<<" | Ten : "<<st1[i].ten<<" | GPA : "<<st1[i].GPA<<endl;
//	}

	//Bai 2
//	int n ; cin >>n;
//	bai2 st2[n];
//	for(int i = 0; i < n ; i++){
//		cout<<"Moi ban nhap ma san pham : ";
//		cin>>st2[i].ma;
//		cout<<"Moi ban nhap ten san pham : ";
//		cin.ignore();
//		getline(cin,st2[i].ten);
//		cout<<"Moi ban nhap so luong san pham : ";
//		cin>>st2[i].so_Luong;
//		cout<<"Moi ban nhap gia tien san pham : ";
//		cin>>st2[i].so_Tien;
//		st2[i].tong = st2[i].so_Luong * st2[i].so_Tien;
//	}
//	
//	for(int  i = 0 ; i < n ; i++){
//		cout<<st2[i].ma<<" - "<<st2[i].ten<<" - "<<st2[i].tong<<endl;
//	}

	//bai 3
//	int n; cin >> n;
//	bai3 st3[n];
//	for(int i = 0 ; i < n ; i++){
//		cin>>st3[i].tu>>st3[i].mau;
//	}
//	
//	for(int i = 0 ; i < n - 1; i ++){
//		for(int j = i + 1; j < n ; j++){
//			if(st3[i].tu  * st3[j].mau > st3[j].tu * st3[i].mau ){
//				bai3 temp = st3[i];
//				st3[i] = st3[j];
//				st3[j] = temp;
//			}
//		}
//	}
//	
//	for(int i  = 0; i < n; i ++){
//		cout<<st3[i].tu <<"/" <<st3[i].mau;
//		if(i < n - 1) cout<<" ";
//	}

	//bai 4
//	int n ; cin >>n;
//	bai4 st4[n];
//	for(int i  = 0 ; i < n ;i++){
//		cout<<"Moi ban nhap ma sinh vien : ";
//		cin>>st4[i].maSinhVien;
//		cout<<"Moi ban nhap ten sinh vien : ";
//		cin.ignore();
//		getline(cin,st4[i].tenSinhVien);
//		cout<<"Moi ban nhap luong sinh vien : ";
//		cin>>st4[i].luong;
//		cout<<"Moi ban nhap he so luong sinh vien : ";
//		cin>>st4[i].heSoLuong;
//		st4[i].tong = st4[i].luong * st4[i].heSoLuong;
//	}
//	
//	for(int i = 0 ; i < n - 1; i++){
//		if(st4[i].tong > st4[i+ 1].tong){
//			cout<<"Nhan vien luong cao nhat : "<<st4[i].tenSinhVien <<"("<<st4[i].tong<<")"<<endl;
//		}
//	}

	//bai 5
	return 0;
}
