/*
 * XREFs of ?_Freenode@?$_List_buy@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@V?$allocator@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAU?$_List_node@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@PEAX@2@@Z @ 0x1800D11B8
 * Callers:
 *     ??1?$list@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@V?$allocator@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800D09A8 (--1-$list@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@V-$allocator@UScenarioDefAndInsert.c)
 *     ?erase@?$list@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@V?$allocator@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@@std@@@std@@@2@@Z @ 0x1800D1430 (-erase@-$list@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@V-$allocator@UScenarioDefAndIn.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_List_buy<Microsoft::Diagnostics::ScenarioDefAndInsertionTime>::_Freenode(__int64 a1, __int64 a2)
{
  std::_Ref_count_base *v2; // rcx

  v2 = *(std::_Ref_count_base **)(a2 + 24);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  std::_Deallocate((char *)a2, 1uLL, 0x28uLL);
}
