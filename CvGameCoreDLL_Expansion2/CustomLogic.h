#pragma once

// Master switch for all custom logic. Set to 0 to build vanilla behavior.
#define CT_IS_ENABLED 1

// Individual features. Each is forced off when CT_IS_ENABLED is 0.
#define CT_RAZE_ANYTHING         (CT_IS_ENABLED && 1)
#define CT_CITY_STATE_WARMONGERS (CT_IS_ENABLED && 0)
#define CT_APATHETIC_PIETY       (CT_IS_ENABLED && 1)
