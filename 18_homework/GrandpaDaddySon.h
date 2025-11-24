#pragma once
#include <iostream>
using namespace std;

class Grandpa
{
public:
    virtual void Sleep() { cout << "Grandpa sleeps\n"; }
    virtual ~Grandpa() {}
};

class Daddy : public Grandpa
{
public:
    virtual void Walk() { cout << "Daddy walks\n"; }
    void Sleep() override { cout << "Daddy sleeps\n"; }
};

class Son : public Daddy
{
public:
    void Walk() override { cout << "Son walks\n"; }
    virtual void Play() { cout << "Son plays\n"; }
    void Sleep() override { cout << "Son sleeps\n"; }
};
