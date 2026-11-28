/*
 * XREFs of ??$make_unique@VCScenarioStateModelDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCScenarioStateModelDef@Diagnostics@Microsoft@@U?$default_delete@VCScenarioStateModelDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18012424C
 * Callers:
 *     ??0CScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z @ 0x1801242A8 (--0CScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 *     ??0CScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012E234 (--0CScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CScenarioStateModelDef,>(_QWORD *a1)
{
  Microsoft::Diagnostics::CScenarioStateModelDef *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::CScenarioStateModelDef *)operator new(0x50uLL);
  *a1 = Microsoft::Diagnostics::CScenarioStateModelDef::CScenarioStateModelDef(v3);
  return a1;
}
