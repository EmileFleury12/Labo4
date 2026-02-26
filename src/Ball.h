#pragma once

#include "raylib.h"

class Ball {
    private:
    Vector2 pos;
    Vector2 size;
    Color col = RED;
    public:
    void SetPos(Vector2 pos);
    void SetSize(Vector2 size);
    void Draw(void);
};