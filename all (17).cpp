#include <iostream>
using namespace std;
int main()
{
int n, i = 1;
cout << "n = ";
cin >> n;
while (i <= n)
// пока і меньше или равно п
{
cout<< i<< "\t";
// выводим на экран значение і
++i;
// увеличиваем і на единицу
}
return 0;
}