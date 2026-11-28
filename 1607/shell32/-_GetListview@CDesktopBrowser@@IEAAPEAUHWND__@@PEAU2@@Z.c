/*
 * XREFs of ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1800CCDAC
 * Callers:
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x1800CB804 (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?_OnSize@CDesktopBrowser@@IEAAJ_K@Z @ 0x1800CC03C (-_OnSize@CDesktopBrowser@@IEAAJ_K@Z.c)
 *     ?_UpdateLayoutStoreState@CDesktopBrowser@@IEAAJXZ @ 0x1800CC634 (-_UpdateLayoutStoreState@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_InitLayoutStoreState@CDesktopBrowser@@IEAAJXZ @ 0x1800CC8A4 (-_InitLayoutStoreState@CDesktopBrowser@@IEAAJXZ.c)
 *     ?OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z @ 0x1800CCE10 (-OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z @ 0x1800CCFB8 (-_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z.c)
 *     ?_ActivateView@CDesktopBrowser@@IEAAJXZ @ 0x1800CD150 (-_ActivateView@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

LPARAM __fastcall CDesktopBrowser::_GetListview(CDesktopBrowser *this, HWND a2)
{
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF

  if ( !a2 )
    return 0LL;
  lParam = 0LL;
  EnumChildWindows(a2, (WNDENUMPROC)_Enum_Find_ListView, (LPARAM)&lParam);
  return lParam;
}
