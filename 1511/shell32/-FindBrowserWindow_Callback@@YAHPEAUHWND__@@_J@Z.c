/*
 * XREFs of ?FindBrowserWindow_Callback@@YAHPEAUHWND__@@_J@Z @ 0x1804A83A0
 * Callers:
 *     ?CloseWindow_Callback@@YAHPEAUHWND__@@_J@Z @ 0x1804A8350 (-CloseWindow_Callback@@YAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     InitOnceExecuteOnce_0 @ 0x180166E52 (InitOnceExecuteOnce_0.c)
 *     IsNamedWindow @ 0x18057C418 (IsNamedWindow.c)
 */

__int64 __fastcall FindBrowserWindow_Callback(HWND a1, _DWORD *a2)
{
  unsigned __int16 v4; // bx
  DWORD dwProcessId; // [rsp+20h] [rbp-18h] BYREF

  InitOnceExecuteOnce_0(&stru_18070FAA8, sub_18057C3F0, 0LL, 0LL);
  v4 = g_atomCabinetClass;
  if ( (unsigned __int16)GetClassLongW(a1, -32) != v4 && !(unsigned int)IsNamedWindow(a1, L"Shell_TrayWnd") )
    return 1LL;
  GetWindowThreadProcessId(a1, &dwProcessId);
  if ( dwProcessId != GetCurrentProcessId() )
    return 1LL;
  if ( a2 )
    *a2 = 1;
  return 0LL;
}
