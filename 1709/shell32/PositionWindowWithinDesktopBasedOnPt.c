/*
 * XREFs of PositionWindowWithinDesktopBasedOnPt @ 0x180472A9C
 * Callers:
 *     ?_AdjustStartPosition@CViewSlider@@AEAAXH@Z @ 0x180348148 (-_AdjustStartPosition@CViewSlider@@AEAAXH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

int __fastcall PositionWindowWithinDesktopBasedOnPt(HWND hWnd, POINT pt)
{
  int result; // eax
  LONG left; // edi
  LONG top; // esi
  HMONITOR v7; // rax
  tagRECT Rect; // [rsp+40h] [rbp-40h] BYREF
  tagMONITORINFO mi; // [rsp+50h] [rbp-30h] BYREF

  result = GetWindowRect(hWnd, &Rect);
  if ( result )
  {
    left = Rect.left;
    top = Rect.top;
    memset_0(&mi.rcMonitor, 0, 0x24uLL);
    mi.cbSize = 40;
    v7 = MonitorFromPoint(pt, 2u);
    result = GetMonitorInfoW(v7, &mi);
    if ( result )
    {
      if ( Rect.left < mi.rcMonitor.left )
        left = mi.rcMonitor.left;
      if ( Rect.right > mi.rcMonitor.right )
        left = mi.rcMonitor.right - Rect.right + Rect.left - 1;
      result = mi.rcMonitor.bottom;
      if ( Rect.top < mi.rcMonitor.top )
        top = mi.rcMonitor.top;
      if ( Rect.bottom > mi.rcMonitor.bottom )
      {
        result = mi.rcMonitor.bottom - Rect.bottom;
        top = mi.rcMonitor.bottom - Rect.bottom + Rect.top - 1;
      }
      if ( left != Rect.left || top != Rect.top )
        return SetWindowPos(hWnd, HWND_MESSAGE|0x2LL, left, top, 0, 0, 0x15u);
    }
  }
  return result;
}
