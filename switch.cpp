#include<iostream>
using namespace std;

int main(){
	
	int choice;
	
	cout<<"1-pizza"<<endl;
	cout<<"2-Burger"<<endl;
	cout<<"3-Pasta"<<endl;
	
	cout << "Enter your choice: ";
	cin>>choice;
	cout<<"you choice is :"<<choice<<endl;
	
	switch(choice){
		case 1:
			cout<<"you selected pizza";
			break;
		case 2:
			cout<<"you selected Burger";
			break;
			
		case 3:
			cout<<"you selected Pasta";
			break;
		
		default:
			cout<<"invalid";
	}
	
}
