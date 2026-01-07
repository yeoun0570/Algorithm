#include <iostream>

int main()
{
	using namespace std;

	unsigned int num;

	cin >> num;

	for (int i = 1; i <= num; i++)
	{
		cout << i << "\n"; //endl 을 사용하면 오래 걸림
	}

}