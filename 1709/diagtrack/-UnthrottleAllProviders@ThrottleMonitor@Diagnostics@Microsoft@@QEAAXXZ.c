/*
 * XREFs of ?UnthrottleAllProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017DE38
 * Callers:
 *     ?ClearThrottling@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18012D384 (-ClearThrottling@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18012FF08 (-UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x180130AC8 (-TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x18006B1D0 (-clear@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ?erase@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@V32@0@Z @ 0x18006D5EC (-erase@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@XZ @ 0x1800DC7F0 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ThrottleMonitor::UnthrottleAllProviders(void **this)
{
  void **v2; // rbx
  void *v3; // rdx
  void *v4; // rdx
  int v5; // eax
  const char *v6; // r9
  void *v7[2]; // [rsp+28h] [rbp-30h] BYREF
  _Mtx_t v8; // [rsp+38h] [rbp-20h] BYREF
  char v9; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v11; // [rsp+68h] [rbp+10h] BYREF

  try
  {
    *(_OWORD *)v7 = 0LL;
    v7[0] = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Buyheadnode();
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v8,
      (struct _Mtx_internal_imp_t *)(this + 1));
    v2 = this + 11;
    if ( v7 != this + 11 )
    {
      std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear(v7);
      v3 = v7[0];
      v7[0] = *v2;
      *v2 = v3;
      v4 = v7[1];
      v7[1] = this[12];
      this[12] = v4;
    }
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear(this + 11);
    if ( v9 )
    {
      v5 = _Mtx_unlock(v8);
      if ( v5 )
        std::_Throw_C_error(v5);
    }
    (*(void (__fastcall **)(void *, void **))(*(_QWORD *)*this + 16LL))(*this, v7);
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::erase(
      v7,
      &v11,
      *(_QWORD *)v7[0],
      (__int64)v7[0]);
    std::_Deallocate((char *)v7[0], 1uLL, 0x30uLL);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x61,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\throttlemonitor.cpp",
      v6);
  }
}
