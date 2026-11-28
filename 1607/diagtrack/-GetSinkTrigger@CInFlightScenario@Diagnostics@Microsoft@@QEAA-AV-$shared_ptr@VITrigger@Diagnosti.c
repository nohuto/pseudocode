/*
 * XREFs of ?GetSinkTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x1800E11EC
 * Callers:
 *     ?GenerateTraceSnapEvent@IAction@Diagnostics@Microsoft@@IEAAJAEAVCInFlightScenario@23@@Z @ 0x1800E1094 (-GenerateTraceSnapEvent@IAction@Diagnostics@Microsoft@@IEAAJAEAVCInFlightScenario@23@@Z.c)
 * Callees:
 *     ?GetSinkTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEBA?BV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x1800C42EC (-GetSinkTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEBA-BV-$shared_ptr@VITrigger@Diagnos.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CInFlightScenario::GetSinkTrigger(__int64 a1, _QWORD *a2)
{
  Microsoft::Diagnostics::CScenarioStateModel::GetSinkTrigger(*(_QWORD *)(a1 + 40), a2);
  return a2;
}
