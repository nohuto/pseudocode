/*
 * XREFs of ?GetSinkTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x1800D01E0
 * Callers:
 *     ?GenerateTraceSnapEvent@IAction@Diagnostics@Microsoft@@IEAAJV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D0088 (-GenerateTraceSnapEvent@IAction@Diagnostics@Microsoft@@IEAAJV-$shared_ptr@VCInFlightScenario@Dia.c)
 * Callees:
 *     ?GetSinkTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEBA?BV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x18006671C (-GetSinkTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEBA-BV-$shared_ptr@VITrigger@Diagnos.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CInFlightScenario::GetSinkTrigger(__int64 a1, _QWORD *a2)
{
  Microsoft::Diagnostics::CScenarioStateModel::GetSinkTrigger(*(_QWORD *)(a1 + 32), a2);
  return a2;
}
