/*
 * XREFs of ?UnthrottleAllProviders@CThrottleMonitor@Diagnostics@Microsoft@@QEAAJXZ @ 0x180055A24
 * Callers:
 *     ?TriggerListenerThread@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x180029C64 (-TriggerListenerThread@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ClearThrottling@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180159F24 (-ClearThrottling@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateEtwSession@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015CEB8 (-UpdateEtwSession@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x180054E70 (-clear@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CThrottleMonitor::UnthrottleAllProviders(
        Microsoft::Diagnostics::CThrottleMonitor *this)
{
  int v2; // eax
  int v3; // eax
  const char *v4; // r9
  __int64 result; // rax
  _Mtx_t v6; // [rsp+28h] [rbp-20h] BYREF
  char v7; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v6,
      (Microsoft::Diagnostics::CThrottleMonitor *)((char *)this + 8));
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear((_QWORD *)this + 11);
    if ( v7 )
    {
      v2 = _Mtx_unlock(v6);
      if ( v2 )
        std::_Throw_C_error(v2);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)this + 24LL))(*(_QWORD *)this);
    v3 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x6A,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\throttlemonitor.cpp",
        (const char *)(unsigned int)v3,
        -2);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6E,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\throttlemonitor.cpp",
                           v4);
  }
  return result;
}
