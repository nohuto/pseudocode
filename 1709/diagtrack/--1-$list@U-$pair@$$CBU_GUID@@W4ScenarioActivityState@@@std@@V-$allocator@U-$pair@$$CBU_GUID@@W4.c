/*
 * XREFs of ??1?$list@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@2@@std@@QEAA@XZ @ 0x1800A2230
 * Callers:
 *     _std::_Hash_std::_Umap_traits__GUID_enum_ScenarioActivityState_std::_Uhash_compare__GUID_Microsoft::Diagnostics::Utils::General::HashGuid_std::equal_to__GUID____std::allocator_std::pair__GUID_const__enum_ScenarioActivityState____0___::_Hash_std::_Umap_traits__GUID_enum_ScenarioActivityState_std::_Uhash_compare__GUID_Microsoft::Diagnostics::Utils::General::HashGuid_std::equal_to__GUID____std::allocator_std::pair__GUID_const__enum_ScenarioActivityState____0____::_1_::dtor$0 @ 0x1800C036B (_std--_Hash_std--_Umap_traits__GUID_enum_ScenarioActivityState_std--_Uhash_compare__GUID_Microso.c)
 *     _Microsoft::Diagnostics::ScenarioCacheLRU::GetScenarioStateMap_::_1_::dtor$9 @ 0x1800E5CB3 (_Microsoft--Diagnostics--ScenarioCacheLRU--GetScenarioStateMap_--_1_--dtor$9.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@2@@std@@QEAAXXZ @ 0x1800ABAD0 (-clear@-$list@U-$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@V-$allocator@U-$pair@$$CBU_GUID.c)
 */

void __fastcall std::list<std::pair<_GUID const,enum ScenarioActivityState>>::~list<std::pair<_GUID const,enum ScenarioActivityState>>(
        char **a1)
{
  std::list<std::pair<_GUID const,enum ScenarioActivityState>>::clear();
  std::_Deallocate(*a1, 1uLL, 0x28uLL);
}
