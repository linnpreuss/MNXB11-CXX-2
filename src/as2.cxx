#include "as2.hpp"
#include <iostream>

namespace homework {

Knight::Knight(const std::string& name)
: Entity(name), weapon("sword") {}

void Knight::attack() const{
    std::cout << name << " swings a " << weapon << "\n";
}
std::unique_ptr<Entity> Knight::clone() const{
    return std::make_unique<Knight>(*this);
}
void Knight::setWeapon (const std::string& w){
    weapon = w;
}

Sorcerer::Sorcerer(const std::string& name)
: Entity(name), ability(" magic") {}
void Sorcerer::attack() const {
    std::cout <<name <<" casts a" << ability <<"\n";
}
std::unique_ptr<Entity> Sorcerer::clone() const{
    return std::make_unique<Sorcerer>(*this);
}
void Sorcerer::setAbility (const std::string& a){
    ability = a;
}

} 




