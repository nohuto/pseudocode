/*
 * XREFs of ?CreateInFlight@CScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$unique_ptr@VCScenarioStateModelInst@Diagnostics@Microsoft@@U?$default_delete@VCScenarioStateModelInst@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180114248
 * Callers:
 *     ??0CScenarioInst@Diagnostics@Microsoft@@QEAA@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1801133DC (--0CScenarioInst@Diagnostics@Microsoft@@QEAA@AEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Micr.c)
 * Callees:
 *     ??$make_unique@VCScenarioStateModelInst@Diagnostics@Microsoft@@AEBVCScenarioStateModelDef@23@@std@@YA?AV?$unique_ptr@VCScenarioStateModelInst@Diagnostics@Microsoft@@U?$default_delete@VCScenarioStateModelInst@Diagnostics@Microsoft@@@std@@@0@AEBVCScenarioStateModelDef@Diagnostics@Microsoft@@@Z @ 0x180113370 (--$make_unique@VCScenarioStateModelInst@Diagnostics@Microsoft@@AEBVCScenarioStateModelDef@23@@st.c)
 */

Microsoft::Diagnostics::CScenarioStateModelInst **__fastcall Microsoft::Diagnostics::CScenarioStateModelDef::CreateInFlight(
        const struct Microsoft::Diagnostics::CScenarioStateModelDef *a1,
        Microsoft::Diagnostics::CScenarioStateModelInst **a2)
{
  std::make_unique<Microsoft::Diagnostics::CScenarioStateModelInst,Microsoft::Diagnostics::CScenarioStateModelDef const &>(
    a2,
    a1);
  return a2;
}
