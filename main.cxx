/** Use this main to test exercises. See the example with 'as1.0' below. 
 *  You can add all the exercise tests inside the same main.
 *  Don't forget to add includes properly.
 * */

#include "as1.hpp"
#include <iostream>
#include <sstream>
#include "as2.hpp"

using namespace homework;

int main() { 
  int a = 1;
  int b = 2;
  int c = 3;

  std::cout << "Before swap:" << std::endl;
  std::cout << "a = " << a << ", b = " << b << ", c = " << c << std::endl;
  homework::swap_ptr(&a, &b, &c);
  std::cout << "After swap:" << std::endl;
  std::cout << "a = " << a << ", b = " << b << ", c = " << c << std::endl;

  homework::UniqueData u(20);
  std::cout << u.get() << "\n";
  u.set(100);
  std::cout << u.get() << "\n";

  homework::Knight k("Bob");
  k.attack();
  k.setWeapon("axe");
  k.attack();
  auto clone_k = k.clone();
  clone_k->attack();

  homework::Sorcerer s("Frank");
  s.attack();
  s.setAbility("fire");
  s.attack();
  auto clone_s = s.clone();
  clone_s->attack();

  homework::Duel<homework::Knight, homework::Sorcerer> duel(&k, &s);
  auto winner = duel.fight();
  std::cout << "The winner is " << winner->getName() << "\n";

  return 0;

}

