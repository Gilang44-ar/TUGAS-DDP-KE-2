#include <iostream>
using namespace std;

double AngkaTambah(double a, double b){
	return a + b;
}
double AngkaKurang(double a, double b){
	return a - b;
}
double AngkaKali(double a, double b){
	return a * b;
}
double AngkaBagi(double a, double b){
	if (b==0){
		cout<<"EROR: Pembagian dengan angka 0 tidak dapat dilakukan"<<endl;
			return 0.0;
	}
	return a / b;
}
int main(){
int num1, num2;
char operasi;
double hasil;
cout<<"========================"<<endl;
cout<<"||Kalkulator sederhana||"<<endl;
cout<<"========================"<<endl;
cout<<"Masukan Angka pertama : ";
cin>>num1;
cout<<"Masukan operator + - * / : ";
cin>>operasi;
cout<<"Masukan Angka kedua : ";
cin>>num2;
cout<<endl;

switch(operasi){
	case '+':
	hasil = AngkaTambah(num1, num2);
	break;
	case '-':
		hasil = AngkaKurang(num1, num2);
		break;
	case '*':
		hasil = AngkaKali(num1, num2);
		break;
	case '/':
		hasil = AngkaBagi(num1, num2);
		break;
	default:
		cout<<"EROR Operator tidak valid "<<endl;
		return 1;
}
cout<<"Hasil : "<<num1<<" "<<operasi<<" "<<num2<<" "<<" = "<<hasil<<endl;
}
