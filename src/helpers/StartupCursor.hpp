#pragma once

// Off unless cursor:hide_at_startup is set: from Hyprland's start, no cursor is
// shown until the client under the pointer sets one or the pointer is moved,
// so a client that covers the screen at startup decides the cursor from its
// first frame. Startup only: once shown, it is never hidden this way again.
namespace StartupCursor {
    // whether the cursor is still hidden; the first call reads the config
    bool hidden();
    // the client under the pointer set a cursor, or the pointer moved
    void reveal();
}
