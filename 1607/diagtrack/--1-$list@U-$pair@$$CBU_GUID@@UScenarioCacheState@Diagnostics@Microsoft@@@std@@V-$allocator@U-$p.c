/*
 * XREFs of ??1?$list@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800D097C
 * Callers:
 *     _std::_Hash_std::_Umap_traits__GUID_Microsoft::Diagnostics::ScenarioCacheState_std::_Uhash_compare__GUID_Microsoft::Diagnostics::Utils::HashGuid_std::equal_to__GUID____std::allocator_std::pair__GUID_const__Microsoft::Diagnostics::ScenarioCacheState____0___::_Hash_std::_Umap_traits__GUID_Microsoft::Diagnostics::ScenarioCacheState_std::_Uhash_compare__GUID_Microsoft::Diagnostics::Utils::HashGuid_std::equal_to__GUID____std::allocator_std::pair__GUID_const__Microsoft::Diagnostics::ScenarioCacheState____0____::_1_::dtor$0 @ 0x18005ABF3 (_std--_Hash_std--_Umap_traits__GUID_Microsoft--Diagnostics--ScenarioCacheState_std--_Uhash_compa.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x180041184 (-clear@-$list@U-$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@V-$allocator@.c)
 */

void __fastcall std::list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>::~list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>(
        char **a1)
{
  std::list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>::clear((__int64)a1);
  std::_Deallocate(*a1, 1uLL, 0x30uLL);
}
