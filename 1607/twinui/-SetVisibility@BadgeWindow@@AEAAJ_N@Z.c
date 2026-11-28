/*
 * XREFs of ?SetVisibility@BadgeWindow@@AEAAJ_N@Z @ 0x1803547D8
 * Callers:
 *     ?Hide@BadgeWindow@@UEAAJXZ @ 0x180353920 (-Hide@BadgeWindow@@UEAAJXZ.c)
 *     ?Show@BadgeWindow@@UEAAJXZ @ 0x180354820 (-Show@BadgeWindow@@UEAAJXZ.c)
 * Callees:
 *     ?IsVisible@BadgeWindow@@UEAA_NXZ @ 0x1803539A0 (-IsVisible@BadgeWindow@@UEAA_NXZ.c)
 */

__int64 __fastcall BadgeWindow::SetVisibility(HWND *this, char a2)
{
  if ( BadgeWindow::IsVisible(this) != a2 )
    ShowWindow(this[3], a2 != 0 ? 8 : 0);
  return 0LL;
}
