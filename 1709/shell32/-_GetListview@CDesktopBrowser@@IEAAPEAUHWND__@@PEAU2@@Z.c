/*
 * XREFs of ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x18004FDC4
 * Callers:
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x18004F270 (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?_OnSize@CDesktopBrowser@@IEAAJ_K@Z @ 0x18004F698 (-_OnSize@CDesktopBrowser@@IEAAJ_K@Z.c)
 *     ?OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z @ 0x18004FEE0 (-OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z @ 0x18004FF28 (-_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z.c)
 *     ?_ActivateView@CDesktopBrowser@@IEAAJXZ @ 0x18005060C (-_ActivateView@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

LPARAM __fastcall CDesktopBrowser::_GetListview(CDesktopBrowser *this, HWND a2)
{
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF

  if ( !a2 )
    return 0LL;
  lParam = 0LL;
  EnumChildWindows(a2, _Enum_Find_ListView, (LPARAM)&lParam);
  return lParam;
}
