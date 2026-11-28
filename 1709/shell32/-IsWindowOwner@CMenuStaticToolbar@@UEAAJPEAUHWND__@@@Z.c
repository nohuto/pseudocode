/*
 * XREFs of ?IsWindowOwner@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z @ 0x180029020
 * Callers:
 *     ?OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x180027D00 (-OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMenuStaticToolbar::IsWindowOwner(HWND *this, HWND a2)
{
  return a2 != this[2] && this[39] != a2 && a2 != HWND_BROADCAST;
}
