/*
 * XREFs of ??$make_unique@VCScenarioManager@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCScenarioManager@Diagnostics@Microsoft@@U?$default_delete@VCScenarioManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18004FCB4
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002F6B0 (--0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CScenarioManager **__fastcall std::make_unique<Microsoft::Diagnostics::CScenarioManager,>(
        Microsoft::Diagnostics::CScenarioManager **a1)
{
  Microsoft::Diagnostics::CScenarioManager *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::CScenarioManager *)operator new(0x320uLL);
  *a1 = Microsoft::Diagnostics::CScenarioManager::CScenarioManager(v3);
  return a1;
}
