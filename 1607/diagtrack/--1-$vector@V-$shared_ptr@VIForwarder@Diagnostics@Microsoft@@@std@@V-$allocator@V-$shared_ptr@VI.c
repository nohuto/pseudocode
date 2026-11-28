/*
 * XREFs of ??1?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18007DAA4
 * Callers:
 *     _Microsoft::Diagnostics::CSevilleManager::CSevilleManager_::_1_::dtor$6 @ 0x180054A49 (_Microsoft--Diagnostics--CSevilleManager--CSevilleManager_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CScenarioManager::GetForwarders_::_1_::dtor$1 @ 0x180058930 (_Microsoft--Diagnostics--CScenarioManager--GetForwarders_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CThrottleMonitor::UnthrottleAllProviders_::_1_::dtor$1 @ 0x18005A388 (_Microsoft--Diagnostics--CThrottleMonitor--UnthrottleAllProviders_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CSevilleManager::_CSevilleManager_::_1_::dtor$5 @ 0x1800B06D1 (_Microsoft--Diagnostics--CSevilleManager--_CSevilleManager_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::CSevilleManager::OnForwardersChanged_::_1_::dtor$0 @ 0x1800B0E24 (_Microsoft--Diagnostics--CSevilleManager--OnForwardersChanged_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CScenarioManager::GetSevilleForwarders_::_1_::dtor$1 @ 0x1800BA44E (_Microsoft--Diagnostics--CScenarioManager--GetSevilleForwarders_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CScenarioDef::CScenarioDef_::_1_::dtor$11 @ 0x1800D207B (_Microsoft--Diagnostics--CScenarioDef--CScenarioDef_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::CScenarioDef::CScenarioDef_::_1_::dtor$12 @ 0x1800D208E (_Microsoft--Diagnostics--CScenarioDef--CScenarioDef_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::CScenarioDef::CScenarioDef_::_1_::dtor$13 @ 0x1800D20A1 (_Microsoft--Diagnostics--CScenarioDef--CScenarioDef_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::CWorkItem::CWorkItem_::_1_::dtor$2 @ 0x1800DA324 (_Microsoft--Diagnostics--CWorkItem--CWorkItem_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CETWConsumer::StartFileBackedShutdownLogger_::_1_::dtor$1 @ 0x1800FE478 (_Microsoft--Diagnostics--CETWConsumer--StartFileBackedShutdownLogger_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::~vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>(
        __int64 a1)
{
  std::vector<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>::~vector<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>(a1);
}
