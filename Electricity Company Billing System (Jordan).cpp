#include <iostream>
#include <string>
using namespace std;

int main()
{
	string name; int ID, kw;
	cout << " Enter your name and your ID: ";
	cin >> name >> ID;
	cout << " How much you consume Kw? ";
	cin >> kw;
	string Type;
	cout << " enter the type of service \n Home 'H' or Store 'S': ";
	cin >> Type;
	if (Type == "H")
	{
	 if (kw < 0)
	{
		kw = 1;
		cout << kw << "JD";
	}
		else if (kw < 100)
		{
			cout << " the price per Kw is 0.05JD \n \n ";
			cout << " the total bill is = " << 0.05 * kw << "JD";
		}
		else if (kw >= 100)
		{
			cout << " the price per kw is 0.10JD \n \n ";
			cout << " the total bill is = " << 0.10 * kw << "JD";
		}

	}
	else if (Type == "S")
	{
		 if (kw < 0)
		{
			kw = 1;
			cout << kw << "JD";
		}
		else if (kw < 150)
		{
			 cout << " the price per kw is 0.09JD \n \n ";
			cout << " the total bill is = " << 0.09 * kw << "JD";
		}
		else if (kw >= 150)
		{
			 cout << " the price per kw is 0.16JD \n \n ";
			cout << " the total bill is = " << 0.16 * kw << "JD";
		}

	}
	return 0;
}