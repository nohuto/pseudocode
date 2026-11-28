/*
 * XREFs of ??0CEscalationWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@5@W4ActionExecutionType@@_N@Z @ 0x1800CD6BC
 * Callers:
 *     ??$?0AEBU_GUID@@AEAV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@2@AEAW4ActionExecutionType@@AEA_N@?$_Ref_count_obj@VCEscalationWorkItem@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@AEAV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@1@AEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@1@AEAW4ActionExecutionType@@AEA_N@Z @ 0x1800C1A2C (--$-0AEBU_GUID@@AEAV-$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV-$vector@V-.c)
 * Callees:
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180029900 (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@?$_Ptr_base@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180043CF4 (-_Decref@-$_Ptr_base@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ??0CWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x1800CD0D8 (--0CWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$shared_ptr@VCInFlightScenario@Diagnostics.c)
 */

// Hidden C++ exception states: #wind=1
__int64 Microsoft::Diagnostics::CEscalationWorkItem::CEscalationWorkItem(
        __int64 a1,
        _OWORD *a2,
        __int64 *a3,
        __int64 **a4,
        char a5,
        char a6,
        ...)
{
  __int64 *v10; // rax
  _QWORD v12[6]; // [rsp+28h] [rbp-30h] BYREF

  v10 = std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(v12, a3);
  Microsoft::Diagnostics::CWorkItem::CWorkItem(a1, a2, v10, a4);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::CEscalationWorkItem::`vftable';
  *(_BYTE *)(a1 + 72) = a5;
  *(_BYTE *)(a1 + 73) = a6;
  std::_Ptr_base<Microsoft::Diagnostics::CInFlightScenario>::_Decref((__int64)a3);
  return a1;
}
