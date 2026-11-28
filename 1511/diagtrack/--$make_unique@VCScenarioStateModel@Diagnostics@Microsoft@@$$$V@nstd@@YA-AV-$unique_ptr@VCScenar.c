/*
 * XREFs of ??$make_unique@VCScenarioStateModel@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@U?$default_delete@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x18005CFF4
 * Callers:
 *     ??0CScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@W4ScenarioType@@@Z @ 0x18005CCE0 (--0CScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@W4ScenarioType@@@Z.c)
 * Callees:
 *     ??0CScenarioStateModel@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005EEC0 (--0CScenarioStateModel@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall nstd::make_unique<Microsoft::Diagnostics::CScenarioStateModel,>(__int64 *a1)
{
  __int64 v2; // rbx
  Microsoft::Diagnostics::CScenarioStateModel *v3; // rax

  v2 = 0LL;
  v3 = (Microsoft::Diagnostics::CScenarioStateModel *)operator new(0xC8uLL);
  if ( v3 )
    v2 = Microsoft::Diagnostics::CScenarioStateModel::CScenarioStateModel(v3);
  *a1 = v2;
  return a1;
}
