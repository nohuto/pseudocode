/*
 * XREFs of ?SetScenarioNotUsed@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@@Z @ 0x180041590
 * Callers:
 *     ??1CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041734 (--1CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18000EAB0 (-lower_bound@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V-$_Uhas.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?_Decref@?$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180044028 (-_Decref@-$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ?push_back@?$list@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@2@@Z @ 0x1800637B4 (-push_back@-$list@V-$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$share.c)
 *     ?erase@?$list@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800638A0 (-erase@-$list@V-$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_pt.c)
 *     ?RemoveUnusedScenario@CScenarioCacheLRU@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800887A0 (-RemoveUnusedScenario@CScenarioCacheLRU@Diagnostics@Microsoft@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CScenarioCacheLRU::SetScenarioNotUsed(
        Microsoft::Diagnostics::CScenarioCacheLRU *this,
        const struct _GUID *a2)
{
  Microsoft::Diagnostics::CScenarioCacheLRU *v3; // rsi
  _RTL_CRITICAL_SECTION *v4; // r14
  __int64 v5; // rbx
  char v6; // di
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v11; // rax
  _BYTE v12[8]; // [rsp+28h] [rbp-40h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+30h] [rbp-38h] BYREF
  char v14; // [rsp+38h] [rbp-30h]
  _QWORD v15[5]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v18; // [rsp+80h] [rbp+18h] BYREF
  __int64 v19; // [rsp+88h] [rbp+20h]

  v3 = this;
  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 168);
  v13 = (_RTL_CRITICAL_SECTION *)((char *)this + 168);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
  v14 = 1;
  std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>,0>>::lower_bound(
    (_QWORD *)v3 + 1,
    (__int64)&v18,
    a2);
  v5 = v18;
  if ( v18 == *((_QWORD *)v3 + 1) )
  {
    utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v13);
    return 0;
  }
  v6 = 0;
  if ( !*(_DWORD *)(v18 + 32) )
  {
LABEL_11:
    utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v13);
    return v6;
  }
  --*(_DWORD *)(v18 + 32);
  if ( *(_DWORD *)(v5 + 32) )
  {
    v6 = 1;
    goto LABEL_11;
  }
  v7 = *(_QWORD *)(v5 + 40);
  v8 = *(_QWORD *)(v7 + 24);
  v9 = *(_QWORD *)(v7 + 16);
  v19 = v9;
  if ( v8 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
    v4 = v13;
  }
  v15[1] = v8;
  v15[0] = v9;
  std::list<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>>::erase((char *)v3 + 136, v12, *(_QWORD *)(v5 + 40));
  try
  {
    std::list<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>>::push_back((char *)v3 + 152, v15);
    *(_QWORD *)(v5 + 40) = *(_QWORD *)(*((_QWORD *)v3 + 19) + 8LL);
  }
  catch ( std::bad_alloc )
  {
    v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 32LL))(v19);
    std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>,0>>::erase(
      (char *)this + 8,
      v11);
    v3 = this;
    v4 = v13;
  }
  if ( *((_QWORD *)v3 + 2) > (unsigned __int64)*((unsigned int *)v3 + 52) )
    Microsoft::Diagnostics::CScenarioCacheLRU::RemoveUnusedScenario(v3);
  std::_Ptr_base<Microsoft::Diagnostics::IScenarioDef>::_Decref(v15);
  LeaveCriticalSection(v4);
  return 1;
}
