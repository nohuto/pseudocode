/*
 * XREFs of ?erase@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA_KAEBU_GUID@@@Z @ 0x1800D134C
 * Callers:
 *     ?RemoveOldUnusedScenarios@CScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ @ 0x180040DC4 (-RemoveOldUnusedScenarios@CScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::CScenarioCacheLRU::GetScenarioById_::_1_::catch$0 @ 0x18005AB1E (_Microsoft--Diagnostics--CScenarioCacheLRU--GetScenarioById_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CScenarioCacheLRU::SetScenarioNotUsed_::_1_::catch$0 @ 0x1800D0FC7 (_Microsoft--Diagnostics--CScenarioCacheLRU--SetScenarioNotUsed_--_1_--catch$0.c)
 * Callees:
 *     ?clear@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAAXXZ @ 0x180041150 (-clear@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V-$_Uhash_comp.c)
 *     ?equal_range@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V12@@2@AEBU_GUID@@@Z @ 0x1800D11EC (-equal_range@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V-$_Uhas.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800D12C0 (-erase@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V-$_Uhash_comp.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>,0>>::erase(
        _QWORD *a1,
        const struct _GUID *a2)
{
  const struct _GUID *v3; // rbx
  __int64 v4; // rsi
  const struct _GUID *v5; // rax
  const struct _GUID *v6; // rax
  const struct _GUID *v8; // r8
  const struct _GUID *v9; // [rsp+20h] [rbp-18h] BYREF
  const struct _GUID *v10; // [rsp+28h] [rbp-10h]
  char v11; // [rsp+40h] [rbp+8h] BYREF

  std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>,0>>::equal_range(
    (__int64)a1,
    &v9,
    a2);
  v3 = v9;
  v4 = 0LL;
  v5 = v9;
  while ( v5 != v10 )
  {
    v5 = *(const struct _GUID **)&v5->Data1;
    ++v4;
  }
  v6 = (const struct _GUID *)a1[1];
  if ( v9 == *(const struct _GUID **)&v6->Data1 && v10 == v6 )
  {
    std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>,0>>::clear(a1);
  }
  else
  {
    while ( v3 != v10 )
    {
      v8 = v3;
      v3 = *(const struct _GUID **)&v3->Data1;
      std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>,0>>::erase(
        (__int64)a1,
        (__int64)&v11,
        v8);
    }
  }
  return v4;
}
