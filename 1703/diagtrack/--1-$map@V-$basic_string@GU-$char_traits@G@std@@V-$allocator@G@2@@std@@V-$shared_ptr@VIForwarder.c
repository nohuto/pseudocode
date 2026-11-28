/*
 * XREFs of ??1?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAA@XZ @ 0x1800CAAAC
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::CScenarioManager_::_1_::dtor$20 @ 0x18008F584 (_Microsoft--Diagnostics--CScenarioManager--CScenarioManager_--_1_--dtor$20.c)
 *     _Microsoft::Diagnostics::CScenarioManager::CScenarioManager_::_1_::dtor$21 @ 0x18008F597 (_Microsoft--Diagnostics--CScenarioManager--CScenarioManager_--_1_--dtor$21.c)
 *     _Microsoft::Diagnostics::CScenarioManager::UpdateRules_::_1_::dtor$1 @ 0x18008F961 (_Microsoft--Diagnostics--CScenarioManager--UpdateRules_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CScenarioManager::UpdateRules_::_1_::dtor$2 @ 0x18008F96D (_Microsoft--Diagnostics--CScenarioManager--UpdateRules_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CMetadataEngine::CMetadataEngine_::_1_::dtor$7 @ 0x180091C7E (_Microsoft--Diagnostics--CMetadataEngine--CMetadataEngine_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::CScenarioManager::_CScenarioManager_::_1_::dtor$20 @ 0x18010A50A (_Microsoft--Diagnostics--CScenarioManager--_CScenarioManager_--_1_--dtor$20.c)
 *     _Microsoft::Diagnostics::CScenarioManager::_CScenarioManager_::_1_::dtor$21 @ 0x18010A51D (_Microsoft--Diagnostics--CScenarioManager--_CScenarioManager_--_1_--dtor$21.c)
 *     _Microsoft::Diagnostics::CAgentETWConsumer::CAgentETWConsumer_::_1_::dtor$11 @ 0x1801599C5 (_Microsoft--Diagnostics--CAgentETWConsumer--CAgentETWConsumer_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::CAgentETWConsumer::_CAgentETWConsumer_::_1_::dtor$10 @ 0x180159CF4 (_Microsoft--Diagnostics--CAgentETWConsumer--_CAgentETWConsumer_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::CAgentETWConsumer::UpdateEtwSession_::_1_::dtor$1 @ 0x18015D22A (_Microsoft--Diagnostics--CAgentETWConsumer--UpdateEtwSession_--_1_--dtor$1.c)
 * Callees:
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180058264 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_180058264.c)
 */

void __fastcall std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::~map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>(
        char **a1)
{
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::clear(a1);
  std::_Deallocate(*a1, 1uLL, 0x50uLL);
}
