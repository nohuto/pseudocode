/*
 * XREFs of ?StartDrag@TabletModeViewManager@@UEAAJUtagPOINT@@@Z @ 0x18045FA90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall TabletModeViewManager::StartDrag(TabletModeViewManager *this, tagPOINT pt)
{
  return TabletModeViewManager::StartSwipeHelper((TabletModeViewManager *)((char *)this - 80), 0, pt, SWAVS_TITLEBAR);
}
