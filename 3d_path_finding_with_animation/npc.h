#pragma once
#ifndef NPC_H
#define NPC_H

#include "billboard.h"
#include "sprite_sheet.h"

struct Npc
{
	SpriteSheet* sprite_sheet_atlas;
	std::list<Billboard> billboards;
	bool walking = false;
	bool stationary = false;

	void input(olc::PixelGameEngine* pge, float dt)
	{

	}

	void update()
	{

	}

	void render(cmn::Engine3D* ptr, int t_id)
	{
		
	}
};
#endif // !NPC_H

