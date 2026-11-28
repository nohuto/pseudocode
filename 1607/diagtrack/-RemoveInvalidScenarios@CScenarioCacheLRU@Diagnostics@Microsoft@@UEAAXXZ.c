/*
 * XREFs of ?RemoveInvalidScenarios@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800D0DB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800D12C0 (-erase@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V-$_Uhash_comp.c)
 *     ?erase@?$list@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@V?$allocator@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@@std@@@std@@@2@@Z @ 0x1800D1430 (-erase@-$list@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@V-$allocator@UScenarioDefAndIn.c)
 */

void __fastcall Microsoft::Diagnostics::CScenarioCacheLRU::RemoveInvalidScenarios(
        Microsoft::Diagnostics::CScenarioCacheLRU *this)
{
  unsigned int v2; // eax
  __int64 *v3; // rbx
  __int64 i; // rbx
  char *v5; // rcx
  char *v6; // [rsp+20h] [rbp-18h] BYREF
  char v7; // [rsp+28h] [rbp-10h]
  char v8; // [rsp+40h] [rbp+8h] BYREF
  char v9; // [rsp+48h] [rbp+10h] BYREF

  v6 = (char *)this + 184;
  v2 = _Mtx_lock((Microsoft::Diagnostics::CScenarioCacheLRU *)((char *)this + 184));
  std::_Check_C_return(v2);
  v3 = (__int64 *)*((_QWORD *)this + 10);
  v7 = 1;
  for ( i = *v3;
        i != *((_QWORD *)this + 10);
        i = *(_QWORD *)std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>,0>>::erase(
                         (char *)this + 72,
                         &v9,
                         i) )
  {
    v5 = (char *)this + 152;
    if ( *(_DWORD *)(i + 32) )
      v5 = (char *)this + 136;
    std::list<Microsoft::Diagnostics::ScenarioDefAndInsertionTime>::erase(v5, &v8, *(_QWORD *)(i + 40));
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v6);
}
