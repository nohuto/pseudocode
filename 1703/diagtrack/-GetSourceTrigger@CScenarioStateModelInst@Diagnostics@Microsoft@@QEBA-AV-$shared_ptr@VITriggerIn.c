/*
 * XREFs of ?GetSourceTrigger@CScenarioStateModelInst@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x180114E1C
 * Callers:
 *     ?GetDurationInMillis@CScenarioInst@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180114CAC (-GetDurationInMillis@CScenarioInst@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?GetSourceTrigger@CScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x180114E00 (-GetSourceTrigger@CScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@VITriggerInst@Diagnos.c)
 * Callees:
 *     ??0?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x1800CA884 (--0-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CScenarioStateModelInst::GetSourceTrigger(__int64 a1, _QWORD *a2)
{
  std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::shared_ptr<Microsoft::Diagnostics::ITriggerInst>(
    a2,
    (__int64 *)(a1 + 136));
  return a2;
}
