/* spec.c - Sonic the Hedgehog 2 (Genesis, 1992, Rev B from Sonic Compilation)
 * for the 3DS port. Trimmed from SonicTheHedgehog2Recomp game/sonic2_spec.c:
 * the original game only. Addresses are for Rev B, found by scripts/s2map.py. */
#include "game_spec.h"
#include "genesis_runtime.h"
#include "host.h"

const char *const k_game_id = "Sonic2";
const char *const k_game_title = "Sonic The Hedgehog 2";
const unsigned k_panel_rgb = 0x8C2A12;
const char *const k_game_need = "Sonic The Hedgehog 2 (Rev B, Compilation)";
const char *const k_game_build = "sonic2-" PORT_VERSION " " __DATE__ " " __TIME__;

static void entry(void)  { recomp_call_addr(0x000206u); }
static void vblank(void) { recomp_call_addr(0x0003CEu); }
static void hblank(void) { recomp_call_addr(0x000F1Cu); }

const GameSpec g_game_spec = {
    .logical_players     = 1,
    .display_name        = "Sonic the Hedgehog 2",
    .short_name          = "Sonic2",
    .expected_rom_crc32  = 0xF23AD4B3u,
    .expected_rom_size   = 0x100000u,
    .call_entry_point    = entry,
    .call_vblank         = vblank,
    .call_hblank         = hblank,
    .dispatch_main_loop_pc = 0x00037Cu,
};
