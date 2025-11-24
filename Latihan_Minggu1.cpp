#include <iostream>
#include <string>

using namespace std;

// LATIHAN MINGGU 1 — DASAR C++

// BAGIAN 1 — Latihan Logika Dasar (IF–ELSE & Input Output)

// 1). Program Kalkulator Sederhana

// Buat program yang bisa:
// input angka 1
// input angka 2
// input operator (+, -, *, /)
// tampilkan hasil

//int main() {
//	
//	//misal input: 5 + 3 
//	// outputnya: 5 + 3 = 8
//	
//	int angka1, angka2;
//	char op ;
//	float hasil;
//	
//	cout<<"Kalkulator sederhana";
//	cout<<"angka pertama:";
//	cin>> angka1;
//	cout<<"mau pake operator yang mana euy? [+/-/*/:]";
//	cin>>op;
//	cout<<"angka kedua:";
//	cin>> angka2;
//	
//	if(op == '+') {
//		hasil = angka1 + angka2;
//	} else if (op == '-'){
//		hasil = angka1 - angka2;
//	} else if (op == '*'){
//		hasil = angka1 * angka2;
//	} else if(op == '/'){
//		hasil = (float)angka1 / angka2;
//	} else {
//		cout<<"input an tidak valid";
//		return 0;
//	}
//	
//	cout<<"hasilnya adalah : " << hasil;
//}


//2) Program Login Sederhana dan program menentukan angka 
//
//int main() {
//    string user, pass;
//
//    cout << "=== PROGRAM LOGIN SEDERHANA ===\n";
//    cout << "Masukkan username : ";
//    cin >> user;
//    cout << "Masukkan password : ";
//    cin >> pass;
//
//    if (user == "admin" && pass == "12345") {
//        cout << "\nLogin berhasil! Selamat datang, admin." << endl;
//    } else {
//        cout << "\nLogin gagal! Username atau password salah." << endl;
//    }
//
//    return 0;
//}

//menentukan bil ganjil/genap/nol
//int main() {
//    int angka;
//
//    cout << "=== PROGRAM MENENTUKAN ANGKA ===\n";
//    cout << "Masukkan sebuah angka : ";
//    cin >> angka;
//
//    // Menentukan ganjil/genap
//    if (angka % 2 == 0) {
//        cout << angka << " adalah GENAP" << endl;
//    } else {
//        cout << angka << " adalah GANJIL" << endl;
//    }
//
//    // Menentukan positif/negatif/0
//    if (angka > 0) {
//        cout << angka << " adalah POSITIF" << endl;
//    } else if (angka < 0) {
//        cout << angka << " adalah NEGATIF" << endl;
//    } else {
//        cout << "Angka tersebut adalah NOL" << endl;
//    }
//
//    return 0;
//}


//bagian 2 - latihan array
//sepertinya disini memakai decrement dan increament
//int main() {
//	
//	int angka[5];
//	
//	cout<< "Bagian 2 - Latihan Array menampilkan semua \n";
////	input array
//	cout<< "masukan 5 angka:";
//	for(int i=0;i<5;i++) {
//		cin>>angka[i];
//	}
//	
////	output array
//	cout<<"\n angka yang kamu masukan:";
//	for(int i=0;i<5;i++) {
//		cout<<angka[i] << " ";
//	}
//	return 0;
//}

//Bagian 2- mencari angka terbesar dan terkecil

int main() {
	
	int maks, min;
	int angka[10];
	
	cout<<"PROGRAM MENCARI ANGKA TERBESAR DAN TERKECIL";
	//input array
	cout<<"masukan 10 angka:\n";
	for(int i = 0;i<10;i++){
		cin>>angka[i];
	}
	
	maks = angka[0];
	min = angka[0];
	
	for(int i = 0;i<10 ;i++){
		if(angka[i] > maks) {
			maks = angka[i];
		}
		if(angka[i] <min){
			min = angka[i];
		}
	}
	
	cout<<"angka terbesarnya :"<< maks <<endl;
	cout<<"angka terkecil :"<< min << endl;
	return 0;
	
		
}

