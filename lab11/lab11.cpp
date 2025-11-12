#include <iostream>
#include <string>
#include <fstream>
using namespace std;

int main() {
	ifstream statefile("usstates-1.txt");
	if (statefile.is_open()) {
		cout << "Huzzah!!" << endl;
	}
	else {
		cout << "unable to open, please forgive me" << endl;
	}
	return 0;
}