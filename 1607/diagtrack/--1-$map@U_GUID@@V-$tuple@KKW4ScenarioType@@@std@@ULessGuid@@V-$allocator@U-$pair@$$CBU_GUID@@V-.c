/*
 * XREFs of ??1?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@@std@@QEAA@XZ @ 0x1800CD828
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioStorageXmlFile::ProcessScenarios_::_1_::dtor$2 @ 0x1800CF6C4 (_Microsoft--Diagnostics--CScenarioStorageXmlFile--ProcessScenarios_--_1_--dtor$2.c)
 * Callees:
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x1800CFAF8 (-_Tidy@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V-$allocator@.c)
 */

void __fastcall std::map<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>>::~map<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>>(
        char **a1)
{
  std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>,0>>::_Tidy(a1);
  std::_Deallocate(*a1, 1uLL, 0x38uLL);
}
