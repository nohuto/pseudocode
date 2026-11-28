/*
 * XREFs of _lambda_dc492573131960b96321202a9c696725_::operator() @ 0x18011B12C
 * Callers:
 *     wil::details::ScopeExitFn__lambda_dc492573131960b96321202a9c696725___::_ScopeExitFn__lambda_dc492573131960b96321202a9c696725___ @ 0x18011B0DC (wil--details--ScopeExitFn__lambda_dc492573131960b96321202a9c696725___--_ScopeExitFn__lambda_dc49.c)
 *     ?WorkerCallback@CEscalationEngine@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x18011C130 (-WorkerCallback@CEscalationEngine@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CDAF0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1800E7020 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@ULe.c)
 *     ??$_Eqrange@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@IEBA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@V12@@1@AEBU_GUID@@@Z @ 0x18011C438 (--$_Eqrange@U_GUID@@@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@VCWorkItem@Diagnostics@Micros.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_dc492573131960b96321202a9c696725_::operator()(_QWORD *a1)
{
  const char *v2; // r9
  _QWORD *v3; // rax
  __int64 v4; // rbx
  __int64 *v5; // rax
  __int64 v6; // rcx
  __int64 i; // rcx
  int v8; // eax
  __int64 *v9; // [rsp+28h] [rbp-30h] BYREF
  __int64 *v10; // [rsp+30h] [rbp-28h]
  _Mtx_t v11; // [rsp+38h] [rbp-20h] BYREF
  char v12; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 *v14; // [rsp+68h] [rbp+10h] BYREF

  if ( !RevertToSelf() )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x11F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
      v2);
    __debugbreak();
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v11,
    (struct _Mtx_internal_imp_t *)(*a1 + 144LL));
  _InterlockedExchangeAdd((volatile signed __int32 *)(*a1 + 136LL), 0xFFFFFFFF);
  v3 = (_QWORD *)a1[1];
  v4 = *a1;
  std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>>,0>>::_Eqrange<_GUID>(
    v4 + 104,
    &v9,
    *v3 + 8LL);
  v5 = v9;
  while ( v5 != v10 )
  {
    if ( !*((_BYTE *)v5 + 25) )
    {
      v6 = v5[2];
      if ( *(_BYTE *)(v6 + 25) )
      {
        for ( i = v5[1]; !*(_BYTE *)(i + 25) && v5 == *(__int64 **)(i + 16); i = *(_QWORD *)(i + 8) )
          v5 = (__int64 *)i;
        v5 = (__int64 *)i;
      }
      else
      {
        do
        {
          v5 = (__int64 *)v6;
          v6 = *(_QWORD *)v6;
        }
        while ( !*(_BYTE *)(v6 + 25) );
      }
    }
  }
  std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>>,0>>::erase(
    (__int64 ***)(v4 + 104),
    &v14,
    v9,
    v10);
  if ( v12 )
  {
    v8 = _Mtx_unlock(v11);
    if ( v8 )
      std::_Throw_C_error(v8);
  }
}
