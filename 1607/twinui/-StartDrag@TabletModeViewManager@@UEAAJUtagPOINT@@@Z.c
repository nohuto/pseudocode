/*
 * XREFs of ?StartDrag@TabletModeViewManager@@UEAAJUtagPOINT@@@Z @ 0x180529C00
 * Callers:
 *     <none>
 * Callees:
 *     ?StartSwipeHelper@TabletModeViewManager@@AEAAJIUtagPOINT@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@@Z @ 0x180529C54 (-StartSwipeHelper@TabletModeViewManager@@AEAAJIUtagPOINT@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@.c)
 */

__int64 __fastcall TabletModeViewManager::StartDrag(TabletModeViewManager *this, struct tagPOINT a2)
{
  return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))TabletModeViewManager::StartSwipeHelper)(
           (char *)this - 80,
           0LL,
           a2,
           1LL);
}
