/*
 * XREFs of ?HandleRecoveryForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x1801E6010
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18004DD20 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?EnsureCompactOverlayWindowStored@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUHWND__@@@Z @ 0x1801E50D8 (-EnsureCompactOverlayWindowStored@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUHWND_.c)
 */

__int64 __fastcall CompactOverlayPositioner::HandleRecoveryForView(
        CompactOverlayPositioner *this,
        IApplicationView *view)
{
  HWND__ *WindowForView; // rax

  WindowForView = ApplicationViewHelpers::GetWindowForView(view);
  CompactOverlayPositioner::EnsureCompactOverlayWindowStored(
    (CompactOverlayPositioner *)((char *)this - 96),
    view,
    WindowForView);
  return 0LL;
}
