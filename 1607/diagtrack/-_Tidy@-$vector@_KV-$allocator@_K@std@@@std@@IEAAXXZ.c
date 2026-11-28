/*
 * XREFs of ?_Tidy@?$vector@_KV?$allocator@_K@std@@@std@@IEAAXXZ @ 0x18003D7F8
 * Callers:
 *     ??0CBandwidthMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0KV?$vector@_KV?$allocator@_K@std@@@4@_KK@Z @ 0x180015A08 (--0CBandwidthMonitor@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ??$BuildBandwidthMonitor@VCBandwidthMonitor@Diagnostics@Microsoft@@@CAsimovUploader@Diagnostics@Microsoft@@CA?AV?$unique_ptr@VCBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VCBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@0KK@Z @ 0x18003CB90 (--$BuildBandwidthMonitor@VCBandwidthMonitor@Diagnostics@Microsoft@@@CAsimovUploader@Diagnostics@.c)
 *     ??$BuildBandwidthMonitor@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@@CAsimovUploader@Diagnostics@Microsoft@@CA?AV?$unique_ptr@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@0KK@Z @ 0x18003CF00 (--$BuildBandwidthMonitor@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@@CAsimovUploader@Diagn.c)
 *     ??0CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@PEAVCTriggerBuffer@12@@Z @ 0x18003D4B0 (--0CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@PEAVCTriggerBuffer@.c)
 *     ??0CSevilleBandwidthMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0KV?$vector@_KV?$allocator@_K@std@@@4@_KK@Z @ 0x18003DA00 (--0CSevilleBandwidthMonitor@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V.c)
 *     _std::vector_unsigned___int64_std::allocator_unsigned___int64___::_Construct_n_::_1_::catch$0 @ 0x18005A008 (_std--vector_unsigned___int64_std--allocator_unsigned___int64___--_Construct_n_--_1_--catch$0.c)
 *     _std::vector_unsigned___int64_std::allocator_unsigned___int64___::_Construct_unsigned_char_const_____ptr64__::_1_::catch$0 @ 0x18005A02E (_std--vector_unsigned___int64_std--allocator_unsigned___int64___--_Construct_unsigned_char_const.c)
 *     ??1?$vector@_KV?$allocator@_K@std@@@std@@QEAA@XZ @ 0x18007D48C (--1-$vector@_KV-$allocator@_K@std@@@std@@QEAA@XZ.c)
 *     ??1CBandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ @ 0x18008C1DC (--1CBandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180093EA0 (--1CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1CScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D2124 (--1CScenarioDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1MiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F711C (--1MiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ParseDefinitions@CMiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x1800F7E9C (-ParseDefinitions@CMiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@GU-$char_trait.c)
 *     ?_Freenode@?$_List_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x1800F8C78 (-_Freenode@-$_List_buy@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$alloca_ea_1800F8C78.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::vector<unsigned __int64>::_Tidy(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    std::_Deallocate(v2, (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v2) >> 3, 8uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
