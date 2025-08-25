#include <iostream>

using namespace std;
class chef {
public:
    void makebiryani(){
        cout << "The chef makes great biryani"<< endl;
    }
    void makepizza(){
        cout << "The chef makes great pizza" << endl;
    }
    void makecake(){
        cout << "The chef makes great cakes" << endl;
        }

};
class Italianchef : public chef{
    public:
void makepasta(){
cout << "The chef makes great pasta"}}
int main()
{
   chef Chef;
   Chef.makebiryani();

   Italianchef italianchef;
   italianchef.makepasta();

    return 0;










}
