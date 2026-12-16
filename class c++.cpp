#include <iostream>
using namespace std;

class Rectangle{
	private:
		int length , width;


	public:
		
		void input()
		{
			cout<< "ENTER LENGTH : ";
			cin>>length;
			cout<<" ENTET WIDTH : ";
			cin>>width;
	}
	


		  void dispay(){
		  	cout<<"LENGTH = "<<length<<endl;
		  	cout<<"WIDTH = "<<width<<endl;
		  	cout<<"AREA = "<<length*width<<endl;
		  }
};

int main(){
	Rectangle R1;
	R1.input();
	R1.dispay();
}
