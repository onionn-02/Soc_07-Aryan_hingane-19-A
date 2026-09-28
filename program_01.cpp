#include <iostream>
using namespace std;

class Student
{
	public:
	int Roll_NO;
	string name;
	float marks;

	void Accept()
	{
		cout<<"Enter Roll NO: ";
		cin>>Roll_NO;
		cout<<"Enter Name: ";
		cin>> name;
		cout<<"marks: ";
		cin>> marks;
	}
	void calculate_result()
	{
		if(marks>=35)
		{
	  	cout<<"Pass";
		}
		else
		{
		cout<<"fail!";
		}
	}
	void display()
	{

		cout<<"Your Roll NO: "<<Roll_NO<<"\n";
		cout<<"Your name: "<<name<<"\n";
		cout<<"Your marks: "<<marks<<"n";
	}
};
int main()
{
	Student s;
	s.Accept();
	s.display();


	return 0;
}



