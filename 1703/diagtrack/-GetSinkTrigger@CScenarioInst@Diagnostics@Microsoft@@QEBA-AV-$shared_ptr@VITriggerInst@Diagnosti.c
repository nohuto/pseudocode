/*
 * XREFs of ?GetSinkTrigger@CScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x180134E8C
 * Callers:
 *     ?GenerateTraceSnapEvent@IActionDef@Diagnostics@Microsoft@@KAJAEBVCScenarioInst@23@@Z @ 0x180134D04 (-GenerateTraceSnapEvent@IActionDef@Diagnostics@Microsoft@@KAJAEBVCScenarioInst@23@@Z.c)
 * Callees:
 *     ?GetSinkTrigger@CScenarioStateModelInst@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x180114DDC (-GetSinkTrigger@CScenarioStateModelInst@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@VITriggerInst.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CScenarioInst::GetSinkTrigger(__int64 a1, _QWORD *a2)
{
  Microsoft::Diagnostics::CScenarioStateModelInst::GetSinkTrigger(*(_QWORD *)(a1 + 40), a2);
  return a2;
}
