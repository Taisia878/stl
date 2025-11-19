#include <iostream>
#include<vector>
using namespace std;

int main() 
{
	srand(time(0));
	vector<int> vec{ 1,2,3,4,5 };

	for (auto ptr = vec.begin(); ptr != vec.end(); ptr++)
	{
		cout << *ptr << "\t";
	}
	vec.push_back(100);
	vec.push_back(23);
	vec.push_back(56);
	vec.push_back(45);
	vec.push_back(98);

	cout << endl << endl;

	for (auto ptr = vec.begin(); ptr != vec.end(); ptr++)
	{
		cout << *ptr << "\t";
	}

	vec.insert(vec.begin(), 200);
	vec.insert(vec.begin(), 34);
	vec.insert(vec.begin(), 23);
	vec.insert(vec.begin(), 56);
	vec.insert(vec.begin(), 76);
	cout << endl << endl;

	for (auto ptr = vec.begin(); ptr != vec.end(); ptr++)
	{
		cout << *ptr << "\t";
	}

}