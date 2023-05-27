#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
	int n = 1;
	vector<int> vect1 = { 3, 4, 9 };
	vector<int> vect2 = { 0, 0, 0 };
	vector<int> vect3 = { 1, 2, 3 };

	while (n < 9){
	for (int i = 0; i < vect1.size(); i++) {
		if (vect1[i] % 2 == 0) {
			vect1[i] = vect1[i] - 2;
			cout << vect1[i] << endl;
		}
		else if (vect1[i] % 2 == 1) {
			vect1[i] = vect1[i] + 2;
			cout << vect1[i] << endl;
			n = n + 1;
		}
	}
}
	
	return 0;
}