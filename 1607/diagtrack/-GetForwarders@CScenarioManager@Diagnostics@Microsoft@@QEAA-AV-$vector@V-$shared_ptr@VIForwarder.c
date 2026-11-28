/*
 * XREFs of ?GetForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18003098C
 * Callers:
 *     ?UnthrottleAllProviders@CThrottleMonitor@Diagnostics@Microsoft@@QEAAJXZ @ 0x18003E66C (-UnthrottleAllProviders@CThrottleMonitor@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?StartFileBackedShutdownLogger@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800FE15C (-StartFileBackedShutdownLogger@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?push_back@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@Z @ 0x1800032BC (-push_back@-$vector@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V-$allocator@V-$share.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::CScenarioManager::GetForwarders(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // eax
  __int64 *v5; // rdi
  __int64 *v6; // rbx
  __int64 *v7; // rax
  __int64 *i; // rax
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF
  char v11; // [rsp+38h] [rbp-10h]

  v10 = a1 + 136;
  v4 = _Mtx_lock((_Mtx_t)(a1 + 136));
  std::_Check_C_return(v4);
  v11 = 1;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v5 = *(__int64 **)(a1 + 216);
  v6 = (__int64 *)*v5;
  while ( v6 != v5 )
  {
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::push_back(a2, (unsigned __int64)(v6 + 8));
    if ( !*((_BYTE *)v6 + 25) )
    {
      v7 = (__int64 *)v6[2];
      if ( *((_BYTE *)v7 + 25) )
      {
        for ( i = (__int64 *)v6[1]; !*((_BYTE *)i + 25) && v6 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v6 = i;
        v6 = i;
      }
      else
      {
        do
        {
          v6 = v7;
          v7 = (__int64 *)*v7;
        }
        while ( !*((_BYTE *)v7 + 25) );
      }
    }
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v10);
  return a2;
}
