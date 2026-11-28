/*
 * XREFs of ?GetSourceTrigger@CScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x180114E00
 * Callers:
 *     ?ShouldForceEscalationUpload@CScenarioInst@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801158DC (-ShouldForceEscalationUpload@CScenarioInst@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?GenerateTraceSnapEvent@IActionDef@Diagnostics@Microsoft@@KAJAEBVCScenarioInst@23@@Z @ 0x180134D04 (-GenerateTraceSnapEvent@IActionDef@Diagnostics@Microsoft@@KAJAEBVCScenarioInst@23@@Z.c)
 * Callees:
 *     ?GetSourceTrigger@CScenarioStateModelInst@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x180114E1C (-GetSourceTrigger@CScenarioStateModelInst@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@VITriggerIn.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioInst::GetSourceTrigger(__int64 a1, __int64 a2)
{
  Microsoft::Diagnostics::CScenarioStateModelInst::GetSourceTrigger(*(_QWORD *)(a1 + 40), a2);
  return a2;
}
