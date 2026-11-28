/*
 * XREFs of ?GetSourceTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x1800C4314
 * Callers:
 *     ?ShouldForceEscalationUpload@CInFlightScenario@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800C489C (-ShouldForceEscalationUpload@CInFlightScenario@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?GenerateTraceSnapEvent@IAction@Diagnostics@Microsoft@@IEAAJAEAVCInFlightScenario@23@@Z @ 0x1800E1094 (-GenerateTraceSnapEvent@IAction@Diagnostics@Microsoft@@IEAAJAEAVCInFlightScenario@23@@Z.c)
 * Callees:
 *     ?GetSourceTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEBA?BV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x1800C4338 (-GetSourceTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEBA-BV-$shared_ptr@VITrigger@Diagn.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CInFlightScenario::GetSourceTrigger(__int64 a1, __int64 a2)
{
  Microsoft::Diagnostics::CScenarioStateModel::GetSourceTrigger(*(_QWORD *)(a1 + 40), a2);
  return a2;
}
