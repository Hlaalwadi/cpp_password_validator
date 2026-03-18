// Password_Project_02_CCTYPE.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cctype>
#include <string>

using namespace std;

enum enPassValid { valid = 1, NotValid = 0 };



int UpperPassStr(string pass)
{
	int upper = 0;

	for (int i = 0; i < pass.length(); i++)
	{
		if (isupper(pass.at(i)))
		{
			upper++;

		}
	}

	return upper;

}


int LowerPassStr(string pass)
{
	int lower = 0;
	for (int i = 0; i < pass.length(); i++)
	{
		if (islower(pass.at(i)))
		{
			lower++;

		}
	}

	return lower;

}


int punctuationPassStr(string pass)
{
	
	int punct = 0;
	for (int i = 0; i < pass.length(); i++)
	{
		if (ispunct(pass.at(i)))
		{
			punct++;

		}
	}

	return punct;

}


int digitPassStr(string pass)
{

	int digit = 0;

	for (int i = 0; i < pass.length(); i++)
	{
		if (isdigit(pass.at(i)))
		{
			digit++;

		}
	}

	return digit;

}


enPassValid validatePass(string pass) 
{
	if ((pass.length() >= 8) && (punctuationPassStr(pass) > 0) && (LowerPassStr(pass) > 0) && (UpperPassStr(pass) > 0) && (digitPassStr(pass) > 0))
	{

		return enPassValid::valid;

	}
	else 
	{
		return enPassValid::NotValid;
	}

}





string AskPass() 
{
	string pass;
	cout << "Please enter your password : ";
	cout << "\n(atleast one upper Letter , lower letter ,punctuation mark and one digit,must be more than 8 digits.)\n";

	
		cout << endl;

		getline(cin, pass);
		cout << endl;
	


	return pass;
}






void RunPassword()
{	
	string pass;
	do {

		pass = AskPass();
	

		cout << pass << endl;

	} while (validatePass(pass) == enPassValid::NotValid);


}



int main()
{
	RunPassword();

	return 0;
}
