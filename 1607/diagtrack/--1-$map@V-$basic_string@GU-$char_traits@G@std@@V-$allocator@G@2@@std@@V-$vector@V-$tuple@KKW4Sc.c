/*
 * XREFs of ??1?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$tuple@KKW4ScenarioType@@@std@@V?$allocator@V?$tuple@KKW4ScenarioType@@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$tuple@KKW4ScenarioType@@@std@@V?$allocator@V?$tuple@KKW4ScenarioType@@@std@@@2@@2@@std@@@2@@std@@QEAA@XZ @ 0x18007E084
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioStorageXmlFile::LoadScenariosById_::_1_::dtor$1 @ 0x18005A5EA (_Microsoft--Diagnostics--CScenarioStorageXmlFile--LoadScenariosById_--_1_--dtor$1.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$tuple@KKW4ScenarioType@@@std@@V?$allocator@V?$tuple@KKW4ScenarioType@@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$tuple@KKW4ScenarioType@@@std@@V?$allocator@V?$tuple@KKW4ScenarioType@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$tuple@KKW4ScenarioType@@@std@@V?$allocator@V?$tuple@KKW4ScenarioType@@@std@@@2@@2@@std@@PEAX@2@@Z @ 0x18003F054 (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator_ea_18003F054.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::map<std::wstring,std::vector<std::tuple<unsigned long,unsigned long,enum ScenarioType>>>::~map<std::wstring,std::vector<std::tuple<unsigned long,unsigned long,enum ScenarioType>>>(
        char **a1)
{
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::tuple<unsigned long,unsigned long,enum ScenarioType>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<std::tuple<unsigned long,unsigned long,enum ScenarioType>>>>,0>>::_Erase(
    (__int64)a1,
    *((char **)*a1 + 1));
  *((_QWORD *)*a1 + 1) = *a1;
  *(_QWORD *)*a1 = *a1;
  *((_QWORD *)*a1 + 2) = *a1;
  a1[1] = 0LL;
  std::_Deallocate(*a1, 1uLL, 0x58uLL);
}
