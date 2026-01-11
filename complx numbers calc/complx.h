#include <iostream>
#ifndef COMPLX_H
#define COMPLX_H
using namespace std;

class complx
{
private:
	int real;
	int imagine;
	int* arr;

public:

	void setReal(int _real) {
		real = _real;
	}
	int getReal() {
		return real;
	}
	void setImagine(int _imagine) {
		imagine = _imagine;
	}
	int getImagine() {
		return imagine;
	}
	void setArr(int *_arr) {
		arr = _arr;
	}
	int* getArr() {
		return arr;
	}
	complx() : complx(1, 1) {}
	complx(int _real) : complx(_real, 1) {}
	complx(int _real, int _imagine) {
		real = _real;
		imagine = _imagine;
		arr = new int[2];
	}
	complx(complx& c) {
		real = c.real;
		imagine = c.imagine;
		arr = new int[2];
		for (int i = 0; i < 2; i++) {
			arr[i] = c.arr[i];
		}
	}
	void print() {
		cout << real << " + " << imagine << "i" << endl;
	}

	complx operator + (complx c) {
		complx res;
		res.real = real + c.real;
		res.imagine = imagine + c.imagine;
		return res;
	}

	complx operator - (complx c) {
		complx res;
		res.real = real - c.real;
		res.imagine = imagine - c.imagine;
		return res;
	}
	complx operator * (complx c) {
		complx res;
		res.real = real * c.real;
		res.imagine = imagine * c.imagine;
		return res;
	}
	complx operator / (complx c) {
		complx res;
		res.real = real / c.real;
		res.imagine = imagine / c.imagine;
		return res;
	}
	complx operator ++ () {
		real++;
		imagine++;
		return *this;
	}
	complx operator ++ (int) {
		complx temp = *this;
		real++;
		imagine++;
		return temp;
	}
	complx operator -- () {
		real--;
		imagine--;
		return *this;
	}
	complx operator -- (int) {
		complx temp = *this;
		real--;
		imagine--;
		return temp;
	}
	bool operator > (complx c) {
		return real > c.real && imagine > c.imagine;
	}
	bool operator < (complx c) {
		return real < c.real && imagine < c.imagine;
	}
	bool operator == (complx c) {
		return real == c.real && imagine == c.imagine;
	}
	complx operator + (int x) {
		complx res;
		res.real = real + x;
		res.imagine = imagine;
		return res;
	}
	complx operator - (int x) {
		complx res;
		res.real = real - x;
		res.imagine = imagine;
		return res;
	}
	complx operator * (int x) {
		complx res;
		res.real = real * x;
		res.imagine = imagine;
		return res;
	}
	complx operator / (int x) {
		complx res;
		res.real = real / x;
		res.imagine = imagine;
		return res;
	}
	complx operator += ( complx c) {
		real += c.real;
		imagine += c.imagine;
		return *this;
	}
	complx operator -= (complx c) {
		real -= c.real;
		imagine -= c.imagine;
		return *this;
	}
	complx operator *= (complx c) {
		real *= c.real;
		imagine *= c.imagine;
		return *this;
	}
	complx operator /= (complx c) {
		real /= c.real;
		imagine /= c.imagine;
		return *this;
	}
	void operator = (complx& c) {
		real = c.real;
		imagine = c.imagine;
		/*for (int i = 0; i < 2; i++) {
			arr[i] = c.arr[i];
		}*/
	}
	friend complx operator + (int x, complx c);
	friend complx operator - (int x, complx c);
	friend complx operator * (int x, complx c);
	friend complx operator / (int x, complx c);
	friend ostream& operator << (ostream& out, complx c);
	friend istream& operator >> (istream& in, complx& c);
};




#endif // !COMPLX_H

