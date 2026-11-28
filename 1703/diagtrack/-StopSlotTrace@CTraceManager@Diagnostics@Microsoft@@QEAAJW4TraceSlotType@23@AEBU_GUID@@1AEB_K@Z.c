/*
 * XREFs of ?StopSlotTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@AEBU_GUID@@1AEB_K@Z @ 0x1801883A4
 * Callers:
 *     ?Execute@CStopTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180083E90 (-Execute@CStopTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?Execute@CToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180084090 (-Execute@CToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std.c)
 *     ?Execute@CToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1800844C0 (-Execute@CToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$c.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CTraceManager::StopSlotTrace(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 result; // rax
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    result = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 8) + 32LL))(
               *(_QWORD *)(a1 + 8),
               a3,
               a4,
               a5);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x63,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceManager.h",
      v6);
    return 2147500037LL;
  }
  return result;
}
