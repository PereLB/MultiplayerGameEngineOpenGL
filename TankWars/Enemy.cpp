#include "Enemy.h"






Enemy::Enemy(int idspawn, bool move, bool good){
	_idspawn = idspawn;
	_move = move;
	_good = good;
}

Enemy::~Enemy()
{
}

bool Enemy::getGood(){
	return _good;
}

int Enemy::getID(){
	return _idspawn;
}
