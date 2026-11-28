/*
 * XREFs of ??4?$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800CA84C
 * Callers:
 *     ?ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18001FAC4 (-ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Dia.c)
 *     ?StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18001FCC0 (-StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?EscalateScenarioImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHKPEAPEBG3AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800F78BC (-EscalateScenarioImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMAT.c)
 *     ?DrainEventsOnShutdown@CMatchEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011790C (-DrainEventsOnShutdown@CMatchEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?erase@?$vector@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18011A478 (-erase@-$vector@V-$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared.c)
 *     ?ProcessTimeTriggers@CTimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x18012D9DC (-ProcessTimeTriggers@CTimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Unschedule@CTimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x18012E110 (-Unschedule@CTimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo_________lambda_50ef72cf3838dd014ba658810fbd85fd___ @ 0x1801454F4 (std--remove_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--shared_ptr_Microso.c)
 *     ?erase@?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x1801480A0 (-erase@-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V-$allocator@V-$share.c)
 *     ?OnTraceExpiry@CAotSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x18014B910 (-OnTraceExpiry@CAotSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     ?StartSlotTraceImpl@CAotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014C8CC (-StartSlotTraceImpl@CAotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?OnTraceExpiry@CMiniSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x18014E270 (-OnTraceExpiry@CMiniSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall std::shared_ptr<Microsoft::Diagnostics::CTimeTriggerInst>::operator=(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // r8
  __int64 v4; // rax
  std::_Ref_count_base *v5; // rcx

  v2 = *a2;
  *a2 = 0LL;
  v4 = a2[1];
  a2[1] = 0LL;
  v5 = (std::_Ref_count_base *)a1[1];
  a1[1] = v4;
  *a1 = v2;
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  return a1;
}
