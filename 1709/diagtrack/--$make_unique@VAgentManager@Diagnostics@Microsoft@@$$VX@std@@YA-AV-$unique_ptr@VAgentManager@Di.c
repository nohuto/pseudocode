/*
 * XREFs of ??$make_unique@VAgentManager@Diagnostics@Microsoft@@$$VX@std@@YA?AV?$unique_ptr@VAgentManager@Diagnostics@Microsoft@@U?$default_delete@VAgentManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1800625E8
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006723C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??0AgentManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18009F460 (--0AgentManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::AgentManager,,void>(_QWORD *a1)
{
  Microsoft::Diagnostics::AgentManager *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::AgentManager *)operator new(0xB0uLL);
  *a1 = Microsoft::Diagnostics::AgentManager::AgentManager(v3);
  return a1;
}
