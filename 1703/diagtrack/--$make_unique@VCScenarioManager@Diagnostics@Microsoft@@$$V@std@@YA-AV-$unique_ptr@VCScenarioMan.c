/*
 * XREFs of ??$make_unique@VCScenarioManager@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCScenarioManager@Diagnostics@Microsoft@@U?$default_delete@VCScenarioManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007769C
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180039904 (--0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CScenarioManager **__fastcall std::make_unique<Microsoft::Diagnostics::CScenarioManager,>(
        Microsoft::Diagnostics::CScenarioManager **a1)
{
  Microsoft::Diagnostics::CScenarioManager *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::CScenarioManager *)operator new(0x350uLL);
  *a1 = Microsoft::Diagnostics::CScenarioManager::CScenarioManager(v3);
  return a1;
}
