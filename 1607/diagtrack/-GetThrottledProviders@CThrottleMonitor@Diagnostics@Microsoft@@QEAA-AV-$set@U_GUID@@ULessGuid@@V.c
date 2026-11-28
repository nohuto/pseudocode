/*
 * XREFs of ?GetThrottledProviders@CThrottleMonitor@Diagnostics@Microsoft@@QEAA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x18003E604
 * Callers:
 *     ?UpdateDisallowList@CETWConsumer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180027678 (-UpdateDisallowList@CETWConsumer@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ??0?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA@AEBV01@AEBV?$allocator@U_GUID@@@1@@Z @ 0x18003E894 (--0-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA@AE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CThrottleMonitor::GetThrottledProviders(__int64 a1, __int64 a2)
{
  unsigned int v4; // eax
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF
  char v7; // [rsp+38h] [rbp-10h]

  v6 = a1 + 8;
  v4 = _Mtx_lock((_Mtx_t)(a1 + 8));
  std::_Check_C_return(v4);
  v7 = 1;
  std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>(
    a2,
    a1 + 88);
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v6);
  return a2;
}
