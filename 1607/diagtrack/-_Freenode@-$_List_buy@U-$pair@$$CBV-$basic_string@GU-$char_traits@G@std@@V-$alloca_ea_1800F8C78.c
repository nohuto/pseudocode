/*
 * XREFs of ?_Freenode@?$_List_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x1800F8C78
 * Callers:
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x180047F0C (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UMiniSlo.c)
 *     ?erase@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800F9350 (-erase@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UMiniSlo.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$vector@_KV?$allocator@_K@std@@@std@@IEAAXXZ @ 0x18003D7F8 (-_Tidy@-$vector@_KV-$allocator@_K@std@@@std@@IEAAXXZ.c)
 */

void __fastcall std::_List_buy<std::pair<std::wstring const,Microsoft::Diagnostics::CMiniSlot::MiniSlotTraceCluster>>::_Freenode(
        __int64 a1,
        __int64 a2)
{
  std::vector<unsigned __int64>::_Tidy(a2 + 72);
  std::wstring::_Tidy((_QWORD *)(a2 + 16), 1, 0LL);
  std::_Deallocate((char *)a2, 1uLL, 0x60uLL);
}
