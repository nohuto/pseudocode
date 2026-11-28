/*
 * XREFs of ?GetOwnerScenarioId@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x1800F0654
 * Callers:
 *     ?IsTraceRunning@CUtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagDIAGTRACK_TRACE_INFORMATION@@PEAW4__MIDL_UtcApiStructures_0004@@@Z @ 0x1800AD580 (-IsTraceRunning@CUtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagD.c)
 *     ?Execute@CSnapAlwaysOnTraceAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x18012A710 (-Execute@CSnapAlwaysOnTraceAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G@.c)
 *     _lambda_0b0cc3e43efad76dbbd6d59675857235_::operator() @ 0x18012B364 (_lambda_0b0cc3e43efad76dbbd6d59675857235_--operator().c)
 *     ?Execute@CStopTraceAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x18012D3D0 (-Execute@CStopTraceAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?Execute@CToggleTraceAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x18012DC10 (-Execute@CToggleTraceAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?Execute@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x18012FAD0 (-Execute@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char.c)
 * Callees:
 *     ?GetOwnerScenarioId@CTraceSlot@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x1800F2084 (-GetOwnerScenarioId@CTraceSlot@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 */

struct _GUID *__fastcall Microsoft::Diagnostics::CTraceSlotSafeWrapper::GetOwnerScenarioId(
        Microsoft::Diagnostics::CTraceSlot **this,
        struct _GUID *__return_ptr retstr)
{
  const char *v3; // r9
  struct _GUID *result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::CTraceSlot::GetOwnerScenarioId(*this, retstr);
    result = retstr;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xCB,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslotsafewrapper.cpp",
      v3);
    result = retstr;
    *retstr = GUID_NULL;
  }
  return result;
}
