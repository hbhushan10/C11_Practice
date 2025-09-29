/*
 * main.cpp
 *
 *  Created on: 26 Sept 2025
 *      Author: abhishek
 */
#include<iostream>
#include <typeinfo>
using namespace std;
void Sample(void (*lam)()){
	lam();
}


int main()
{
	/*lambda expression is short ananomous function without name and its return type is void pointer*/
	/*lambda expression declearation and its return type is void pointer*/

	[](){cout<<"Hello World"<<endl;};
	/*After Adding () we can call declared lambda expresion*/
	[](){cout<<"Hello World"<<endl;}();

	/*here lam is not function name, it is function pointer*/
	auto lam = [](){cout<<"Hello World"<<endl;};

	lam();  //by function pointer we are calling ananomous function

	Sample(lam);


	/*bydefault return type of lamnda expression is void but user can
	 * specify its type adding trailing return type */
	auto lambda_par = [](double a, int b)->double{
		return a+b;
	};

	auto ret = lambda_par(5.7,3);
	cout<<"return  : "<<ret<<endl;
	cout<<"decl type of ret: "<<typeid(ret).name()<<endl;






}



