/*
 * XREFs of ??$make_unique@VCScenarioStateModel@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@U?$default_delete@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1800D1C88
 * Callers:
 *     ??0CScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@W4ScenarioType@@@Z @ 0x1800D1CEC (--0CScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@W4ScenarioType@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 *     ??0CScenarioStateModel@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BFDC0 (--0CScenarioStateModel@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CScenarioStateModel **__fastcall std::make_unique<Microsoft::Diagnostics::CScenarioStateModel,>(
        Microsoft::Diagnostics::CScenarioStateModel **a1)
{
  Microsoft::Diagnostics::CScenarioStateModel *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::CScenarioStateModel *)operator new(0xC8uLL);
  *a1 = Microsoft::Diagnostics::CScenarioStateModel::CScenarioStateModel(v3);
  return a1;
}
