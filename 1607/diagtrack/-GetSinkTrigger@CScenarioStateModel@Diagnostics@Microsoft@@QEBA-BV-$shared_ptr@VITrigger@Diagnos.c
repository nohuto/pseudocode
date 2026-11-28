/*
 * XREFs of ?GetSinkTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEBA?BV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x1800C42EC
 * Callers:
 *     ?GetDurationInMillis@CInFlightScenario@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1800C41EC (-GetDurationInMillis@CInFlightScenario@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?GetSinkTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x1800E11EC (-GetSinkTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITrigger@Diagnosti.c)
 * Callees:
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180004808 (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CScenarioStateModel::GetSinkTrigger(__int64 a1, _QWORD *a2)
{
  std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(
    a2,
    (__int64 *)(a1 + 176));
  return a2;
}
