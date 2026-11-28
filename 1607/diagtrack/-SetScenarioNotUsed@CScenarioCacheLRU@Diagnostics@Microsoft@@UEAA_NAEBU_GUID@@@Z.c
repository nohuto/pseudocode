/*
 * XREFs of ?SetScenarioNotUsed@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@@Z @ 0x1800D0EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?RemoveOldUnusedScenarios@CScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ @ 0x180040DC4 (-RemoveOldUnusedScenarios@CScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18007DCC4 (--0-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$emplace_back@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@_K@?$list@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@V?$allocator@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@1@$$QEA_K@Z @ 0x1800D0860 (--$emplace_back@AEAV-$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@_K@-$list@UScenarioD.c)
 *     ?erase@?$list@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@V?$allocator@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@@std@@@std@@@2@@Z @ 0x1800D1430 (-erase@-$list@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@V-$allocator@UScenarioDefAndIn.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800D1480 (-lower_bound@-$_Hash@V-$_Umap_traits@U_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CScenarioCacheLRU::SetScenarioNotUsed(
        Microsoft::Diagnostics::CScenarioCacheLRU *this,
        const struct _GUID *a2)
{
  unsigned int v4; // eax
  ULONGLONG v5; // rbx
  char v7; // di
  __int64 v8; // rax
  __int64 v9; // [rsp+28h] [rbp-30h] BYREF
  std::_Ref_count_base *v10; // [rsp+30h] [rbp-28h]
  char *v11; // [rsp+38h] [rbp-20h] BYREF
  char v12; // [rsp+40h] [rbp-18h]
  ULONGLONG TickCount64; // [rsp+70h] [rbp+18h] BYREF

  v11 = (char *)this + 184;
  v4 = _Mtx_lock((Microsoft::Diagnostics::CScenarioCacheLRU *)((char *)this + 184));
  std::_Check_C_return(v4);
  v12 = 1;
  Microsoft::Diagnostics::CScenarioCacheLRU::RemoveOldUnusedScenarios(this);
  std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::lower_bound(
    (char *)this + 8,
    &TickCount64,
    a2);
  v5 = TickCount64;
  if ( TickCount64 == *((_QWORD *)this + 2) )
  {
    std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v11);
    return 0;
  }
  else
  {
    v7 = 0;
    if ( *(_DWORD *)(TickCount64 + 32) )
    {
      --*(_DWORD *)(TickCount64 + 32);
      if ( !*(_DWORD *)(v5 + 32) )
      {
        std::shared_ptr<Microsoft::Diagnostics::IFilter>::shared_ptr<Microsoft::Diagnostics::IFilter>(
          &v9,
          (__int64 *)(*(_QWORD *)(v5 + 40) + 16LL));
        std::list<Microsoft::Diagnostics::ScenarioDefAndInsertionTime>::erase(
          (char *)this + 136,
          &TickCount64,
          *(_QWORD *)(v5 + 40));
        try
        {
          TickCount64 = GetTickCount64();
          std::list<Microsoft::Diagnostics::ScenarioDefAndInsertionTime>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> &,unsigned __int64>(
            (_QWORD *)this + 19,
            &v9,
            (__int64 *)&TickCount64);
          *(_QWORD *)(v5 + 40) = *(_QWORD *)(*((_QWORD *)this + 19) + 8LL);
        }
        catch ( std::bad_alloc )
        {
          v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 32LL))(v9);
          std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>,0>>::erase(
            (char *)this + 8,
            v8);
        }
        if ( v10 )
          std::_Ref_count_base::_Decref(v10);
      }
      v7 = 1;
    }
    std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v11);
    return v7;
  }
}
