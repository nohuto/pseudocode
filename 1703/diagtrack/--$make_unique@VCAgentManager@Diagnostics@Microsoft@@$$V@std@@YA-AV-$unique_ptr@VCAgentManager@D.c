/*
 * XREFs of ??$make_unique@VCAgentManager@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCAgentManager@Diagnostics@Microsoft@@U?$default_delete@VCAgentManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1800E2AA0
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 *     ??0CAgentManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800FF994 (--0CAgentManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CAgentManager,>(_QWORD *a1)
{
  Microsoft::Diagnostics::CAgentManager *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::CAgentManager *)operator new(0xB0uLL);
  *a1 = Microsoft::Diagnostics::CAgentManager::CAgentManager(v3);
  return a1;
}
