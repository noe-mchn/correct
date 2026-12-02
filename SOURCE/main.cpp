#include <SDL3/SDL.h>
#include <iostream>

// COMMENTAIRE 

int main() {

    SDL_Init(SDL_INIT_VIDEO);//Initialiser SDL
    SDL_Window* Window;//Variable qui aura la fenêtre créer

    SDL_Renderer* Renderer;//Variable qui permet de dessiner

    Window = SDL_CreateWindow("Star Wars", 680, 920, 0);
    Renderer = SDL_CreateRenderer(Window, nullptr);

    SDL_Surface* Surface;
    Surface = SDL_LoadPNG("SRC/sand.png");

    SDL_Texture* Texture;
    Texture = SDL_CreateTextureFromSurface(Renderer, Surface);
    SDL_DestroySurface(Surface);

    while (true) {
        SDL_RenderClear(Renderer);
        SDL_RenderTexture(Renderer, Texture, nullptr, nullptr);
        SDL_RenderPresent(Renderer);
    }

    SDL_DestroyTexture(Texture);
    SDL_DestroyRenderer(Renderer);
    SDL_DestroyWindow(Window);
    SDL_Quit();

    return 0;
}