/*
 * XREFs of _lambda_65b89b39ac85ca1e23542b741945f688_::operator() @ 0x1800CA9D8
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_65b89b39ac85ca1e23542b741945f688_@@@details@wil@@QEAA@XZ @ 0x1800CA96C (--1-$ScopeExitFn@V_lambda_65b89b39ac85ca1e23542b741945f688_@@@details@wil@@QEAA@XZ.c)
 *     ?WorkerCallback@CEscalationEngine@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800CB5F0 (-WorkerCallback@CEscalationEngine@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18000ED7C (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18007F3F0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x180097ED8 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@ULe.c)
 *     ??$_Eqrange@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@IEBA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@V12@@1@AEBU_GUID@@@Z @ 0x1800CA628 (--$_Eqrange@U_GUID@@@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@VCWorkItem@Diagnostics@Micros.c)
 */

void __fastcall lambda_65b89b39ac85ca1e23542b741945f688_::operator()(_QWORD **a1)
{
  const char *v2; // r9
  __int64 v3; // rcx
  __int64 v4; // rdi
  __int64 **v5; // rax
  __int64 *v6; // rcx
  __int64 *i; // rcx
  __int64 **v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 **v9; // [rsp+28h] [rbp-20h]
  std::_Mutex_base *v10; // [rsp+30h] [rbp-18h] BYREF
  char v11; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 **v13; // [rsp+58h] [rbp+10h] BYREF

  if ( !RevertToSelf() )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x11F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
      v2);
    JUMPOUT(0x1800CAABDLL);
  }
  v10 = (std::_Mutex_base *)(*a1 + 18);
  std::_Mutex_base::lock(v10);
  v3 = (__int64)*a1;
  v11 = 1;
  _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 136), 0xFFFFFFFF);
  v4 = (__int64)*a1;
  std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>>,0>>::_Eqrange<_GUID>(
    *a1 + 13,
    &v8,
    (const void *)(*a1[1] + 8LL));
  v5 = v8;
  while ( v5 != v9 )
  {
    if ( !*((_BYTE *)v5 + 25) )
    {
      v6 = v5[2];
      if ( *((_BYTE *)v6 + 25) )
      {
        for ( i = v5[1]; !*((_BYTE *)i + 25) && v5 == (__int64 **)i[2]; i = (__int64 *)i[1] )
          v5 = (__int64 **)i;
        v5 = (__int64 **)i;
      }
      else
      {
        do
        {
          v5 = (__int64 **)v6;
          v6 = (__int64 *)*v6;
        }
        while ( !*((_BYTE *)v6 + 25) );
      }
    }
  }
  std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>>,0>>::erase(
    (__int64 ****)(v4 + 104),
    &v13,
    v8,
    v9);
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v10);
}
