/*
 * XREFs of ?GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1801227D0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7C4 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??$_Buynode@UCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@@?$_List_buy@UCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@UCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@1@PEAU21@0$$QEAUCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@@Z @ 0x180122098 (--$_Buynode@UCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@@-$_List_buy@UCacheListEntr.c)
 *     ??$emplace@AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18012234C (--$emplace@AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@2@V-$tuple@$$V@2@@-$_ea_18012234C.c)
 *     ?RemoveExpiredEntries@CScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ @ 0x180122C08 (-RemoveExpiredEntries@CScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ReportScenarioDefCacheMiss@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180122CAC (-ReportScenarioDefCacheMiss@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Incsize@?$list@UCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x180122F90 (-_Incsize@-$list@UCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@V-$allocator@UCacheLis.c)
 *     ?_Splice_same@?$list@UCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@QEAAXV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@2@AEAV12@00_K@Z @ 0x180122FC8 (-_Splice_same@-$list@UCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@V-$allocator@UCach.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA_KAEBU_GUID@@@Z @ 0x180123248 (-erase@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnost_ea_180123248.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@W4ScenarioActivityState@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x180123348 (-lower_bound@-$_Hash@V-$_Umap_traits@U_GUID@@W4ScenarioActivityState@@V-$_Uhash_compare@U_GUID@@.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180145584 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?lock@?$weak_ptr@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@QEBA?AV?$shared_ptr@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@XZ @ 0x180148974 (-lock@-$weak_ptr@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@std@@QEBA-AV.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::Diagnostics::CScenarioCacheLRU::GetScenarioById(
        Microsoft::Diagnostics::CScenarioCacheLRU *this,
        _QWORD *a2,
        _OWORD *a3)
{
  __int64 v6; // r8
  __int64 v7; // rcx
  std::_Ref_count_base **v8; // rsi
  ULONGLONG TickCount64; // r12
  std::_Ref_count_base **v10; // rax
  std::_Ref_count_base *v11; // r8
  std::_Ref_count_base *v12; // rdx
  std::_Ref_count_base *v13; // rcx
  int v14; // eax
  std::_Ref_count_base *v15; // rbx
  std::_Ref_count_base *v16; // rdi
  std::_Ref_count_base *v17; // rcx
  __int64 ***v18; // r15
  __int64 *v19; // r9
  __int64 *v20; // rbx
  __int64 v21; // rcx
  char *v22; // rdi
  std::_Ref_count_base *v23; // rcx
  __int64 **v24; // rdx
  std::_Ref_count_base *v25; // rbx
  __int64 *v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rdx
  int v29; // eax
  std::_Ref_count_base *v31[2]; // [rsp+38h] [rbp-79h] BYREF
  _Mtx_t v32; // [rsp+48h] [rbp-69h] BYREF
  char v33; // [rsp+50h] [rbp-61h]
  int v34; // [rsp+58h] [rbp-59h]
  __int64 v35; // [rsp+60h] [rbp-51h] BYREF
  _QWORD v36[4]; // [rsp+70h] [rbp-41h] BYREF
  __int64 v37; // [rsp+90h] [rbp-21h]
  std::_Ref_count_base *v38; // [rsp+98h] [rbp-19h]
  std::_Ref_count_base *v39; // [rsp+A0h] [rbp-11h]
  std::_Ref_count_base *v40; // [rsp+A8h] [rbp-9h]
  char v41[8]; // [rsp+B0h] [rbp-1h] BYREF
  std::_Ref_count_base *v42; // [rsp+B8h] [rbp+7h]
  char v43[8]; // [rsp+C0h] [rbp+Fh] BYREF
  std::_Ref_count_base *v44; // [rsp+C8h] [rbp+17h]
  __int64 v45; // [rsp+118h] [rbp+67h] BYREF
  _OWORD *v46; // [rsp+130h] [rbp+7Fh] BYREF

  v36[3] = -2LL;
  v34 = 0;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v32,
    (Microsoft::Diagnostics::CScenarioCacheLRU *)((char *)this + 8));
  std::_Hash<std::_Umap_traits<_GUID,enum ScenarioActivityState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,enum ScenarioActivityState>>,0>>::lower_bound(
    (char *)this + 104,
    &v45,
    a3);
  v37 = *((_QWORD *)this + 14);
  v7 = v45;
  if ( v45 == v37 )
  {
    v46 = a3;
    std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue>>,0>>::emplace<std::piecewise_construct_t const &,std::tuple<_GUID const &>,std::tuple<>>(
      (__int64)this + 104,
      (__int64)&v35,
      v6,
      &v46);
    v7 = v35;
  }
  else
  {
    v35 = v45;
  }
  v8 = (std::_Ref_count_base **)(v7 + 32);
  *(_OWORD *)v31 = 0LL;
  TickCount64 = GetTickCount64();
  v10 = (std::_Ref_count_base **)std::weak_ptr<std::string const>::lock(v8, v41);
  v39 = *v10;
  v11 = v39;
  v12 = v10[1];
  *v10 = 0LL;
  v10[1] = 0LL;
  v38 = v12;
  v13 = v31[1];
  v40 = v31[1];
  v31[1] = v12;
  v31[0] = v11;
  if ( v40 )
    std::_Ref_count_base::_Decref(v13);
  if ( v42 )
    std::_Ref_count_base::_Decref(v42);
  if ( !v31[0] )
  {
    Microsoft::Diagnostics::CUsageAnalyzer::ReportScenarioDefCacheMiss(xmmword_18024C568);
    if ( (*(int (__fastcall **)(_QWORD, _OWORD *, std::_Ref_count_base **))(*(_QWORD *)xmmword_18024C558 + 16LL))(
           xmmword_18024C558,
           a3,
           v31) < 0 )
    {
      std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue>>,0>>::erase(
        (char *)this + 104,
        a3);
      *a2 = 0LL;
      a2[1] = 0LL;
      if ( v31[1] )
        std::_Ref_count_base::_Decref(v31[1]);
      if ( v33 )
      {
        v14 = _Mtx_unlock(v32);
        if ( v14 )
          std::_Throw_C_error(v14);
      }
      return a2;
    }
    v15 = v31[1];
    v16 = v31[0];
    if ( v31[1] )
      _InterlockedIncrement((volatile signed __int32 *)v31[1] + 3);
    v17 = v8[1];
    if ( v17 )
      std::_Ref_count_base::_Decwref(v17);
    v8[1] = v15;
    *v8 = v16;
    v8[2] = (std::_Ref_count_base *)*((_QWORD *)this + 11);
  }
  v18 = (__int64 ***)((char *)this + 88);
  v19 = (__int64 *)v8[2];
  if ( v19 == *((__int64 **)this + 11) )
  {
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      v36,
      v31);
    v36[2] = TickCount64;
    v20 = **v18;
    v22 = std::_List_buy<Microsoft::Diagnostics::CScenarioCacheLRU::CacheListEntry>::_Buynode<Microsoft::Diagnostics::CScenarioCacheLRU::CacheListEntry>(
            v21,
            v20,
            v20[1],
            v36);
    std::list<Microsoft::Diagnostics::CScenarioCacheLRU::CacheListEntry>::_Incsize((char *)this + 88);
    v20[1] = (__int64)v22;
    **((_QWORD **)v22 + 1) = v22;
    v8[2] = (std::_Ref_count_base *)v20[1];
    v23 = (std::_Ref_count_base *)v36[1];
  }
  else
  {
    v24 = *v18;
    if ( **v18 != v19 && *v24 != (__int64 *)*v19 )
      std::list<Microsoft::Diagnostics::CScenarioCacheLRU::CacheListEntry>::_Splice_same(
        (_DWORD)this + 88,
        (unsigned int)*v24,
        (_DWORD)this + 88,
        (_DWORD)v19,
        *v19);
    *((_QWORD *)v8[2] + 4) = TickCount64;
    v25 = v8[2];
    if ( *((std::_Ref_count_base **)v25 + 2) == v31[0] )
      goto LABEL_30;
    v26 = (__int64 *)std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
                       v43,
                       v31);
    v27 = v26[1];
    v26[1] = *((_QWORD *)v25 + 3);
    *((_QWORD *)v25 + 3) = v27;
    v28 = *v26;
    *v26 = *((_QWORD *)v25 + 2);
    *((_QWORD *)v25 + 2) = v28;
    v23 = v44;
  }
  if ( v23 )
    std::_Ref_count_base::_Decref(v23);
LABEL_30:
  Microsoft::Diagnostics::CScenarioCacheLRU::RemoveExpiredEntries(this);
  *a2 = v31[0];
  a2[1] = v31[1];
  *(_OWORD *)v31 = 0LL;
  if ( v33 )
  {
    v29 = _Mtx_unlock(v32);
    if ( v29 )
      std::_Throw_C_error(v29);
  }
  return a2;
}
