/*
 * XREFs of ??0CSetupWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@AEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x1800CD080
 * Callers:
 *     ?Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@KAEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@7@@Z @ 0x18006734C (-Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V-$shar.c)
 * Callees:
 *     ??0?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z @ 0x1800872D4 (--0-$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z.c)
 *     ??0CWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x1800CD0D8 (--0CWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$shared_ptr@VCInFlightScenario@Diagnostics.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CSetupWorkItem::CSetupWorkItem(_QWORD *a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // rax
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  v6 = std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>(v8);
  Microsoft::Diagnostics::CWorkItem::CWorkItem(a1, a2, v6, a3);
  *a1 = &Microsoft::Diagnostics::CSetupWorkItem::`vftable';
  return a1;
}
