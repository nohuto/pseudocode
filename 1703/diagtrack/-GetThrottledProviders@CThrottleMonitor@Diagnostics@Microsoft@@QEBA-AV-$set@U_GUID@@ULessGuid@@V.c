/*
 * XREFs of ?GetThrottledProviders@CThrottleMonitor@Diagnostics@Microsoft@@QEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x180055AFC
 * Callers:
 *     ?UpdateDisallowList@CETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x180041840 (-UpdateDisallowList@CETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?UpdateDisallowList@CAgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x18015CC40 (-UpdateDisallowList@CAgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$?0U?$_Wrap_alloc@V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA@AEBV01@$$QEAU?$_Wrap_alloc@V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@1@@Z @ 0x180054D2C (--$-0U-$_Wrap_alloc@V-$allocator@U-$_Tree_node@U_GUID@@PEAX@std@@@std@@@std@@@-$_Tree@V-$_Tset_t.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall Microsoft::Diagnostics::CThrottleMonitor::GetThrottledProviders(__int64 a1, __int64 *a2)
{
  int v4; // eax
  _Mtx_t v6; // [rsp+30h] [rbp-18h] BYREF
  char v7; // [rsp+38h] [rbp-10h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v6,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>(
    a2,
    (_QWORD *)(a1 + 88));
  if ( v7 )
  {
    v4 = _Mtx_unlock(v6);
    if ( v4 )
      std::_Throw_C_error(v4);
  }
  return a2;
}
