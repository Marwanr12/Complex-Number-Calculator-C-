#include <iostream>
#include "complx.h"
using namespace std;

complx operator + (int x , complx c)
{
	complx res;
	res.real = c.real + x;
	res.imagine = c.imagine;
	return res;
}
complx operator - (int x, complx c)
{
	complx res;
	res.real = c.real - x;
	res.imagine = c.imagine;
	return res;
}
complx operator * (int x, complx c)
{
	complx res;
	res.real = c.real * x;
	res.imagine = c.imagine;
	return res;
}
complx operator / (int x, complx c)
{
	complx res;
	res.real = c.real / x;
	res.imagine = c.imagine;
	return res;
}
ostream& operator << (ostream& out, complx c)
{
	out << c.real << " + " << c.imagine << "i" << endl;
	return out;
}
istream& operator >> (istream& in, complx& c)
{
	in >> c.real >> c.imagine;
	return in;
}
int main()
{
	
	return 0;
}
