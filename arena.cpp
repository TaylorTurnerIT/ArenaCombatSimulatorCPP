// arena.cpp
#include <iostream>
// #include <iomanip>
// #include "entity.h"

int main() {
    int round = 1;
    std::string input = "";
    // Main Game Loop
    while(true) {
        std::cout << "What direction would you like to attack? ([L]eft, [R]ight, [U]p)" << std::endl;
        std::cout << "Input:";
        do {
            std::getline(std::cin, input);
            break;
        } while (true);
        std::cout << "\nWhat direction would you like to guard?\n";
        round++;    
    };
    
    return 0;
}

/*
    Objective:
    Create a console-based battle simulator where a Player fights a series of randomized Monsters until the Player is defeated.

    Entity
    - HP
    - Damage
    - Level
    = attack(Entity& target, int direction)

    Player as Entity
    Monster as Entity

    std::vector<std::unique_ptr<Monster>> // Array of all monsters, we will iterate over all of them randomly each round per difficulty (Player.Level >= Monster.Level)

    Combat:
    The player and the monster will go in order, the player always going first. After each Entity has gone, end the round and begin the next turn.

    A turn:
    - Choose Attack Direction
    - Choose Guard Direction

    Attack Direction and Guard Direction can be either left, right. If an Entity is guarding in a particular direction they are not injured by the attack.

    If the Monster dies, the iterator in the vector of Monsters is randomized and a new Monster is spawned.
*/