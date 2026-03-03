#pragma once
#include <fstream>
using namespace std;

class Worker
{
public:
	char name[50];
	char position[50];
	int year;

	void print();
	Worker();
	Worker(const char* n, const char* p, int y);
	Worker& operator=(const Worker& w);
	friend ostream& operator<<(ostream& os, Worker& d) {
		return os << d.name << " " << d.position << " " << d.year;
	}
	friend istream& operator>>(istream& os, Worker& d) {
		return os >> d.name >> d.position >> d.year;
	}
};

