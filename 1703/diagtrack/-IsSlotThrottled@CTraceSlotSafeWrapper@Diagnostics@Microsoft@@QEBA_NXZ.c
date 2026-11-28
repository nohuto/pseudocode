/*
 * XREFs of ?IsSlotThrottled@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180144B18
 * Callers:
 *     ?Execute@CSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180082B40 (-Execute@CSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits.c)
 *     ?GetActiveTraceRuntime@CUtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEA_K1@Z @ 0x1800F8D10 (-GetActiveTraceRuntime@CUtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002.c)
 *     ?IsTraceRunning@CUtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagDIAGTRACK_TRACE_INFORMATION@@PEAW4__MIDL_UtcApiStructures_0004@@@Z @ 0x1800F9D30 (-IsTraceRunning@CUtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagD.c)
 * Callees:
 *     ?IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000F6DC (-IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

char __fastcall Microsoft::Diagnostics::CTraceSlotSafeWrapper::IsSlotThrottled(
        Microsoft::Diagnostics::CTraceSlot **this)
{
  char result; // al
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    result = Microsoft::Diagnostics::CTraceSlot::IsSlotThrottled(*this);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x72,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslotsafewrapper.cpp",
      v2);
    return 0;
  }
  return result;
}
