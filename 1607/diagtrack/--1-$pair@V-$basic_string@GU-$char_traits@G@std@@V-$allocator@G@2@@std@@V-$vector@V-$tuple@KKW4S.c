/*
 * XREFs of ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$tuple@KKW4ScenarioType@@@std@@V?$allocator@V?$tuple@KKW4ScenarioType@@@std@@@2@@2@@std@@QEAA@XZ @ 0x1800CD89C
 * Callers:
 *     ?LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@345@V?$allocator@U_GUID@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x18003EE90 (-LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV-$unordered_set@U_GUI.c)
 *     _Microsoft::Diagnostics::CScenarioStorageXmlFile::LoadScenariosById_::_1_::dtor$3 @ 0x18005A615 (_Microsoft--Diagnostics--CScenarioStorageXmlFile--LoadScenariosById_--_1_--dtor$3.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$tuple@KKW4ScenarioType@@@std@@V?$allocator@V?$tuple@KKW4ScenarioType@@@std@@@2@@std@@IEAAXXZ @ 0x1800CFB1C (-_Tidy@-$vector@V-$tuple@KKW4ScenarioType@@@std@@V-$allocator@V-$tuple@KKW4ScenarioType@@@std@@@.c)
 */

__int64 __fastcall std::pair<std::wstring,std::vector<std::tuple<unsigned long,unsigned long,enum ScenarioType>>>::~pair<std::wstring,std::vector<std::tuple<unsigned long,unsigned long,enum ScenarioType>>>(
        _QWORD *a1)
{
  std::vector<std::tuple<unsigned long,unsigned long,enum ScenarioType>>::_Tidy(a1 + 4);
  return std::wstring::_Tidy(a1, 1, 0LL);
}
