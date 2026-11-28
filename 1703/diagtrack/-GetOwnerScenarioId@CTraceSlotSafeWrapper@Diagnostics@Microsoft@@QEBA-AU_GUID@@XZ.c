/*
 * XREFs of ?GetOwnerScenarioId@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x1801448A8
 * Callers:
 *     ?Execute@CSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180082B40 (-Execute@CSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits.c)
 *     _lambda_d7661f8af128c694a3dd80cf5e91844f_::operator() @ 0x180083260 (_lambda_d7661f8af128c694a3dd80cf5e91844f_--operator().c)
 *     ?Execute@CStopTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180083E90 (-Execute@CStopTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?Execute@CToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180084090 (-Execute@CToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std.c)
 *     ?Execute@CToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1800844C0 (-Execute@CToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$c.c)
 *     ?IsTraceRunning@CUtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagDIAGTRACK_TRACE_INFORMATION@@PEAW4__MIDL_UtcApiStructures_0004@@@Z @ 0x1800F9D30 (-IsTraceRunning@CUtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagD.c)
 * Callees:
 *     ?GetOwnerScenarioId@CTraceSlot@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x1801461E0 (-GetOwnerScenarioId@CTraceSlot@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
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
      (void *)0xAB,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslotsafewrapper.cpp",
      v3);
    result = retstr;
    *retstr = GUID_NULL;
  }
  return result;
}
