/*
 * XREFs of ?_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z @ 0x180076E50
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800774F0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?RegisterWindow@CDesktopBrowser@@UEAAJHH@Z @ 0x180076EE0 (-RegisterWindow@CDesktopBrowser@@UEAAJHH@Z.c)
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800793F0 (-_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

void __fastcall CDesktopBrowser::_OnCreateApiSurface(HWND *this, WPARAM wParam, LPARAM lParam)
{
  int pvAttribute; // [rsp+20h] [rbp-28h] BYREF

  pvAttribute = 1;
  DwmSetWindowAttribute(this[18], 0xCu, &pvAttribute, 4u);
  CDesktopBrowser::RegisterWindow((CDesktopBrowser *)(this + 8), 0, 8);
  CDesktopBrowser::_RegisterDesktopWallpaper((CDesktopBrowser *)this);
  PostMessageW(this[29], 0x574u, wParam, lParam);
}
