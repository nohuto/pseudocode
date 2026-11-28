/*
 * XREFs of ?GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800E58A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18004D000 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x1800A1E20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$?4VETWForwarder@Diagnostics@Microsoft@@@?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x1800B0E74 (--$-4VETWForwarder@Diagnostics@Microsoft@@@-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@W4ScenarioActivityState@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800CF478 (-lower_bound@-$_Hash@V-$_Umap_traits@U_GUID@@W4ScenarioActivityState@@V-$_Uhash_compare@U_GUID@@.c)
 *     ??$_Buynode@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@?$_List_buy@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@1@PEAU21@0$$QEAUCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@Z @ 0x1800E4E48 (--$_Buynode@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@-$_List_buy@UCacheListEntry.c)
 *     ??$emplace@AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1800E5104 (--$emplace@AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@2@V-$tuple@$$V@2@@-$_ea_1800E5104.c)
 *     ?RemoveExpiredEntries@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E5CD4 (-RemoveExpiredEntries@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ReportScenarioDefCacheMiss@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E5D78 (-ReportScenarioDefCacheMiss@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Incsize@?$list@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@2@@std@@QEAAX_K@Z @ 0x1800E6104 (-_Incsize@-$list@U-$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@V-$allocator@U-$pair@$$CBU_G.c)
 *     ?_Splice_same@?$list@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@QEAAXV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@2@AEAV12@00_K@Z @ 0x1800E613C (-_Splice_same@-$list@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V-$allocator@UCache.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA_KAEBU_GUID@@@Z @ 0x1800E63C0 (-erase@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnosti_ea_1800E63C0.c)
 *     ?_Reset0@?$_Ptr_base@VAgentTransport@Diagnostics@Microsoft@@@std@@QEAAXPEAVAgentTransport@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x180127DA8 (-_Reset0@-$_Ptr_base@VAgentTransport@Diagnostics@Microsoft@@@std@@QEAAXPEAVAgentTransport@Diagno.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioCacheLRU::GetScenarioById(
        Microsoft::Diagnostics::ScenarioCacheLRU *this,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v6; // r8
  _QWORD *v7; // rdi
  ULONGLONG TickCount64; // r12
  __int64 v9; // r8
  __int64 v10; // rdx
  signed __int32 v11; // eax
  int v12; // eax
  std::_Ref_count_base *v13; // rbx
  std::_Ref_count_base *v14; // rsi
  std::_Ref_count_base *v15; // rcx
  __int64 *v16; // rax
  __int64 *v17; // r9
  __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // rsi
  std::_Ref_count_base *v21; // rcx
  __int64 v22; // rbx
  __int64 *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rdx
  int v26; // eax
  std::_Ref_count_base *v28[2]; // [rsp+38h] [rbp-59h] BYREF
  _Mtx_t v29; // [rsp+48h] [rbp-49h] BYREF
  char v30; // [rsp+50h] [rbp-41h]
  std::_Ref_count_base *v31[2]; // [rsp+58h] [rbp-39h] BYREF
  _QWORD *v32; // [rsp+68h] [rbp-29h] BYREF
  _QWORD v33[4]; // [rsp+78h] [rbp-19h] BYREF
  _QWORD *v34; // [rsp+98h] [rbp+7h]
  std::_Ref_count_base *v35[9]; // [rsp+A0h] [rbp+Fh] BYREF
  _QWORD *v36; // [rsp+F8h] [rbp+67h] BYREF
  _OWORD *v37; // [rsp+110h] [rbp+7Fh] BYREF

  v33[3] = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v29,
    (Microsoft::Diagnostics::ScenarioCacheLRU *)((char *)this + 8));
  std::_Hash<std::_Umap_traits<_GUID,enum ScenarioActivityState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,enum ScenarioActivityState>>,0>>::lower_bound(
    (__int64)this + 104,
    (__int64)&v36,
    a3);
  v34 = (_QWORD *)*((_QWORD *)this + 14);
  v7 = v36;
  if ( v36 == v34 )
  {
    v37 = a3;
    std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>,0>>::emplace<std::piecewise_construct_t const &,std::tuple<_GUID const &>,std::tuple<>>(
      (__int64)this + 104,
      (__int64)&v32,
      v6,
      &v37);
    v7 = v32;
  }
  else
  {
    v32 = v36;
  }
  *(_OWORD *)v28 = 0LL;
  TickCount64 = GetTickCount64();
  *(_OWORD *)v31 = 0LL;
  v9 = v7[5];
  v10 = v7[4];
  if ( v9 )
  {
    while ( 1 )
    {
      v11 = *(_DWORD *)(v9 + 8);
      if ( !v11 )
        break;
      if ( v11 == _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 8), v11 + 1, v11) )
      {
        std::_Ptr_base<Microsoft::Diagnostics::AgentTransport>::_Reset0(v31, v10);
        break;
      }
    }
  }
  std::shared_ptr<Microsoft::Diagnostics::IForwarder>::operator=<Microsoft::Diagnostics::ETWForwarder>(
    v28,
    (__int64 *)v31);
  if ( v31[1] )
    std::_Ref_count_base::_Decref(v31[1]);
  if ( !v28[0] )
  {
    Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioDefCacheMiss(xmmword_18026EB38);
    if ( (*(int (__fastcall **)(_QWORD, _QWORD *, std::_Ref_count_base **))(*(_QWORD *)xmmword_18026EB28 + 16LL))(
           xmmword_18026EB28,
           a3,
           v28) < 0 )
    {
      std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>,0>>::erase(
        (char *)this + 104,
        a3);
      *a2 = 0LL;
      a2[1] = 0LL;
      if ( v28[1] )
        std::_Ref_count_base::_Decref(v28[1]);
      if ( v30 )
      {
        v12 = _Mtx_unlock(v29);
        if ( v12 )
          std::_Throw_C_error(v12);
      }
      return a2;
    }
    v13 = v28[1];
    v14 = v28[0];
    if ( v28[1] )
      _InterlockedIncrement((volatile signed __int32 *)v28[1] + 3);
    v15 = (std::_Ref_count_base *)v7[5];
    if ( v15 )
      std::_Ref_count_base::_Decwref(v15);
    v7[5] = v13;
    v7[4] = v14;
    v7[6] = *((_QWORD *)this + 11);
  }
  v16 = (__int64 *)*((_QWORD *)this + 11);
  v17 = (__int64 *)v7[6];
  if ( v17 == v16 )
  {
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      v33,
      (__int64 *)v28);
    v33[2] = TickCount64;
    v18 = **((_QWORD **)this + 11);
    v20 = std::_List_buy<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry>::_Buynode<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry>(
            v19,
            v18,
            *(_QWORD *)(v18 + 8),
            v33);
    std::list<std::pair<_GUID const,enum ScenarioActivityState>>::_Incsize((char *)this + 88);
    *(_QWORD *)(v18 + 8) = v20;
    **(_QWORD **)(v20 + 8) = v20;
    v7[6] = *(_QWORD *)(v18 + 8);
    v21 = (std::_Ref_count_base *)v33[1];
  }
  else
  {
    if ( (__int64 *)*v16 != v17 && *v16 != *v17 )
      std::list<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry>::_Splice_same(
        (_DWORD)this + 88,
        *v16,
        (_DWORD)this + 88,
        (_DWORD)v17,
        *v17);
    *(_QWORD *)(v7[6] + 32LL) = TickCount64;
    v22 = v7[6];
    if ( *(std::_Ref_count_base **)(v22 + 16) == v28[0] )
      goto LABEL_34;
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      v35,
      (__int64 *)v28);
    v24 = v23[1];
    v23[1] = *(_QWORD *)(v22 + 24);
    *(_QWORD *)(v22 + 24) = v24;
    v25 = *v23;
    *v23 = *(_QWORD *)(v22 + 16);
    *(_QWORD *)(v22 + 16) = v25;
    v21 = v35[1];
  }
  if ( v21 )
    std::_Ref_count_base::_Decref(v21);
LABEL_34:
  Microsoft::Diagnostics::ScenarioCacheLRU::RemoveExpiredEntries(this);
  *a2 = v28[0];
  a2[1] = v28[1];
  *(_OWORD *)v28 = 0LL;
  if ( v30 )
  {
    v26 = _Mtx_unlock(v29);
    if ( v26 )
      std::_Throw_C_error(v26);
  }
  return a2;
}
