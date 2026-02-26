#include <iostream>
#include "NumberList.h"

int main()
{
    NumberList n;

    n.Init();
    n.Add(10);
    n.Add(9);
    n.Print();
    n.Sort();
    n.Print();

    return 0;
}
