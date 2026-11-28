/*
 * XREFs of ??1?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAA@XZ @ 0x18007D944
 * Callers:
 *     _Microsoft::Diagnostics::CMetadataEngine::CMetadataEngine_::_1_::dtor$7 @ 0x180053C49 (_Microsoft--Diagnostics--CMetadataEngine--CMetadataEngine_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::CScenarioManager::CScenarioManager_::_1_::dtor$18 @ 0x1800584A6 (_Microsoft--Diagnostics--CScenarioManager--CScenarioManager_--_1_--dtor$18.c)
 *     _Microsoft::Diagnostics::CScenarioManager::CScenarioManager_::_1_::dtor$19 @ 0x1800584B9 (_Microsoft--Diagnostics--CScenarioManager--CScenarioManager_--_1_--dtor$19.c)
 *     _Microsoft::Diagnostics::CScenarioManager::UpdateRules_::_1_::dtor$1 @ 0x1800589CC (_Microsoft--Diagnostics--CScenarioManager--UpdateRules_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CScenarioManager::UpdateRules_::_1_::dtor$2 @ 0x1800589D8 (_Microsoft--Diagnostics--CScenarioManager--UpdateRules_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CScenarioManager::_CScenarioManager_::_1_::dtor$18 @ 0x1800B862F (_Microsoft--Diagnostics--CScenarioManager--_CScenarioManager_--_1_--dtor$18.c)
 *     _Microsoft::Diagnostics::CScenarioManager::_CScenarioManager_::_1_::dtor$19 @ 0x1800B8642 (_Microsoft--Diagnostics--CScenarioManager--_CScenarioManager_--_1_--dtor$19.c)
 * Callees:
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180005554 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 */

void __fastcall std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::~map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>(
        char **a1)
{
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::clear(a1);
  std::_Deallocate(*a1, 1uLL, 0x50uLL);
}
