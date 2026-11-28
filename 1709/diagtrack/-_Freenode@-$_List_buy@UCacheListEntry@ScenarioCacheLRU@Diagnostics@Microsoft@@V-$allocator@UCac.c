/*
 * XREFs of ?_Freenode@?$_List_buy@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAU?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@2@@Z @ 0x1800E60D4
 * Callers:
 *     ?clear@?$list@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1800E6218 (-clear@-$list@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V-$allocator@UCacheListEnt.c)
 *     ?erase@?$list@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@2@@Z @ 0x1800E6480 (-erase@-$list@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V-$allocator@UCacheListEnt.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_List_buy<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry>::_Freenode(
        __int64 a1,
        __int64 a2)
{
  std::_Ref_count_base *v2; // rcx

  v2 = *(std::_Ref_count_base **)(a2 + 24);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  std::_Deallocate((char *)a2, 1uLL, 0x28uLL);
}
