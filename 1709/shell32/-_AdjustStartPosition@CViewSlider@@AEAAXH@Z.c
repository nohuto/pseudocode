/*
 * XREFs of ?_AdjustStartPosition@CViewSlider@@AEAAXH@Z @ 0x180348148
 * Callers:
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x180348790 (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     PositionWindowWithinDesktopBasedOnPt @ 0x180472A9C (PositionWindowWithinDesktopBasedOnPt.c)
 */

void __fastcall CViewSlider::_AdjustStartPosition(CViewSlider *this, int a2)
{
  HWND v4; // rcx
  int v5; // esi
  LONG y; // r9d
  LONG x; // r8d
  HWND v8; // rcx
  tagPOINT Point; // [rsp+40h] [rbp-20h] BYREF
  LPARAM lParam; // [rsp+48h] [rbp-18h] BYREF
  __int64 v11; // [rsp+50h] [rbp-10h]

  if ( GetCursorPos(&Point) && PtInRect((const RECT *)((char *)this + 24), Point) )
  {
    v4 = (HWND)*((_QWORD *)this + 7);
    lParam = 0LL;
    v11 = 0LL;
    SendMessageW(v4, 0x419u, 0LL, (LPARAM)&lParam);
    v5 = g_nStartX + ((int)lParam + (int)v11) / 2;
    if ( (GetWindowLongW(*((HWND *)this + 6), -20) & 0x400000) != 0 )
      v5 = a2 - v5;
    y = Point.y;
    x = Point.x;
  }
  else
  {
    v8 = (HWND)*((_QWORD *)this + 7);
    lParam = 0LL;
    v11 = 0LL;
    SendMessageW(v8, 0x419u, 0LL, (LPARAM)&lParam);
    v5 = g_nStartX + ((int)lParam + (int)v11) / 2;
    if ( (GetWindowLongW(*((HWND *)this + 6), -20) & 0x400000) != 0 )
      v5 = a2 - v5;
    x = (*((_DWORD *)this + 6) + *((_DWORD *)this + 8)) / 2;
    Point.x = x;
    y = (*((_DWORD *)this + 7) + *((_DWORD *)this + 9)) / 2;
    Point.y = y;
  }
  SetWindowPos(
    *((HWND *)this + 6),
    HWND_MESSAGE|0x2LL,
    x - v5,
    y - (HIDWORD(lParam) + HIDWORD(v11)) / 2 - g_nSliderTop,
    0,
    0,
    1u);
  PositionWindowWithinDesktopBasedOnPt(*((HWND *)this + 6), Point);
}
