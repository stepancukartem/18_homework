#include "GrandpaDaddySon.h"



void CallDynamic(Grandpa* p);
void CallTypeID(Grandpa* p);



void CallDynamic(Grandpa* p)
{
    if (Son* s = dynamic_cast<Son*>(p)) {
        s->Sleep();
        s->Walk();
        s->Play();
    }
    else if (Daddy* d = dynamic_cast<Daddy*>(p)) {
        d->Sleep();
        d->Walk();
    }
    else if (p) {
        p->Sleep();
    }
}
void CallTypeID(Grandpa* p)
{
    if (typeid(*p) == typeid(Son)) {
        Son* s = (Son*)p;
        s->Sleep();
        s->Walk();
        s->Play();
    }
    else if (typeid(*p) == typeid(Daddy)) {
        Daddy* d = (Daddy*)p;
        d->Sleep();
        d->Walk();
    }
    else {
        p->Sleep();
    }
}


int main()
{
    Grandpa* arr[3];

    arr[0] = new Grandpa();
    arr[1] = new Daddy();
    arr[2] = new Son();

    cout << "=== Dynamic Cast ===\n";
    for (int i = 0; i < 3; i++)
        CallDynamic(arr[i]);

    cout << "\n=== TypeID ===\n";
    for (int i = 0; i < 3; i++)
        CallTypeID(arr[i]);

    for (int i = 0; i < 3; i++)
        delete arr[i];

    return 0;
}