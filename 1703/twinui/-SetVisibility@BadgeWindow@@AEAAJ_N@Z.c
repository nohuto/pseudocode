/*
 * XREFs of ?SetVisibility@BadgeWindow@@AEAAJ_N@Z @ 0x1802582CC
 * Callers:
 *     ?Hide@BadgeWindow@@UEAAJXZ @ 0x180257520 (-Hide@BadgeWindow@@UEAAJXZ.c)
 *     ?Show@BadgeWindow@@UEAAJXZ @ 0x180258310 (-Show@BadgeWindow@@UEAAJXZ.c)
 * Callees:
 *     ?IsVisible@BadgeWindow@@UEAA_NXZ @ 0x1802575A0 (-IsVisible@BadgeWindow@@UEAA_NXZ.c)
 */

__int64 __fastcall BadgeWindow::SetVisibility(BadgeWindow *this, bool visible)
{
  if ( BadgeWindow::IsVisible(this) != visible )
    ShowWindow(this->_hwnd, visible ? 8 : 0);
  return 0LL;
}
