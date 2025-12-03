#include <iostream>
using namespace std;

int Angka(int a, int b){
	if(b==0){
		return 1;
	}
	return a *Angka(a, b - 1);
}
int main(){
	int x, y;
	
	cout<<"Masukan angka : ";cin>>x;
	cout<<"Masukan pangkat : ";cin>>y;
	
	cout<<x<<"^"<<y<<"="<<" "<<Angka(x, y);
	
}
