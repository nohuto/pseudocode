/*
 * XREFs of ?IsVisible@BadgeWindow@@UEAA_NXZ @ 0x18023A560
 * Callers:
 *     ?SetVisibility@BadgeWindow@@AEAAJ_N@Z @ 0x18023B27C (-SetVisibility@BadgeWindow@@AEAAJ_N@Z.c)
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18023B540 (-v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall BadgeWindow::IsVisible(BadgeWindow *this)
{
  return IsWindowVisible(this->_hwnd);
}
