/*
 * XREFs of sub_180275490 @ 0x180275490
 * Callers:
 *     sub_1802AF2E8 @ 0x1802AF2E8 (sub_1802AF2E8.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

bool __fastcall sub_180275490(HWND hWnd)
{
  int ClassNameW; // eax
  char v3; // bl
  tagRECT Rect; // [rsp+30h] [rbp-238h] BYREF
  WCHAR ClassName[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( !hWnd
    || hWnd == GetShellWindow()
    || hWnd == GetDesktopWindow()
    || !IsWindowVisible(hWnd)
    || !GetWindowRect(hWnd, &Rect)
    || IsRectEmpty(&Rect) )
  {
    return 1;
  }
  ClassNameW = GetClassNameW(hWnd, ClassName, 260);
  v3 = 1;
  if ( ClassNameW > 0 && CompareStringOrdinal(ClassName, -1, L"Shell_TrayWnd", -1, 1) != 2 )
    return CompareStringOrdinal(ClassName, -1, L"Shell_SecondaryTrayWnd", -1, 1) == 2;
  return v3;
}
