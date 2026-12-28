#include "StartupCursor.hpp"

#include "../config/ConfigValue.hpp"
#include "../render/Renderer.hpp"

namespace {
    enum class eState {
        UNREAD,
        HIDDEN,
        SHOWN,
    };

    eState state = eState::UNREAD;
}

bool StartupCursor::hidden() {
    if (state == eState::UNREAD) {
        static auto PHIDE = CConfigValue<Config::INTEGER>("cursor:hide_at_startup");
        state             = *PHIDE ? eState::HIDDEN : eState::SHOWN;
    }

    return state == eState::HIDDEN;
}

void StartupCursor::reveal() {
    if (!hidden())
        return;

    state = eState::SHOWN;
    g_pHyprRenderer->ensureCursorRenderingMode();
}
