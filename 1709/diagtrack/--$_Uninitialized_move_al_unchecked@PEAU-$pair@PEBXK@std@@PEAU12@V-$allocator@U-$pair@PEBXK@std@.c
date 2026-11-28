/*
 * XREFs of ??$_Uninitialized_move_al_unchecked@PEAU?$pair@PEBXK@std@@PEAU12@V?$allocator@U?$pair@PEBXK@std@@@2@@std@@YAPEAU?$pair@PEBXK@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@PEBXK@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1801176F8
 * Callers:
 *     ??$emplace_back@PEBXAEAK@?$vector@U?$pair@PEBXK@std@@V?$allocator@U?$pair@PEBXK@std@@@2@@std@@QEAAX$$QEAPEBXAEAK@Z @ 0x1800AD324 (--$emplace_back@PEBXAEAK@-$vector@U-$pair@PEBXK@std@@V-$allocator@U-$pair@PEBXK@std@@@2@@std@@QE.c)
 *     ??$emplace_back@AEA_NPEAVITriggerFilterDef@Diagnostics@Microsoft@@@?$vector@U?$pair@_NPEBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEA_N$$QEAPEAVITriggerFilterDef@Diagnostics@Microsoft@@@Z @ 0x1800D1040 (--$emplace_back@AEA_NPEAVITriggerFilterDef@Diagnostics@Microsoft@@@-$vector@U-$pair@_NPEBVITrigg.c)
 *     ??$emplace_back@AEAV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@?$vector@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@V?$allocator@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@@2@@std@@QEAAXAEAV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAK@Z @ 0x180117828 (--$emplace_back@AEAV-$_List_const_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBV-$bas.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall std::_Uninitialized_move_al_unchecked<std::pair<void const *,unsigned long> *,std::pair<void const *,unsigned long> *,std::allocator<std::pair<void const *,unsigned long>>>(
        _OWORD *a1,
        _OWORD *a2,
        _OWORD *a3)
{
  try
  {
    while ( a1 != a2 )
    {
      if ( a3 )
        *a3 = *a1;
      ++a3;
      ++a1;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a3;
}
