/*
 * XREFs of ?_Tidy@?$vector@_KV?$allocator@_K@std@@@std@@AEAAXXZ @ 0x1800671EC
 * Callers:
 *     ??0CBandwidthMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0KV?$vector@_KV?$allocator@_K@std@@@4@_KK@Z @ 0x180018270 (--0CBandwidthMonitor@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ??$Build@VCBandwidthMonitor@Diagnostics@Microsoft@@@CBandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VCBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VCBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@0KK@Z @ 0x18006618C (--$Build@VCBandwidthMonitor@Diagnostics@Microsoft@@@CBandwidthMonitor@Diagnostics@Microsoft@@SA-.c)
 *     ??0CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@PEAVCTriggerBuffer@12@@Z @ 0x1800666CC (--0CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@PEAVCTriggerBuffer@.c)
 *     ??1?$vector@_KV?$allocator@_K@std@@@std@@QEAA@XZ @ 0x1800CA94C (--1-$vector@_KV-$allocator@_K@std@@@std@@QEAA@XZ.c)
 *     ??1CBandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D8584 (--1CBandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GCTriggerBufferMonitor@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E41D8 (--_GCTriggerBufferMonitor@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??1CScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18012475C (--1CScenarioDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1MiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x18014DBF4 (--1MiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ParseDefinitions@CMiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x18014E95C (-ParseDefinitions@CMiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@GU-$char_trait.c)
 *     ?_Freenode@?$_List_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x18014FB70 (-_Freenode@-$_List_buy@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$alloca_ea_18014FB70.c)
 *     ??$Build@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@@CBandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@0KK@Z @ 0x180162898 (--$Build@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@@CBandwidthMonitor@Diagnostics@Microso.c)
 *     ??0CSevilleBandwidthMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0KV?$vector@_KV?$allocator@_K@std@@@4@_KK@Z @ 0x180162CAC (--0CSevilleBandwidthMonitor@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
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
