/*
 * XREFs of ?IsWindowAmbiguousForMonitorMapping@ImmersiveMultimonHelpers@@YA_NQEAUHWND__@@@Z @ 0x180228934
 * Callers:
 *     ?_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AEAAJPEAPEAUIImmersiveMonitor@@PEAPEAUHWND__@@@Z @ 0x180270330 (-_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AEAAJPEAPEAUIImmersiveMonitor@@P.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

char __fastcall ImmersiveMultimonHelpers::IsWindowAmbiguousForMonitorMapping(HWND__ *const hwnd)
{
  int ClassNameW; // eax
  char v3; // bl
  tagRECT rcWindow; // [rsp+30h] [rbp-238h] BYREF
  WCHAR szClassName[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( !hwnd
    || hwnd == GetShellWindow()
    || hwnd == GetDesktopWindow()
    || !IsWindowVisible(hwnd)
    || !GetWindowRect(hwnd, &rcWindow)
    || IsRectEmpty(&rcWindow) )
  {
    return 1;
  }
  ClassNameW = GetClassNameW(hwnd, szClassName, 260);
  v3 = 1;
  if ( ClassNameW > 0 && CompareStringOrdinal(szClassName, -1, L"Shell_TrayWnd", -1, 1) != 2 )
    return CompareStringOrdinal(szClassName, -1, L"Shell_SecondaryTrayWnd", -1, 1) == 2;
  return v3;
}
