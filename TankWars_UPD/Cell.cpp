#include "Cell.h"



void Cell::setCellPosition(int posx, int posy)
{
	_PosX = posx;
	_PosY = posy;
}

int Cell::getPosX()
{
	return _PosX;
}

int Cell::getPosY()
{
	return _PosY;
}

Cell::Cell()
{
}


Cell::~Cell()
{
}
