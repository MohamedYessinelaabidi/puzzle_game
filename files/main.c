

#include <stdio.h>
#include "game.h"

int main(int argc, char *argv[])
{
    (void)argc; (void)argv;

    GameContext ctx;

    /* ---------- Initialise ---------- */
    if (!game_init(&ctx)) {
        fprintf(stderr, "game_init failed – aborting.\n");
        game_destroy(&ctx);
        return 1;
    }

    /* ---------- Game loop ---------- */
    int running = 1;
    SDL_Event event;

    while (running) {
        /* --- Event processing --- */
        while (SDL_PollEvent(&event)) {
            if (event.type == SDL_QUIT) {
                running = 0;
                break;
            }
            /* ESC key: handled inside game_handle_event →
               sets state to STATE_FAIL; we treat that as a
               signal to check if the user pressed ESC twice. */
            if (event.type == SDL_KEYDOWN &&
                event.key.keysym.sym == SDLK_ESCAPE)
            {
                /* First ESC while playing → show fail screen;
                   ESC again (or from fail screen) → quit      */
                if (ctx.state != STATE_PLAYING) {
                    running = 0;
                    break;
                }
            }
            game_handle_event(&ctx, &event);
        }

        /* --- Update game state --- */
        game_update(&ctx);

        /* --- Render --- */
        game_render(&ctx);
    }

    /* ---------- Cleanup ---------- */
    game_destroy(&ctx);
    return 0;
}
