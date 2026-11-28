/*
 * XREFs of ?IsWindowStateStale@TabletModePositioner@@AEAA_NPEAUIApplicationView@@AEBUtagRECT@@W4TRACKED_WINDOW_STATE@@@Z @ 0x180459210
 * Callers:
 *     ?ShellTrackedWindowPosChanged@TabletModePositioner@@UEAAXPEAUIApplicationView@@HUtagRECT@@K@Z @ 0x18045A290 (-ShellTrackedWindowPosChanged@TabletModePositioner@@UEAAXPEAUIApplicationView@@HUtagRECT@@K@Z.c)
 * Callees:
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x180052EF8 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18006E554 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

char __fastcall TabletModePositioner::IsWindowStateStale(
        TabletModePositioner *this,
        IApplicationView *view,
        Geometry::CRect *windowRect,
        TRACKED_WINDOW_STATE windowState)
{
  char v6; // si
  HWND WindowForView; // rax
  HWND v8; // rdi
  int v9; // ebx
  BOOL v10; // eax
  Geometry::CRect y; // [rsp+20h] [rbp-48h] BYREF
  Geometry::CRect currentWindowRect; // [rsp+30h] [rbp-38h] BYREF

  v6 = 1;
  WindowForView = ApplicationViewHelpers::GetWindowForView(view);
  v8 = WindowForView;
  if ( windowState )
  {
    v9 = windowState - 1;
    if ( !v9 )
    {
      v10 = IsZoomed(WindowForView);
      return !v10;
    }
    if ( v9 == 1 )
    {
      v10 = IsIconic(WindowForView);
      return !v10;
    }
  }
  else if ( !IsZoomed(WindowForView) && !IsIconic(v8) )
  {
    *(_QWORD *)&currentWindowRect.left = 0LL;
    *(_QWORD *)&currentWindowRect.right = 0LL;
    GetWindowRect(v8, &currentWindowRect);
    y = *windowRect;
    return !Geometry::operator==(&currentWindowRect, &y);
  }
  return v6;
}
