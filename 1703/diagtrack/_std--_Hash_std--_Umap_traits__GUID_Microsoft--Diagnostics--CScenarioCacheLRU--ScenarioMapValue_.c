/*
 * XREFs of _std::_Hash_std::_Umap_traits__GUID_Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue_std::_Uhash_compare__GUID_Microsoft::Diagnostics::Utils::General::HashGuid_std::equal_to__GUID____std::allocator_std::pair__GUID_const__Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue____0___::_Insert_std::pair__GUID_const__Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue__&___ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair__GUID_const__Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue__________::_1_::catch$89 @ 0x1801222F7
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 *     ?erase@?$list@U?$pair@$$CBU_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1801232C8 (-erase@-$list@U-$pair@$$CBU_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnostics@Microsoft@@@st.c)
 */

void __fastcall __noreturn std::_Hash_std::_Umap_traits__GUID_Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue_std::_Uhash_compare__GUID_Microsoft::Diagnostics::Utils::General::HashGuid_std::equal_to__GUID____std::allocator_std::pair__GUID_const__Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue____0___::_Insert_std::pair__GUID_const__Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue______ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair__GUID_const__Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue__________::_1_::catch_89(
        __int64 a1,
        __int64 a2)
{
  std::list<std::pair<_GUID const,Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue>>::erase(
    *(_QWORD *)(a2 + 96) + 8LL,
    a2 + 96,
    *(_QWORD *)(a2 + 120));
  throw;
}
