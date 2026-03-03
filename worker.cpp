#include "Worker.h"
#include <string.h>
#include <iostream>
#include <fstream>
void Worker::print()
{
	std::cout << this->name << " " << this->position << " " << this->year << "\n";
}

Worker::Worker(const char* name, const char* position, int year)
{
	strcpy_s(this->name,name);
	strcpy_s(this->position, position);
	this->year = year;
}
Worker& Worker::operator=(const Worker& w)
{
	if (this != &w) {
		strcpy_s(name, w.name);
		strcpy_s(position, w.position);
		year = w.year;
		return *this;
	}
}

Worker::Worker()
{
	name[0] = '\0';
	position[0] = '\0';
	year = 0;
}


