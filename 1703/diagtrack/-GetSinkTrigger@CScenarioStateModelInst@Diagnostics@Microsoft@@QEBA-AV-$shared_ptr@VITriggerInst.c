/*
 * XREFs of ?GetSinkTrigger@CScenarioStateModelInst@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x180114DDC
 * Callers:
 *     ?GetDurationInMillis@CScenarioInst@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180114CAC (-GetDurationInMillis@CScenarioInst@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?GetSinkTrigger@CScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x180134E8C (-GetSinkTrigger@CScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@VITriggerInst@Diagnosti.c)
 * Callees:
 *     ??0?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x1800CA884 (--0-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CScenarioStateModelInst::GetSinkTrigger(__int64 a1, _QWORD *a2)
{
  std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::shared_ptr<Microsoft::Diagnostics::ITriggerInst>(
    a2,
    (__int64 *)(a1 + 152));
  return a2;
}
