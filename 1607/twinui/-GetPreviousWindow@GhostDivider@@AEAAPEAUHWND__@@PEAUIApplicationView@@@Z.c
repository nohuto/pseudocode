/*
 * XREFs of ?GetPreviousWindow@GhostDivider@@AEAAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x1803DCCF4
 * Callers:
 *     ?RuntimeClassInitialize@GhostDivider@@QEAAJPEAUIPriviledgedPositioner@@PEAUIApplicationView@@W4GhostDividerPlacement@@@Z @ 0x1803DD148 (-RuntimeClassInitialize@GhostDivider@@QEAAJPEAUIPriviledgedPositioner@@PEAUIApplicationView@@W4G.c)
 *     ?Solidify@GhostDivider@@UEAAXXZ @ 0x1803DD670 (-Solidify@GhostDivider@@UEAAXXZ.c)
 * Callees:
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x1800EA340 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 */

HWND __fastcall GhostDivider::GetPreviousWindow(
        GhostDivider *this,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, const struct _GUID *a2, void **a3))
{
  __int64 v2; // rbx
  HWND WindowForView; // rax

  v2 = 0LL;
  WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(a2, (struct IApplicationView *)a2);
  if ( WindowForView )
    return GetWindow(WindowForView, 3u);
  return (HWND)v2;
}
