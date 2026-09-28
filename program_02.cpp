#include <iostream>
using namespace std;

class Rectangle
{
	private:
	float length;
	float breath;

	public:
	void getdata()
{
	cout<<"Enter the length: ";
	cin>>length;
	cout<<"Enter the breath: ";
	cin>>breath;
}
	float area();
	float perimeter();

	void display()
{
	cout<<"area: "<<area()<<endl;
	cout<<"perimeter: "<<perimeter()<<endl;
}};

	float Rectangle::area()
{
	return length*breath;
}
	float Rectangle::perimeter()
{
	return 2*(length+breath);
}


	int main()
{
	Rectangle r;
	r.getdata();
	r.display();

	return 0;
}
