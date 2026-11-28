/*
 * XREFs of ?GetActionableScenariosByTrigger@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@5@AEBV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x1800BA040
 * Callers:
 *     ?ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C9420 (-ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITrigger@Diagnos.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@345@V?$allocator@U_GUID@@@std@@@2@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@345@V?$allocator@U_GUID@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@345@V?$allocator@U_GUID@@@std@@@2@@std@@@std@@@std@@@2@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@2@@Z @ 0x1800225C0 (-lower_bound@-$_Hash@V-$_Umap_traits@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$uno.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?push_back@?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@2@@Z @ 0x1800BE704 (-push_back@-$vector@V-$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$sha.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::Diagnostics::CScenarioManager::GetActionableScenariosByTrigger(
        __int64 a1,
        _QWORD *a2,
        Microsoft::Diagnostics::CETWTrigger **a3,
        _QWORD **a4)
{
  unsigned int v8; // eax
  _QWORD *v9; // rbx
  _QWORD *v10; // rdi
  _QWORD *v11; // r8
  _QWORD *i; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rdx
  std::_Ref_count_base *v16; // rcx
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  std::_Ref_count_base *v19; // [rsp+38h] [rbp-18h]
  __int64 v20; // [rsp+40h] [rbp-10h] BYREF
  char v21; // [rsp+48h] [rbp-8h]
  __int64 v22; // [rsp+90h] [rbp+40h] BYREF
  _QWORD *v23; // [rsp+98h] [rbp+48h]
  Microsoft::Diagnostics::CETWTrigger **v24; // [rsp+A0h] [rbp+50h]

  v24 = a3;
  v23 = a2;
  v20 = a1 + 136;
  v8 = _Mtx_lock((_Mtx_t)(a1 + 136));
  std::_Check_C_return(v8);
  v21 = 1;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  std::_Hash<std::_Umap_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::HashGuid,Microsoft::Diagnostics::Utils::GuidEqualsPredicate,std::allocator<_GUID>>,std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::HashGuid,Microsoft::Diagnostics::Utils::GuidEqualsPredicate,std::allocator<_GUID>>>>,0>>::lower_bound(
    (_QWORD *)(a1 + 248),
    &v22,
    a3);
  if ( v22 != *(_QWORD *)(a1 + 256) )
  {
    v9 = *(_QWORD **)(v22 + 40);
    v10 = v9;
    while ( 1 )
    {
      v9 = (_QWORD *)*v9;
      if ( v9 == v10 )
        break;
      v11 = v9 + 2;
      for ( i = *a4; i != a4[1]; i += 2 )
      {
        v13 = *i - *v11;
        if ( *i == *v11 )
          v13 = i[1] - v9[3];
        if ( !v13 )
          break;
      }
      if ( i == a4[1] )
      {
        (*(void (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 520) + 8LL))(*(_QWORD *)(a1 + 520), &v18);
        if ( v18 )
        {
          LOBYTE(v14) = -1;
          if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 136LL))(v18, v14)
            || (LOBYTE(v15) = -1,
                (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 104LL))(v18, v15)) )
          {
            std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>>::push_back(a2, &v18);
          }
        }
        if ( v19 )
          std::_Ref_count_base::_Decref(v19);
      }
    }
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v20);
  v16 = a3[1];
  if ( v16 )
    std::_Ref_count_base::_Decref(v16);
  return a2;
}
