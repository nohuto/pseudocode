/*
 * XREFs of ?GetTargetState@CTransition@Diagnostics@Microsoft@@QEAA?BV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@XZ @ 0x180037738
 * Callers:
 *     ?CopyStateModel@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAVCScenarioStateModel@23@AEAV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@Z @ 0x180038F90 (-CopyStateModel@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAVCScenarioStateModel@23@AEAV-$s.c)
 * Callees:
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180029900 (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CTransition::GetTargetState(__int64 a1, _QWORD *a2)
{
  std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(
    a2,
    (__int64 *)(a1 + 56));
  return a2;
}
