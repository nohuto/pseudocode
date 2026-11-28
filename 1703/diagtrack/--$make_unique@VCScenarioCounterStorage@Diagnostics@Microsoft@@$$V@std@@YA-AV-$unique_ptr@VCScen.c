/*
 * XREFs of ??$make_unique@VCScenarioCounterStorage@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCScenarioCounterStorage@Diagnostics@Microsoft@@U?$default_delete@VCScenarioCounterStorage@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180075B3C
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CScenarioCounterStorage@Diagnostics@Microsoft@@QEAA@XZ @ 0x180075B7C (--0CScenarioCounterStorage@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CScenarioCounterStorage,>(_QWORD *a1)
{
  HKEY *v3; // [rsp+40h] [rbp+8h]

  v3 = (HKEY *)operator new(0x68uLL);
  *a1 = Microsoft::Diagnostics::CScenarioCounterStorage::CScenarioCounterStorage(v3);
  return a1;
}
