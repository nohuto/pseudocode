/*
 * XREFs of ?LogSentinels@CEventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180037E88
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180039488 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?LogSentinel@CSentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000567C (-LogSentinel@CSentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CEventMonitorManager::LogSentinels(
        Microsoft::Diagnostics::CEventMonitorManager *this)
{
  __int64 *v2; // rdi
  __int64 *v3; // rbx
  __int64 *v4; // rax
  __int64 *i; // rax
  int v6; // eax
  _Mtx_t v7; // [rsp+28h] [rbp-20h] BYREF
  char v8; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v7,
    (Microsoft::Diagnostics::CEventMonitorManager *)((char *)this + 1280));
  v2 = (__int64 *)*((_QWORD *)this + 2);
  v3 = (__int64 *)*v2;
  while ( v3 != v2 )
  {
    Microsoft::Diagnostics::CSentinelMonitor::LogSentinel((Microsoft::Diagnostics::CSentinelMonitor *)v3[8]);
    if ( !*((_BYTE *)v3 + 25) )
    {
      v4 = (__int64 *)v3[2];
      if ( *((_BYTE *)v4 + 25) )
      {
        for ( i = (__int64 *)v3[1]; !*((_BYTE *)i + 25) && v3 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v3 = i;
        v3 = i;
      }
      else
      {
        do
        {
          v3 = v4;
          v4 = (__int64 *)*v4;
        }
        while ( !*((_BYTE *)v4 + 25) );
      }
    }
  }
  if ( v8 )
  {
    v6 = _Mtx_unlock(v7);
    if ( v6 )
      std::_Throw_C_error(v6);
  }
}
