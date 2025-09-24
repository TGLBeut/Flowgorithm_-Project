/*File Name: Flowgorithm Project.cpp
Programmer: Sean G
Requirements:
Turn the Flowgorithm chart into C++ code.
*/

#include <iostream>
using namespace std;



int main()
{
	string weather, cold;
	double yes, no;
	cout << "Is it raining?: ";

	cin >> weather;

	if (weather == "yes")
	{
		cout << "Please wear a raincoat\n";	
		cout << "Is it cold?: ";
		cin >> cold;

		if (cold == "yes")
		{
			cout << "Please wear a sweater also\n";
		}
		else
		{
			cout << "Great\n";
		}
	}
	else
	{
		cout << "Is it cold?: ";
		cin >> cold;
		if (cold == "yes")
		{
			cout << "Please wear a sweater also";
		}
		else
		{
			cout << "Great\n";
		}
	}
	
	cout << "\nyou are good to go!" << endl;
}

