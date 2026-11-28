/*
 * XREFs of ?clear@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAAXXZ @ 0x180123030
 * Callers:
 *     ?Clear@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXXZ @ 0x180122730 (-Clear@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA_KAEBU_GUID@@@Z @ 0x180123248 (-erase@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnost_ea_180123248.c)
 * Callees:
 *     ?_Init@?$_Hash@V?$_Umap_traits@KUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAAX_K@Z @ 0x1800127BC (-_Init@-$_Hash@V-$_Umap_traits@KUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@V-$_Uhash_com.c)
 *     ?clear@?$list@U?$pair@$$CBU_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x180123060 (-clear@-$list@U-$pair@$$CBU_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnostics@Microsoft@@@st.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue>>,0>>::clear(
        _QWORD *a1)
{
  bool v2; // r8

  std::list<std::pair<_GUID const,Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue>>::clear(a1 + 1);
  return std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>,1>>::_Init(
           a1,
           8LL,
           v2);
}
