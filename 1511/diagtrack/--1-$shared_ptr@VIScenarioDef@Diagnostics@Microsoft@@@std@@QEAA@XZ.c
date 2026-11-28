/*
 * XREFs of ??1?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800C0224
 * Callers:
 *     _Microsoft::Diagnostics::CTraceManager::StopAlternativeTraceIfExpired_::_1_::dtor$2 @ 0x18008D581 (_Microsoft--Diagnostics--CTraceManager--StopAlternativeTraceIfExpired_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CScenarioStorageXmlFile::LoadScenariosById_::_1_::dtor$7 @ 0x18008E959 (_Microsoft--Diagnostics--CScenarioStorageXmlFile--LoadScenariosById_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::CScenarioCacheLRU::SetScenarioNotUsed_::_1_::dtor$1 @ 0x180093278 (_Microsoft--Diagnostics--CScenarioCacheLRU--SetScenarioNotUsed_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CScenarioDefCacheWrapper::_CScenarioDefCacheWrapper_::_1_::dtor$1 @ 0x1800932E2 (_Microsoft--Diagnostics--CScenarioDefCacheWrapper--_CScenarioDefCacheWrapper_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CScenarioManager::GetActionableScenariosByTrigger_::_1_::dtor$3 @ 0x18009349E (_Microsoft--Diagnostics--CScenarioManager--GetActionableScenariosByTrigger_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CScenarioStorageXmlFile::ParseOneScenario_::_1_::dtor$2 @ 0x180094A4D (_Microsoft--Diagnostics--CScenarioStorageXmlFile--ParseOneScenario_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CScenarioCacheLRU::GetScenarioById_::_1_::dtor$2 @ 0x180095261 (_Microsoft--Diagnostics--CScenarioCacheLRU--GetScenarioById_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CScenarioCacheLRU::GetScenarioById_::_1_::dtor$3 @ 0x18009526D (_Microsoft--Diagnostics--CScenarioCacheLRU--GetScenarioById_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CInFlightScenario::CInFlightScenario_::_1_::dtor$0 @ 0x1800955A1 (_Microsoft--Diagnostics--CInFlightScenario--CInFlightScenario_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CInFlightScenario::CInFlightScenario_::_1_::dtor$2 @ 0x1800955BD (_Microsoft--Diagnostics--CInFlightScenario--CInFlightScenario_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::UploadScenario_::_1_::dtor$1 @ 0x1800958AC (_Microsoft--Diagnostics--CAsimovUploader--UploadScenario_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CEscalationEngine::Execute_::_1_::dtor$1 @ 0x180095B09 (_Microsoft--Diagnostics--CEscalationEngine--Execute_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CScenarioCacheLRU::RemoveUnusedScenario_::_1_::dtor$0 @ 0x18009938C (_Microsoft--Diagnostics--CScenarioCacheLRU--RemoveUnusedScenario_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CEscalationWorkItem::Execute_::_1_::dtor$0 @ 0x1800993EC (_Microsoft--Diagnostics--CEscalationWorkItem--Execute_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CSnapAlwaysOnTraceAction::Execute_::_1_::dtor$0 @ 0x1800EEECA (_Microsoft--Diagnostics--CSnapAlwaysOnTraceAction--Execute_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>::~shared_ptr<Microsoft::Diagnostics::IScenarioDef>(
        __int64 a1)
{
  return std::_Ptr_base<Microsoft::Diagnostics::IScenarioDef>::_Decref(a1);
}
