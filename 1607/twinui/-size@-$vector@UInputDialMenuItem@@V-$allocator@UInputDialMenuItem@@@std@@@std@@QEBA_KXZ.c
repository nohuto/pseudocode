/*
 * XREFs of ?size@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEBA_KXZ @ 0x1803A2258
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x1803C5B54 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<InputDialMenuItem>::size(_QWORD *a1)
{
  return (a1[1] - *a1) / 104LL;
}
