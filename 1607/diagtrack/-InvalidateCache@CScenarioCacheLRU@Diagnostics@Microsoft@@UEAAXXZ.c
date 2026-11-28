/*
 * XREFs of ?InvalidateCache@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXXZ @ 0x180040F50
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x18003E794 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V-$a.c)
 *     ?clear@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAAXXZ @ 0x180041150 (-clear@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V-$_Uhash_comp.c)
 *     ??A?$unordered_map@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@UHashGuid@Utils@34@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@8@@std@@QEAAAEAUScenarioCacheState@Diagnostics@Microsoft@@AEBU_GUID@@@Z @ 0x1800D0B74 (--A-$unordered_map@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@UHashGuid@Utils@34@U-$equa.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CScenarioCacheLRU::InvalidateCache(
        Microsoft::Diagnostics::CScenarioCacheLRU *this)
{
  unsigned int v2; // eax
  __int64 *i; // rbx
  __int128 v4; // xmm0
  char *v5; // [rsp+28h] [rbp-30h] BYREF
  char v6; // [rsp+30h] [rbp-28h]

  v5 = (char *)this + 184;
  v2 = _Mtx_lock((Microsoft::Diagnostics::CScenarioCacheLRU *)((char *)this + 184));
  std::_Check_C_return(v2);
  v6 = 1;
  std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>,0>>::clear((char *)this + 72);
  for ( i = (__int64 *)*((_QWORD *)this + 2);
        ;
        *(_OWORD *)std::unordered_map<_GUID,Microsoft::Diagnostics::ScenarioCacheState,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>>::operator[](
                     (char *)this + 72,
                     i + 2) = v4 )
  {
    i = (__int64 *)*i;
    if ( i == *((__int64 **)this + 2) )
      break;
    v4 = *((_OWORD *)i + 2);
  }
  std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>,0>>::clear((char *)this + 8);
  std::_Tree<std::_Tmap_traits<_GUID,std::tuple<bool,enum ScenarioActivityState>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>>>,0>>::clear((_QWORD *)this + 21);
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v5);
}
