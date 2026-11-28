/*
 * XREFs of ??1?$vector@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800DE0DC
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::CScenarioManager_::_1_::dtor$23 @ 0x18008F5BD (_Microsoft--Diagnostics--CScenarioManager--CScenarioManager_--_1_--dtor$23.c)
 *     _Microsoft::Diagnostics::CScenarioManager::_CScenarioManager_::_1_::dtor$23 @ 0x18010A543 (_Microsoft--Diagnostics--CScenarioManager--_CScenarioManager_--_1_--dtor$23.c)
 *     _Microsoft::Diagnostics::CScenarioStateModelDef::CScenarioStateModelDef_::_1_::dtor$0 @ 0x18012E38A (_Microsoft--Diagnostics--CScenarioStateModelDef--CScenarioStateModelDef_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CScenarioStateModelDef::CScenarioStateModelDef_::_1_::dtor$1 @ 0x18012E396 (_Microsoft--Diagnostics--CScenarioStateModelDef--CScenarioStateModelDef_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::ITriggerDef>>::~vector<std::unique_ptr<Microsoft::Diagnostics::ITriggerDef>>(
        __int64 a1)
{
  std::vector<std::unique_ptr<Microsoft::Diagnostics::ITriggerFilterDef>>::_Tidy(a1);
}
