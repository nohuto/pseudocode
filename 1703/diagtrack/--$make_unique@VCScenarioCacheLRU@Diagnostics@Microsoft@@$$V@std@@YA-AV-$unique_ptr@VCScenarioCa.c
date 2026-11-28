/*
 * XREFs of ??$make_unique@VCScenarioCacheLRU@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCScenarioCacheLRU@Diagnostics@Microsoft@@U?$default_delete@VCScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007245C
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007249C (--0CScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CScenarioCacheLRU,>(_QWORD *a1)
{
  Microsoft::Diagnostics::CScenarioCacheLRU *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::CScenarioCacheLRU *)operator new(0x140uLL);
  *a1 = Microsoft::Diagnostics::CScenarioCacheLRU::CScenarioCacheLRU(v3);
  return a1;
}
