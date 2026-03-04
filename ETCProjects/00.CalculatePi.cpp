

#include <iostream>
#include <string>
#include <cmath>

#include <vector>

using namespace std;

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif


void CalculatePi(int n)
{
	double Degree = 180.0 - 90.0 - 360.0 / n / 2.0;
	double Rad = Degree * M_PI / 180.0;
	double TwoPi = 2.0 * cos(Rad) * n;
	double Pi = TwoPi * 0.5;

	printf("%.15flf\n", Pi);
}


int main()
{
	printf("-----------00.CalculatePi------------\n\n\n");

	vector<int> Nums = { 3, 4, 5, 6, 7, 10, 20, 30, 40, 50, 100, 1'000, 10'000, 100'000, 1'000'000};


	for (int N : Nums)
	{
		CalculatePi(N);
	}

}

