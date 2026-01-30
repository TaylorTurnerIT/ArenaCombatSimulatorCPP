#ifndef ENTITY_H
#define ENTITY_H

class Entity {
    public:
        std::string name;
        int hp = NULL;
        int damage = NULL;
        char attackDirection = NULL;
        char guardDirection = NULL;
        bool attack(Entity& target, char attackDirection) {
            return;
        }
};

#endif