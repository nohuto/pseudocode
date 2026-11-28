/*
 * XREFs of ??$make_unique@VCScenarioManager@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCScenarioManager@Diagnostics@Microsoft@@U?$default_delete@VCScenarioManager@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x18008568C
 * Callers:
 *     ?CreateScenarioManager@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$unique_ptr@VCScenarioManager@Diagnostics@Microsoft@@U?$default_delete@VCScenarioManager@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180085630 (-CreateScenarioManager@CoreExtension@Diagnostics@Microsoft@@UEAA-AV-$unique_ptr@VCScenarioManage.c)
 * Callees:
 *     ??0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020428 (--0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CScenarioManager **__fastcall nstd::make_unique<Microsoft::Diagnostics::CScenarioManager,>(
        Microsoft::Diagnostics::CScenarioManager **a1)
{
  Microsoft::Diagnostics::CScenarioManager *v2; // rbx
  Microsoft::Diagnostics::CScenarioManager *v3; // rax

  v2 = 0LL;
  v3 = (Microsoft::Diagnostics::CScenarioManager *)operator new(0x3E0uLL);
  if ( v3 )
    v2 = Microsoft::Diagnostics::CScenarioManager::CScenarioManager(v3);
  *a1 = v2;
  return a1;
}
