/*
 * XREFs of ?_UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x1800CC280
 * Callers:
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x1800CB804 (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?_OnSize@CDesktopBrowser@@IEAAJ_K@Z @ 0x1800CC03C (-_OnSize@CDesktopBrowser@@IEAAJ_K@Z.c)
 *     ?OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z @ 0x1800CCE10 (-OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     SHMapWindowRects @ 0x180082C98 (SHMapWindowRects.c)
 *     ?_GetViewBorderRects@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z @ 0x1800CC374 (-_GetViewBorderRects@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z.c)
 *     ?_SetWorkAreas@CDesktopBrowser@@IEAAX_NPEAUHWND__@@IPEAUtagRECT@@@Z @ 0x1800CC440 (-_SetWorkAreas@CDesktopBrowser@@IEAAX_NPEAUHWND__@@IPEAUtagRECT@@@Z.c)
 *     ?_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ @ 0x1800CCC44 (-_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopBrowser::_UpdateViewSize(CDesktopBrowser *this, char a2, HWND a3)
{
  unsigned int v5; // edx
  bool v6; // dl
  tagRECT Rect; // [rsp+40h] [rbp-128h] BYREF
  struct tagRECT v9; // [rsp+50h] [rbp-118h] BYREF

  if ( !a2 )
    CDesktopBrowser::_HandleMonSetupChange(this);
  GetClientRect(*((HWND *)this + 18), &Rect);
  SetWindowPos(*((HWND *)this + 19), 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x14u);
  v5 = *((_DWORD *)this + 80);
  if ( v5 < 0x10 && CDesktopBrowser::_GetViewBorderRects(this, v5, &v9) )
  {
    SHMapWindowRects(a3, *((HWND *)this + 19), (__int64)&v9, *((_DWORD *)this + 80));
    CDesktopBrowser::_SetWorkAreas(this, v6, a3, *((_DWORD *)this + 80), &v9);
  }
  return 0LL;
}
