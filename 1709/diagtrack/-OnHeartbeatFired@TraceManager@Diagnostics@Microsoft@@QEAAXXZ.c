/*
 * XREFs of ?OnHeartbeatFired@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801080B8
 * Callers:
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800C85BC (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180107140 (-ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TraceManager::OnHeartbeatFired(Microsoft::Diagnostics::TraceManager *this)
{
  __int64 i; // rbx
  const char *v3; // r9
  int v4; // eax
  _Mtx_t v5; // [rsp+28h] [rbp-20h] BYREF
  char v6; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v5,
    (Microsoft::Diagnostics::TraceManager *)((char *)this + 184));
  try
  {
    for ( i = 0LL; (unsigned int)i < 4; i = (unsigned int)(i + 1) )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + i + 1) + 128LL))(*((_QWORD *)this + i + 1));
    Microsoft::Diagnostics::TraceManager::ConfigureExpirationTimer(this);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xE3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      v3);
  }
  if ( v6 )
  {
    v4 = _Mtx_unlock(v5);
    if ( v4 )
      std::_Throw_C_error(v4);
  }
}
