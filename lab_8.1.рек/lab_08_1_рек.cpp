#define _CRT_SECURE_NO_WARNINGS
#include <iostream>


using namespace std;

int FindThirdComma(char* str, int i=0, int comma_count=0)
{
	if (str[i] == '\0')
		return -1;

	if (str[i] == ',')
	{
		comma_count++;
		if(comma_count==3)
			return i;
	}
	return FindThirdComma(str, i + 1, comma_count);
}

char* Change(char* dest, char* str,char* t, int i)
{
	if (str[i] != '\0')
	{
		if (str[i] == ',')
		{
			strcat(t, "**");
			return Change(dest, str, t + 2, i + 1);
		}
		else 
		{
			*t++ = str[i++];
			*t = '\0';
			return Change(dest, str, t, i);
		}
	}
	else
	{
		*t = '\0';
		return dest;
	}
}

int main()
{
	char str[101];

	cout << "Enter string(with commas): ";
	cin.getline(str, 100);

	char* dest1 = new char[151];
	dest1[0] = '\0';
	char* dest2;

	dest2 = Change(dest1, str, dest1, 0);

	cout << "Modified string (param) : " << dest1 << endl;
	cout << "Modified string (result): " << dest2 << endl;

	delete[] dest1;
	return 0;
}

