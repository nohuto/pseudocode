/*
 * XREFs of ?_OnSize@CDesktopBrowser@@IEAAJ_K@Z @ 0x1800787BC
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800774F0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x180078A8C (-UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1800795BC (-_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopBrowser::_OnSize(HWND *this, __int64 a2)
{
  HWND Listview; // rax
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF

  if ( this[32] && GetWindowRect(this[18], &Rect) )
    SetWindowPos(this[32], 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x214u);
  if ( a2 == 1 )
    ShowWindow(this[18], 9);
  Listview = CDesktopBrowser::_GetListview((CDesktopBrowser *)this, this[19]);
  CDesktopBrowser::UpdateViewSize((CDesktopBrowser *)this, 0, Listview);
  return 0LL;
}
