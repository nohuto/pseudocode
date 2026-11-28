/*
 * XREFs of ?IsProviderThrottled@CThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x18007CE78
 * Callers:
 *     ?ThrottleNoisiestProviderInSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011151C (-ThrottleNoisiestProviderInSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180114D9C (-ThrottleNoisiestProducerAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?find@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18007CF34 (-find@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA.c)
 */

bool __fastcall Microsoft::Diagnostics::CThrottleMonitor::IsProviderThrottled(
        Microsoft::Diagnostics::CThrottleMonitor *this,
        const struct _GUID *a2)
{
  unsigned int v4; // eax
  char *v5; // rcx
  __int64 v6; // rbx
  char *v8; // [rsp+20h] [rbp-18h] BYREF
  char v9; // [rsp+28h] [rbp-10h]
  char v10; // [rsp+40h] [rbp+8h] BYREF

  v8 = (char *)this + 8;
  v4 = _Mtx_lock((Microsoft::Diagnostics::CThrottleMonitor *)((char *)this + 8));
  std::_Check_C_return(v4);
  v5 = (char *)this + 88;
  v9 = 1;
  v6 = *((_QWORD *)this + 11);
  LOBYTE(v6) = *(_QWORD *)std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::find(v5, &v10, a2) != v6;
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v8);
  return v6;
}
