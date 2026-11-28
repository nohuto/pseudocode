/*
 * XREFs of sub_180599770 @ 0x180599770
 * Callers:
 *     sub_180598868 @ 0x180598868 (sub_180598868.c)
 *     sub_180598930 @ 0x180598930 (sub_180598930.c)
 *     sub_180598A64 @ 0x180598A64 (sub_180598A64.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1805987C4 @ 0x1805987C4 (sub_1805987C4.c)
 *     sub_180598C74 @ 0x180598C74 (sub_180598C74.c)
 */

__int64 __fastcall sub_180599770(HWND hWnd, _QWORD *a2)
{
  int v4; // edi
  HBITMAP v5; // rbx
  HBITMAP v7; // [rsp+20h] [rbp-20h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-18h] BYREF

  *a2 = 0LL;
  Rect = 0LL;
  if ( hWnd == GetDesktopWindow() )
  {
    Rect.left = GetSystemMetrics(76);
    Rect.top = GetSystemMetrics(77);
    Rect.right = Rect.left + GetSystemMetrics(78);
    Rect.bottom = Rect.top + GetSystemMetrics(79);
  }
  else if ( !GetWindowRect(hWnd, &Rect) )
  {
    v4 = sub_1800B1F90();
    if ( v4 < 0 )
      return (unsigned int)v4;
  }
  unknown_libname_1(&v7);
  v4 = sub_180598C74(&Rect.left, &v7);
  if ( v4 < 0 )
  {
    v5 = v7;
  }
  else
  {
    v5 = 0LL;
    *a2 = v7;
  }
  sub_1805987C4((__int64)&Rect);
  if ( v5 )
    DeleteObject(v5);
  return (unsigned int)v4;
}
