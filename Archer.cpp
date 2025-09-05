//Archergame character class implementation file
#include "Archer.h"
#include <iostream>

class Archer {
public:
    Archer() : health(100), attackPower(15), range(10) {}//class constructor
        health = 100;
        int attackPower = 15;
        int range = 10;

    void attack(int current_distant,) {//attack function
        if(current_distant > range) {
            std::cout << "Target is out of range!" << std::endl;
        } else {
            std::cout << "Archer attacks with power " << attackPower << " from range " << current_distant << std::endl;
        }
        
    }
}
    