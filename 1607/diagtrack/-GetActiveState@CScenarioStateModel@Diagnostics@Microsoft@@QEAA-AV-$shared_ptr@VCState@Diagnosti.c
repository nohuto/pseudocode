/*
 * XREFs of ?GetActiveState@CScenarioStateModel@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@XZ @ 0x1800C41C8
 * Callers:
 *     ?ApplyTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C3160 (-ApplyTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITrigger@Diagnostics.c)
 *     ?CopyStateModel@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAVCScenarioStateModel@23@AEAV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C35A8 (-CopyStateModel@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAVCScenarioStateModel@23@AEAV-$s.c)
 * Callees:
 *     ??0?$shared_ptr@J@std@@QEAA@AEBV01@@Z @ 0x18009957C (--0-$shared_ptr@J@std@@QEAA@AEBV01@@Z.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CScenarioStateModel::GetActiveState(__int64 a1, _QWORD *a2)
{
  std::shared_ptr<long>::shared_ptr<long>(a2, (__int64 *)(a1 + 64));
  return a2;
}
