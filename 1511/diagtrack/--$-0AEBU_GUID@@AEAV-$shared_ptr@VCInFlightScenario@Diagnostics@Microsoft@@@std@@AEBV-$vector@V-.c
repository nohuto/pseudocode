/*
 * XREFs of ??$?0AEBU_GUID@@AEAV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@2@AEAW4ActionExecutionType@@AEA_N@?$_Ref_count_obj@VCEscalationWorkItem@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@AEAV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@1@AEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@1@AEAW4ActionExecutionType@@AEA_N@Z @ 0x1800C1A2C
 * Callers:
 *     ??$make_shared@VCEscalationWorkItem@Diagnostics@Microsoft@@AEBU_GUID@@AEAV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@6@AEAW4ActionExecutionType@@AEA_N@std@@YA?AV?$shared_ptr@VCEscalationWorkItem@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEAV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@0@AEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@0@AEAW4ActionExecutionType@@AEA_N@Z @ 0x1800C1EF0 (--$make_shared@VCEscalationWorkItem@Diagnostics@Microsoft@@AEBU_GUID@@AEAV-$shared_ptr@VCInFligh.c)
 * Callees:
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180029900 (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0CEscalationWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@5@W4ActionExecutionType@@_N@Z @ 0x1800CD6BC (--0CEscalationWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$shared_ptr@VCInFlightScenario@D.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CEscalationWorkItem>::_Ref_count_obj<Microsoft::Diagnostics::CEscalationWorkItem>(
        __int64 a1,
        int a2,
        __int64 *a3,
        int a4,
        char *a5,
        char *a6)
{
  int v9; // edi
  unsigned int v10; // eax
  char v12; // [rsp+28h] [rbp-30h]
  __int64 v13; // [rsp+38h] [rbp-20h]
  _QWORD v14[3]; // [rsp+40h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Microsoft::Diagnostics::CEscalationWorkItem>::`vftable';
  v9 = a1 + 16;
  v13 = a1 + 16;
  if ( a1 != -16 )
  {
    v10 = (unsigned int)std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(
                          v14,
                          a3);
    v12 = *a6;
    Microsoft::Diagnostics::CEscalationWorkItem::CEscalationWorkItem(v9, a2, v10, a4, *a5, v12, -2LL, v13);
  }
  return a1;
}
