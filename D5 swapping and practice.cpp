#include <iostream>

using namespace std;

int main()
{   int a=12, b=54, temp;
    cout << "before swapping" <<endl;
    cout << " a = " << a << " b = " << b << endl;

    temp = a;
    a = b;
    b = temp;
    cout << "after swapping." <<endl;
    cout << " a = " <<a<< " b = " << b<< endl;


    return 0;
}
