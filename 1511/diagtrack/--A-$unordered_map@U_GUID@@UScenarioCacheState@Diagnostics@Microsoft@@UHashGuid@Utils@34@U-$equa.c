/*
 * XREFs of ??A?$unordered_map@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@UHashGuid@Utils@34@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@8@@std@@QEAAAEAUScenarioCacheState@Diagnostics@Microsoft@@AEBU_GUID@@@Z @ 0x18000E708
 * Callers:
 *     ?InvalidateCache@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXXZ @ 0x18000E490 (-InvalidateCache@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180061D20 (-GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIScenarioDef@Diag.c)
 *     ?SetValidScenario@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z @ 0x180064540 (-SetValidScenario@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z.c)
 * Callees:
 *     ??$insert@U?$pair@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@1@@Z @ 0x18000E794 (--$insert@U-$pair@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@-$_Hash@V-$_Umap_tra.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18000EAB0 (-lower_bound@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V-$_Uhas.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

__int64 __fastcall std::unordered_map<_GUID,Microsoft::Diagnostics::ScenarioCacheState,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>>::operator[](
        _QWORD *a1,
        __int128 *a2)
{
  __int64 v4; // rax
  __int128 v6; // xmm0
  _QWORD v7[2]; // [rsp+20h] [rbp-48h] BYREF
  _OWORD v8[2]; // [rsp+30h] [rbp-38h] BYREF

  std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>,0>>::lower_bound(
    a1,
    v7,
    a2);
  v4 = v7[0];
  if ( v7[0] == *a1 )
  {
    v7[1] = 0LL;
    v6 = *a2;
    v8[1] = v7[0];
    v8[0] = v6;
    v4 = *(_QWORD *)std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>,0>>::insert<std::pair<_GUID,Microsoft::Diagnostics::ScenarioCacheState>>(
                      a1,
                      v7,
                      v8);
  }
  return v4 + 32;
}
