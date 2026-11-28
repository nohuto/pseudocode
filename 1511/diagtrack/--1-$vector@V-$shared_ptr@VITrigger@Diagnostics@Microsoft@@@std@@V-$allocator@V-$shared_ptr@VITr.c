/*
 * XREFs of ??1?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800B9670
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioStorageXmlFile::LoadScenarioFromString_::_1_::dtor$5 @ 0x18008EA03 (_Microsoft--Diagnostics--CScenarioStorageXmlFile--LoadScenarioFromString_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::IFilter::AddDataDomainTrigger_::_1_::dtor$1 @ 0x1800933A0 (_Microsoft--Diagnostics--IFilter--AddDataDomainTrigger_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CScenarioStorageXmlFile::ParseOneScenario_::_1_::dtor$0 @ 0x180094A41 (_Microsoft--Diagnostics--CScenarioStorageXmlFile--ParseOneScenario_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CScenarioManager::ScenarioLoadCallback_::_1_::dtor$0 @ 0x180094F80 (_Microsoft--Diagnostics--CScenarioManager--ScenarioLoadCallback_--_1_--dtor$0.c)
 *     _std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::vector_std::shared_ptr_Microsoft::Diagnostics::ITrigger__std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITrigger______std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::vector_std::shared_ptr_Microsoft::Diagnostics::ITrigger__std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITrigger___________::operator[]_::_1_::dtor$0 @ 0x1800953A0 (_std--map_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--al_ea_1800953A0.c)
 *     _std::map_unsigned___int64_std::vector_std::shared_ptr_Microsoft::Diagnostics::ITrigger__std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITrigger______std::less_unsigned___int64__std::allocator_std::pair_unsigned___int64_const__std::vector_std::shared_ptr_Microsoft::Diagnostics::ITrigger__std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITrigger___________::operator[]_::_1_::dtor$0 @ 0x180095728 (_std--map_unsigned___int64_std--vector_std--shared_ptr_Microsoft--Diagnostics--ITrigger__std--al.c)
 *     _std::map_unsigned___int64_std::vector_std::shared_ptr_Microsoft::Diagnostics::ITrigger__std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITrigger______std::less_unsigned___int64__std::allocator_std::pair_unsigned___int64_const__std::vector_std::shared_ptr_Microsoft::Diagnostics::ITrigger__std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITrigger___________::operator[]_::_1_::dtor$0_0 @ 0x1800D3B44 (_std--map_unsigned___int64_std--vector_std--shared_ptr_Microsoft--Diagnostics--ITri_ea_1800D3B44.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::~vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>(
        __int64 a1)
{
  return std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Tidy(a1);
}
