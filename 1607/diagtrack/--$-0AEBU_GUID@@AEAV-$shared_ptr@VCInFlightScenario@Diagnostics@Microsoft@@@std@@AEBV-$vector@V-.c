/*
 * XREFs of ??$?0AEBU_GUID@@AEAV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@2@V?$function@$$A6AXJ@Z@2@AEAPEBGAEA_NAEAW4ActionExecutionType@@AEA_N@?$_Ref_count_obj@VCEscalationWorkItem@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@AEAV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@1@AEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@1@$$QEAV?$function@$$A6AXJ@Z@1@AEAPEBGAEA_NAEAW4ActionExecutionType@@5@Z @ 0x1800CA404
 * Callers:
 *     ??$make_shared@VCEscalationWorkItem@Diagnostics@Microsoft@@AEBU_GUID@@AEAV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@6@V?$function@$$A6AXJ@Z@6@AEAPEBGAEA_NAEAW4ActionExecutionType@@AEA_N@std@@YA?AV?$shared_ptr@VCEscalationWorkItem@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEAV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@0@AEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@0@$$QEAV?$function@$$A6AXJ@Z@0@AEAPEBGAEA_NAEAW4ActionExecutionType@@5@Z @ 0x1800CA890 (--$make_shared@VCEscalationWorkItem@Diagnostics@Microsoft@@AEBU_GUID@@AEAV-$shared_ptr@VCInFligh.c)
 * Callees:
 *     ??0?$shared_ptr@J@std@@QEAA@AEBV01@@Z @ 0x18009957C (--0-$shared_ptr@J@std@@QEAA@AEBV01@@Z.c)
 *     ??0CEscalationWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@5@$$QEAV?$function@$$A6AXJ@Z@5@PEBG_NW4ActionExecutionType@@5@Z @ 0x1800DA950 (--0CEscalationWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$shared_ptr@VCInFlightScenario@D.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CEscalationWorkItem>::_Ref_count_obj<Microsoft::Diagnostics::CEscalationWorkItem>(
        __int64 a1,
        int a2,
        __int64 *a3,
        int a4,
        __int64 a5,
        __int64 *a6,
        char *a7,
        char *a8,
        char *a9)
{
  int v12; // edi
  unsigned int v13; // eax
  __int64 v15; // [rsp+60h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Microsoft::Diagnostics::CEscalationWorkItem>::`vftable';
  v12 = a1 + 16;
  if ( a1 != -16 )
  {
    v13 = (unsigned int)std::shared_ptr<long>::shared_ptr<long>(&v15, a3);
    Microsoft::Diagnostics::CEscalationWorkItem::CEscalationWorkItem(v12, a2, v13, a4, a5, *a6, *a7, *a8, *a9);
  }
  return a1;
}
