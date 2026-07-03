#include <emscripten/eventloop.h>
#include <raylib.h>

// #define PLATFORM_WEB
#if defined(PLATFORM_WEB)
#include <emscripten/emscripten.h>
#include <emscripten/html5.h>
#endif

typedef struct  {
  Vector2 position;
  float radius;
  float speed;
  Color color;
} T_ObjInfo;


// Global Variables Definition
double SCREEN_WIDTH, SCREEN_HEIGHT;
unsigned short CURRENT_FPS;
float rotation = 0.0f;
T_ObjInfo mycircletest = {0};

// Module Functions Declaration
void UpdateDrawFrame(void); // Update and Draw one frame
void UpdateMyCircle(void) ;

int main(void)
{
    // Initialization
    //--------------------------------------------------------------------------------------
    InitWindow(800, 600, "Khmer-Chess");
    SCREEN_HEIGHT = GetScreenHeight();
    SCREEN_WIDTH = GetRenderWidth();
    CURRENT_FPS = 60;
    SetTargetFPS(CURRENT_FPS);

#if defined(PLATFORM_WEB)
    emscripten_set_main_loop(UpdateDrawFrame, 60 , 1);
#else
    // Main game loop
    while (!WindowShouldClose()) // Detect window close button or ESC key
    {
      UpdateDrawFrame();
      UpdateMyCircle();
    }
#endif
    CloseWindow();
    return 0;
}

//----------------------------------------------------------------------------------
// Module Functions Definition
//----------------------------------------------------------------------------------

void UpdateDrawFrame(void)
{
    rotation += 0.2f;
    
    BeginDrawing();
    {
        ClearBackground(RAYWHITE);
        DrawRectangleV((Vector2){ SCREEN_WIDTH / 2 , SCREEN_HEIGHT /2},(Vector2) {100,100}, GOLD);
        DrawText("H", 700, 580, 20, BLACK);
        DrawPoly((Vector2){ SCREEN_WIDTH/4.0f*3, 330 }, 3, 80, rotation, BROWN);
    }
    EndDrawing();
}
void UpdateMyCircle(void) {
  BeginDrawing();
    DrawCircleV(mycircletest.position, mycircletest.radius, GOLD);
  EndDrawing();
}
