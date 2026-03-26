#include <iostream>
#include <string>
#include "String.h"

using namespace std;

int main()
{
	std::string  s1 = "Hello";
	std::string  s2("World");

	std::string s3 = s1 + " " + s2;

	cout << s3 << endl;

	String S1("Hello");


	char Message[1024] = "Hello World";

	return 0;
}