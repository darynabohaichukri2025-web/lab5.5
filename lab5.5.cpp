#include <iostream>
#include "Header.h"
using namespace std;


int C(int n, int k)
{
	if (k == 0 || k == n)
		return 1;
	else
		return C(n - 1, k - 1) + C(n - 1, k);
}

int main() {
	int n, k;
	cout << "n = "; cin >> n;
	cout << "k = "; cin >> k;

	cout << "C(" << n << ", " << k << ") = " << C(n, k) << endl;
	return 0;
}