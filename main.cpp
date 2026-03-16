#include <iostream>
#include <vector>
#include <functional>
#include <cassert>

using namespace std;

template <typename T>
vector<T> vec_fill(T elem)
{
    vector<T> v(10); 

    for (int i = 0; i < 10; i++) //fill vec
    {
        v[i] = elem + i; 
    }

    return v;
}


template <typename T>
T until(T elem, function<T(T)> func, function<bool(T)> predicate)
{
    while (!predicate(elem)) 
    {
        elem = func(elem); 
    }

    return elem; 
}


template <typename T>
void order(T& a, T& b, T& c)
{
    T temp; 

    //if b > a, swap
    if (b > a)
    {
        temp = a;
        a = b;
        b = temp;
    }

    //if c > a, swap them
    if (c > a)
    {
        temp = a;
        a = c;
        c = temp;
    }

    //check b is bigger than c
    if (c > b)
    {
        temp = b;
        b = c;
        c = temp;
    }
}


int main()
{

    //int test
    vector<int> vi = vec_fill(5);
    assert(vi[0] == 5);
    assert(vi[1] == 6);
    assert(vi[9] == 14);

    //double 
    vector<double> vd = vec_fill(2.5);
    assert(vd[0] == 2.5);
    assert(vd[1] == 3.5);
    assert(vd[9] == 11.5);

    //long 
    vector<long> vl = vec_fill((long)10);
    assert(vl[0] == 10);
    assert(vl[9] == 19);

    //until tests
    int r1 = until<int>(
        1,
        [](int x) { return x + 1; },       //increase by 1
        [](int x) { return x >= 5; }       //stop when >= 5
    );
    assert(r1 == 5);

    //double 
    double r2 = until<double>(
        1.0,
        [](double x) { return x * 2; },    //multiply by 2
        [](double x) { return x >= 16; }   //stop when >=16
    );
    assert(r2 == 16);

    //long 
    long r3 = until<long>(
        2,
        [](long x) { return x + 3; },      // add 3 each time
        [](long x) { return x >= 11; }     // stop when >=11
    );
    assert(r3 == 11);

    //order
   
    int a = 3, b = 9, c = 5;
    order(a, b, c);
    assert(a == 9 && b == 5 && c == 3);

    double x = 1.2, y = 3.8, z = 2.1;
    order(x, y, z);
    assert(x == 3.8 && y == 2.1 && z == 1.2);

    //char test
    char p = 'a', q = 'z', r = 'm';
    order(p, q, r);
    assert(p == 'z' && q == 'm' && r == 'a');


    cout << "All tests passed!" << endl;

}
