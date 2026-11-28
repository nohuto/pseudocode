/*
 * XREFs of _lambda_ba0f0fdc8a9e8487f482ec8dfb32a471_::operator() @ 0x1800DD61C
 * Callers:
 *     wil::details::ScopeExitFn__lambda_ba0f0fdc8a9e8487f482ec8dfb32a471___::_ScopeExitFn__lambda_ba0f0fdc8a9e8487f482ec8dfb32a471___ @ 0x1800DD5F0 (wil--details--ScopeExitFn__lambda_ba0f0fdc8a9e8487f482ec8dfb32a471___--_ScopeExitFn__lambda_ba0f.c)
 *     ?WorkerCallback@EscalationEngine@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800DEA30 (-WorkerCallback@EscalationEngine@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_T.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18002F008 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x18006BDB4 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@.c)
 *     ??$_Eqrange@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@IEBA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@V12@@1@AEBU_GUID@@@Z @ 0x1800DD044 (--$_Eqrange@U_GUID@@@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@VEscalationWorkItem@Diagnosti.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_ba0f0fdc8a9e8487f482ec8dfb32a471_::operator()(_QWORD **a1)
{
  const char *v2; // r9
  __int64 v3; // rcx
  const void *v4; // rax
  __int64 v5; // rbx
  __int64 *v6; // rax
  __int64 v7; // rcx
  __int64 i; // rcx
  int v9; // eax
  __int64 *v10; // [rsp+28h] [rbp-30h] BYREF
  __int64 *v11; // [rsp+30h] [rbp-28h]
  _Mtx_t v12; // [rsp+38h] [rbp-20h] BYREF
  char v13; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 *v15; // [rsp+68h] [rbp+10h] BYREF

  if ( !RevertToSelf() )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x11D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
      v2);
    __debugbreak();
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v12,
    (struct _Mtx_internal_imp_t *)(*a1 + 18));
  _InterlockedExchangeAdd((volatile signed __int32 *)*a1 + 34, 0xFFFFFFFF);
  v3 = *(_QWORD *)(*a1[1] + 8LL);
  v4 = (const void *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v5 = (__int64)*a1;
  std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>>,0>>::_Eqrange<_GUID>(
    (_QWORD *)(v5 + 104),
    &v10,
    v4);
  v6 = v10;
  while ( v6 != v11 )
  {
    if ( !*((_BYTE *)v6 + 25) )
    {
      v7 = v6[2];
      if ( *(_BYTE *)(v7 + 25) )
      {
        for ( i = v6[1]; !*(_BYTE *)(i + 25) && v6 == *(__int64 **)(i + 16); i = *(_QWORD *)(i + 8) )
          v6 = (__int64 *)i;
        v6 = (__int64 *)i;
      }
      else
      {
        do
        {
          v6 = (__int64 *)v7;
          v7 = *(_QWORD *)v7;
        }
        while ( !*(_BYTE *)(v7 + 25) );
      }
    }
  }
  std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>>,0>>::erase(
    (__int64 ***)(v5 + 104),
    &v15,
    v10,
    v11);
  if ( v13 )
  {
    v9 = _Mtx_unlock(v12);
    if ( v9 )
      std::_Throw_C_error(v9);
  }
}
