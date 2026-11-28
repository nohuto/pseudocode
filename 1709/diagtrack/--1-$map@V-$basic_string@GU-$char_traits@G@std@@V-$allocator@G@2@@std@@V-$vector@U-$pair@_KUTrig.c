/*
 * XREFs of ??1?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@QEAA@XZ @ 0x1800C1430
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$27 @ 0x1800C103A (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$27.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$28 @ 0x1800C104D (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$28.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$29 @ 0x1800C1060 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$29.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$30 @ 0x1800C1073 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$30.c)
 *     _Microsoft::Diagnostics::ScenarioManager::_ScenarioManager_::_1_::dtor$27 @ 0x1800C1DCA (_Microsoft--Diagnostics--ScenarioManager--_ScenarioManager_--_1_--dtor$27.c)
 *     _Microsoft::Diagnostics::ScenarioManager::_ScenarioManager_::_1_::dtor$28 @ 0x1800C1DDD (_Microsoft--Diagnostics--ScenarioManager--_ScenarioManager_--_1_--dtor$28.c)
 *     _Microsoft::Diagnostics::ScenarioManager::_ScenarioManager_::_1_::dtor$29 @ 0x1800C1DF0 (_Microsoft--Diagnostics--ScenarioManager--_ScenarioManager_--_1_--dtor$29.c)
 *     _Microsoft::Diagnostics::ScenarioManager::_ScenarioManager_::_1_::dtor$30 @ 0x1800C1E03 (_Microsoft--Diagnostics--ScenarioManager--_ScenarioManager_--_1_--dtor$30.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$16 @ 0x18012CCF3 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$16.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::_AgentETWConsumer_::_1_::dtor$12 @ 0x18012D1AE (_Microsoft--Diagnostics--AgentETWConsumer--_AgentETWConsumer_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::LoadSettingsFromHost_::_1_::dtor$0 @ 0x18012F2C7 (_Microsoft--Diagnostics--AgentETWConsumer--LoadSettingsFromHost_--_1_--dtor$0.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@2@0@Z @ 0x1800CEAE0 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1800CEAE0.c)
 */

void __fastcall std::map<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>::~map<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>(
        char **a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::erase(
    a1,
    &v2,
    *(_QWORD *)*a1,
    *a1);
  std::_Deallocate(*a1, 1uLL, 0x58uLL);
}
