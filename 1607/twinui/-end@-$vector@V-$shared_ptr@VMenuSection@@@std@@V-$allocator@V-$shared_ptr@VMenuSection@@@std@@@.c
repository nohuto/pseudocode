/*
 * XREFs of ?end@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@2@XZ @ 0x1803D2128
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x1803C5B54 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::vector<std::shared_ptr<MenuSection>>::end(__int64 a1, _QWORD *a2)
{
  *a2 = *(_QWORD *)(a1 + 8);
  return a2;
}
