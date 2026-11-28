/*
 * XREFs of ?BeginDragVisualHandoff@TabletModeViewManager@@UEAAJPEAUIApplicationView@@PEAUtagRECT@@PEAUtagPOINT@@PEAUITabletModeInputSource@@@Z @ 0x180424240
 * Callers:
 *     <none>
 * Callees:
 *     ?ShowWindowArrangementView@TabletModeViewManager@@AEAAJPEAUIApplicationView@@PEAUIAppLayout@@PEAUtagRECT@@PEAUtagPOINT@@2W4SHOW_WINDOW_ARRANGEMENT_VIEW_MODE@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@PEAUITabletModeInputSource@@@Z @ 0x180425128 (-ShowWindowArrangementView@TabletModeViewManager@@AEAAJPEAUIApplicationView@@PEAUIAppLayout@@PEA.c)
 */

HRESULT __fastcall TabletModeViewManager::BeginDragVisualHandoff(
        TabletModeViewManager *this,
        IApplicationView *view,
        tagRECT *dragVisualScreenRect,
        tagPOINT *dragPoint,
        ITabletModeInputSource *inputSource)
{
  return TabletModeViewManager::ShowWindowArrangementView(
           (TabletModeViewManager *)((char *)this - 88),
           view,
           0LL,
           dragVisualScreenRect,
           dragPoint,
           0LL,
           SWAVM_DRAGVISUALHANDOFF,
           SWAVS_MULTITASKINGVIEW,
           inputSource);
}
