//Variable Scope and data types

/*
Variable Scope

Scope of a variable is the region in code where the existence of variable is valid
Based on scope we have local and global variables in c++

Local Variables: Local variables are declared inside the braces of any function and can be accessed only from there.
Global Variables: Global variables are declared outside any function and can be accessed from anywhere

Both variables can have the same name

Data Types: They define the type of data that the variable can hold
There are 3 categories of data types:
1)Built-in: int,float,char,double,bool
2)User-defined: struct ,union, enum
3)Derived: array,function,pointer

*/

#include<iostream>
using namespace std;

int glo=6;
void sum()
{
	int x;
	cout<<glo; 
	
}


int main()
{
	int glo=9; // Local Variable
	glo=100;//  Updated Local variable, When there are both local and global variables, preference is given to local
	int a=10;//  When there are both kind of variables,first it will check in the function then it will in the outside
	float pi=3.14;
	char c='D';
	sum();
	cout<<glo;
//	cout<<"The value of a is: "<<a;
//	cout<<"\nThe value of pi is: "<<pi;
//	cout<<"\nThe value of character is: "<<c;
	return 0;
	
}




















