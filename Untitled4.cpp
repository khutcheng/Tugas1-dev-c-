#include <iostream>
using namespace std;
int main(){
	//deklasari variabel
	string nama ;
	int n1, n2, n3, n4, n5;
	int hasil;
	cout<<"masukkan nama\t\t :";
	getline(cin,nama );
	cout<<"masukkan basis data\t :";
	cin>>n1;
	cout<<"masukkan aljabar\t:";
	cin>>n2;
	cout<<"masukkan PAI   \t\t:";
	cin>>n3;
	cout<<"masukkan struktur data\t :";
	cin>>n4;
	cout<<"masukkan pemprograman\t :";
	cin>>n5;
	hasil =(n1+n2+n3+n4+n5)/5;
	cout<<"\n----------------------"<<endl;
	cout<<"nama :"<<nama<<endl;
	cout<<"nilai rata-rata :"<<hasil<<endl;
	
	if (hasil>=86){
		cout<<"A";
	}else if (hasil >=80){
		cout<<"B";
	}else if (hasil >=70){
		cout<< "C";
	}else if (hasil >=60){
		cout<< "D";
	}else{
		cout<<"E";
	}
}
