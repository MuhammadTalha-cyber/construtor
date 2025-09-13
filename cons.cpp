#include<iostream>
using namespace std;


class computer
{
	string name;
	string gen;
	int price;
	
	public:
		computer()
		{
			cout<<"this is a defalut consturtor.";
			cout<<endl;
			name;
			gen;
			price;
			cout<<endl;
			cout<<"----------------";
		}
		
	
		computer(string n,string o,int p)
		{
			cout<<"-----------------"<<endl;
			cout<<"this is an parameterized constructor"<<endl;
			name=n;
			gen=o;
			price=p;
			cout<<endl;
			
		}
		
		computer( int )
		{
			cout<<endl;
			cout<<"-----------"<<endl;
			cout<<" this is a user input constructor."<<endl;
			cout<<" Enter the name.";
			cin>> name;
			
			cout<<" Enter the generation.";
			cin>> gen;
			
			cout<<" Enter the price.";
			cin>> price;
			cout<<endl;
			cout<<"-----------------";
			
		}
		
		void show()
		{
			cout<<"---------------"<<endl;
			cout<<"  name :"<<name<<endl<<"  gen :"<<gen<<endl<<"  price :"<<price<<endl;
		}
		
};


int main()
{

	computer c1;
	c1.show();
	
	cout<<endl<<endl;
	
	computer c2("hp","9th",65000);
	c2.show();
	
	computer c3(0);
	c3.show();
	
}
