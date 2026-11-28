/*
 * XREFs of ?GetFrameRectForView@TabletModePositioner@@CAXPEAUIApplicationView@@PEAUtagRECT@@@Z @ 0x180458150
 * Callers:
 *     ?ViewRestored@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@TabletModeTraceLogging@@@Z @ 0x18045E030 (-ViewRestored@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@Tab.c)
 * Callees:
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18006E554 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

void __fastcall TabletModePositioner::GetFrameRectForView(IApplicationView *view, tagRECT *frameRect)
{
  HWND WindowForView; // rbx
  WINDOWCOMPOSITIONINFO wci; // [rsp+20h] [rbp-38h] BYREF

  WindowForView = ApplicationViewHelpers::GetWindowForView(view);
  GetWindowRect(WindowForView, frameRect);
  memset_0(&wci, 0, sizeof(wci));
  if ( (unsigned int)GetWindowCompositionInfo(WindowForView, &wci) )
  {
    frameRect->left += wci.FrameMargin.left;
    frameRect->right -= wci.FrameMargin.right;
    frameRect->bottom -= wci.FrameMargin.bottom;
  }
}
