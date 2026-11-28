/*
 * XREFs of ?CreateInFlight@ITriggerFilterDef@Diagnostics@Microsoft@@QEBA?AV?$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x1801124B4
 * Callers:
 *     ?BuildObjectsNeededForTransitionsFromNewActiveState@CScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011234C (-BuildObjectsNeededForTransitionsFromNewActiveState@CScenarioStateModelInst@Diagnostics@Microsof.c)
 * Callees:
 *     ??$make_unique@VCTriggerFilterInst@Diagnostics@Microsoft@@AEBVITriggerFilterDef@23@@std@@YA?AV?$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@0@AEBVITriggerFilterDef@Diagnostics@Microsoft@@@Z @ 0x180111D60 (--$make_unique@VCTriggerFilterInst@Diagnostics@Microsoft@@AEBVITriggerFilterDef@23@@std@@YA-AV-$.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::ITriggerFilterDef::CreateInFlight(__int64 a1, _QWORD *a2)
{
  std::make_unique<Microsoft::Diagnostics::CTriggerFilterInst,Microsoft::Diagnostics::ITriggerFilterDef const &>(a2, a1);
  return a2;
}
