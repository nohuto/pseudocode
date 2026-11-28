/*
 * XREFs of ?GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180040FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?UpdateInUseScenarioCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18001252C (-UpdateInUseScenarioCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?RemoveOldUnusedScenarios@CScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ @ 0x180040DC4 (-RemoveOldUnusedScenarios@CScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??$?4VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV?$shared_ptr@VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@1@@Z @ 0x18007D3FC (--$-4VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@-$shared_ptr@VIScenarioDef@Diagnostics@Mi.c)
 *     ??0?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18007DCC4 (--0-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$emplace_back@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@_K@?$list@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@V?$allocator@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@1@$$QEA_K@Z @ 0x1800D0860 (--$emplace_back@AEAV-$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@_K@-$list@UScenarioD.c)
 *     ??$make_shared@VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@std@@YA?AV?$shared_ptr@VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@0@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@0@@Z @ 0x1800D08D0 (--$make_shared@VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@AEAV-$shared_ptr@VIScenarioDef@D.c)
 *     ??A?$unordered_map@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@UHashGuid@Utils@34@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@8@@std@@QEAAAEAUScenarioCacheState@Diagnostics@Microsoft@@AEBU_GUID@@@Z @ 0x1800D0B74 (--A-$unordered_map@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@UHashGuid@Utils@34@U-$equa.c)
 *     ?ReportScenarioDefCacheMiss@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D0E3C (-ReportScenarioDefCacheMiss@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?erase@?$list@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@V?$allocator@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@@std@@@std@@@2@@Z @ 0x1800D1430 (-erase@-$list@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@V-$allocator@UScenarioDefAndIn.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800D1480 (-lower_bound@-$_Hash@V-$_Umap_traits@U_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::CScenarioCacheLRU::GetScenarioById(
        Microsoft::Diagnostics::CScenarioCacheLRU *this,
        _QWORD *a2,
        _QWORD *a3)
{
  unsigned int v6; // eax
  __int64 v7; // rax
  unsigned int v9; // eax
  Microsoft::Diagnostics::CScenarioCacheLRU *v10; // rdi
  Microsoft::Diagnostics::CScenarioCacheLRU *v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // r8
  _QWORD *v16; // rax
  ULONGLONG v17; // rbx
  __int64 v18; // rax
  std::_Ref_count_base *v19; // rdx
  std::_Ref_count_base *v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rax
  _OWORD *v23; // rax
  __int64 v24; // rax
  wil *v25; // rcx
  int v26; // [rsp+20h] [rbp-78h]
  std::_Ref_count_base *v27[2]; // [rsp+30h] [rbp-68h] BYREF
  std::_Ref_count_base *v28[2]; // [rsp+40h] [rbp-58h] BYREF
  char *v29; // [rsp+50h] [rbp-48h] BYREF
  char v30; // [rsp+58h] [rbp-40h]
  std::_Ref_count_base *v31[2]; // [rsp+60h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  Microsoft::Diagnostics::CScenarioCacheLRU *v33; // [rsp+A0h] [rbp+8h] BYREF
  _QWORD *v34; // [rsp+A8h] [rbp+10h]
  ULONGLONG TickCount64; // [rsp+B8h] [rbp+20h] BYREF

  v34 = a2;
  v33 = this;
  v29 = (char *)this + 184;
  v6 = _Mtx_lock((Microsoft::Diagnostics::CScenarioCacheLRU *)((char *)this + 184));
  std::_Check_C_return(v6);
  v30 = 1;
  Microsoft::Diagnostics::CScenarioCacheLRU::RemoveOldUnusedScenarios(this);
  v7 = *a3 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *a3 == *(_QWORD *)&GUID_NULL.Data1 )
    v7 = a3[1] - *(_QWORD *)GUID_NULL.Data4;
  if ( !v7 )
  {
    Microsoft::Diagnostics::CHeartBeat::UpdateInUseScenarioCounter(qword_1801CF018, *((_DWORD *)this + 36));
    *a2 = 0LL;
    a2[1] = 0LL;
LABEL_5:
    std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v29);
    return a2;
  }
  *(_OWORD *)v27 = 0LL;
  *(_OWORD *)v28 = 0LL;
  std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::lower_bound(
    (char *)this + 8,
    &TickCount64,
    a3);
  v17 = TickCount64;
  if ( TickCount64 == *((_QWORD *)this + 2) )
  {
    Microsoft::Diagnostics::CUsageAnalyzer::ReportScenarioDefCacheMiss(*(&xmmword_1801CF040 + 1));
    if ( (*(int (__fastcall **)(_QWORD, _QWORD *, std::_Ref_count_base **))(**((_QWORD **)&xmmword_1801CF030 + 1) + 16LL))(
           *((_QWORD *)&xmmword_1801CF030 + 1),
           a3,
           v27) < 0 )
    {
      *a2 = 0LL;
      a2[1] = 0LL;
LABEL_17:
      if ( v27[1] )
        std::_Ref_count_base::_Decref(v27[1]);
      goto LABEL_5;
    }
    try
    {
      TickCount64 = GetTickCount64();
      std::list<Microsoft::Diagnostics::ScenarioDefAndInsertionTime>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> &,unsigned __int64>(
        (char *)this + 136,
        v27,
        &TickCount64);
      LODWORD(v31[0]) = 1;
      v31[1] = *(std::_Ref_count_base **)(*((_QWORD *)this + 17) + 8LL);
      v22 = (*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v27[0] + 32LL))(v27[0]);
      v23 = (_OWORD *)std::unordered_map<_GUID,Microsoft::Diagnostics::ScenarioCacheState,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>>::operator[](
                        (char *)this + 8,
                        v22);
      *v23 = *(_OWORD *)v31;
      v24 = std::make_shared<Microsoft::Diagnostics::CScenarioDefCacheWrapper,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> &>(
              v31,
              v27);
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>::operator=<Microsoft::Diagnostics::CScenarioDefCacheWrapper>(
        v28,
        v24);
      v25 = v31[1];
      if ( v31[1] )
        std::_Ref_count_base::_Decref(v31[1]);
    }
    catch ( ... )
    {
      v9 = wil::ResultFromCaughtException(v25);
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x61,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariocachelru.cpp",
        (const char *)v9,
        v26);
      v10 = v33;
      v11 = (Microsoft::Diagnostics::CScenarioCacheLRU *)*((_QWORD *)v33 + 2);
      v12 = (*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v27[0] + 32LL))(v27[0]);
      std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::lower_bound(
        (char *)v10 + 8,
        &v33,
        v12);
      if ( v33 != v11 )
      {
        v13 = (*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v27[0] + 32LL))(v27[0]);
        std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>,0>>::erase(
          (char *)v10 + 8,
          v13);
      }
      v14 = (_QWORD *)*((_QWORD *)v10 + 17);
      if ( (_QWORD *)*v14 != v14 )
      {
        v15 = v14[1];
        if ( *(std::_Ref_count_base **)(v15 + 16) == v27[0] )
          std::list<Microsoft::Diagnostics::ScenarioDefAndInsertionTime>::erase((char *)v10 + 136, &v33, v15);
      }
      v16 = v34;
      *v34 = 0LL;
      v16[1] = 0LL;
      if ( v28[1] )
        std::_Ref_count_base::_Decref(v28[1]);
      if ( v27[1] )
        std::_Ref_count_base::_Decref(v27[1]);
      std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v29);
      return v34;
    }
    Microsoft::Diagnostics::CHeartBeat::UpdateInUseScenarioCounter(qword_1801CF018, *((_DWORD *)this + 36));
  }
  else
  {
    v18 = std::shared_ptr<Microsoft::Diagnostics::IFilter>::shared_ptr<Microsoft::Diagnostics::IFilter>(
            v31,
            *(_QWORD *)(TickCount64 + 40) + 16LL);
    v19 = *(std::_Ref_count_base **)(v18 + 8);
    *(std::_Ref_count_base **)(v18 + 8) = v27[1];
    v27[1] = v19;
    v20 = *(std::_Ref_count_base **)v18;
    *(std::_Ref_count_base **)v18 = v27[0];
    v27[0] = v20;
    if ( v31[1] )
      std::_Ref_count_base::_Decref(v31[1]);
    v21 = std::make_shared<Microsoft::Diagnostics::CScenarioDefCacheWrapper,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> &>(
            v31,
            v27);
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>::operator=<Microsoft::Diagnostics::CScenarioDefCacheWrapper>(
      v28,
      v21);
    if ( v31[1] )
      std::_Ref_count_base::_Decref(v31[1]);
    if ( !*(_DWORD *)(v17 + 32) )
    {
      std::list<Microsoft::Diagnostics::ScenarioDefAndInsertionTime>::erase(
        (char *)this + 152,
        &v33,
        *(_QWORD *)(v17 + 40));
      v33 = (Microsoft::Diagnostics::CScenarioCacheLRU *)GetTickCount64();
      std::list<Microsoft::Diagnostics::ScenarioDefAndInsertionTime>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> &,unsigned __int64>(
        (char *)this + 136,
        v27,
        &v33);
      *(_QWORD *)(v17 + 40) = *(_QWORD *)(*((_QWORD *)this + 17) + 8LL);
    }
    ++*(_DWORD *)(v17 + 32);
  }
  *a2 = v28[0];
  a2[1] = v28[1];
  goto LABEL_17;
}
