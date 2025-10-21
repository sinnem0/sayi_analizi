#include <iostream>
using namespace std;
int main () {
	setlocale(LC_ALL,"Turkish");
	int a;
	cout<<"Sayý giriniz=";
	cin>>a;
	if(a>0){
		if(a%2==0)
		cout<<"Sayý pozitif ve çifttir";
		else 
		cout<<"Sayý pozitif ve tektir";
	}
	else if(a<0){
		if(a%2==0)
		cout<<"Sayý negatif ve çifttir";
		else 
		cout<<"Sayý negatif ve tektir";
	}
	else
	cout<<"Sayý sýfýrdýr";
	
	
	
	
	
	return 0;
}
