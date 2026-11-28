/*
 * XREFs of ??1?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800B757C
 * Callers:
 *     _Microsoft::Diagnostics::CMatchEngine::ProcessEventMatches_::_1_::dtor$4 @ 0x180094C8E (_Microsoft--Diagnostics--CMatchEngine--ProcessEventMatches_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CMatchEngine::GenerateNewInFlightScenario_::_1_::dtor$3 @ 0x180095430 (_Microsoft--Diagnostics--CMatchEngine--GenerateNewInFlightScenario_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CMatchEngine::GenerateNewInFlightScenario_::_1_::dtor$12 @ 0x18009543C (_Microsoft--Diagnostics--CMatchEngine--GenerateNewInFlightScenario_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::CMatchEngine::ProcessInFlightList_::_1_::dtor$0 @ 0x18009544E (_Microsoft--Diagnostics--CMatchEngine--ProcessInFlightList_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CMatchEngine::AgeOutExpiredScenarios_::_1_::dtor$0 @ 0x180095460 (_Microsoft--Diagnostics--CMatchEngine--AgeOutExpiredScenarios_--_1_--dtor$0.c)
 *     _std::make_shared_Microsoft::Diagnostics::CInFlightScenario_std::shared_ptr_Microsoft::Diagnostics::IScenarioDef__const_&___ptr64__::_1_::dtor$1 @ 0x18009566D (_std--make_shared_Microsoft--Diagnostics--CInFlightScenario_std--shared_ptr_Microso_ea_18009566D.c)
 *     _Microsoft::Diagnostics::CMatchEngine::CheckScenarioSinkStates_::_1_::dtor$6 @ 0x1800956EA (_Microsoft--Diagnostics--CMatchEngine--CheckScenarioSinkStates_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::UploadScenario_::_1_::dtor$0 @ 0x1800958A0 (_Microsoft--Diagnostics--CAsimovUploader--UploadScenario_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CEscalationEngine::Execute_::_1_::dtor$0 @ 0x180095AFD (_Microsoft--Diagnostics--CEscalationEngine--Execute_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CMatchEngine::FireZeroTriggerScenarios_::_1_::dtor$1 @ 0x1800960FF (_Microsoft--Diagnostics--CMatchEngine--FireZeroTriggerScenarios_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CScenarioDef::Setup_::_1_::dtor$0 @ 0x180098261 (_Microsoft--Diagnostics--CScenarioDef--Setup_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CEscalationEngine::CheckRunPermissions_::_1_::dtor$0 @ 0x1800C2192 (_Microsoft--Diagnostics--CEscalationEngine--CheckRunPermissions_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CWorkItem::CWorkItem_::_1_::dtor$0 @ 0x1800CD14B (_Microsoft--Diagnostics--CWorkItem--CWorkItem_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CWorkItem::CWorkItem_::_1_::dtor$1 @ 0x1800CD157 (_Microsoft--Diagnostics--CWorkItem--CWorkItem_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CEscalationWorkItem::CEscalationWorkItem_::_1_::dtor$0 @ 0x1800CD735 (_Microsoft--Diagnostics--CEscalationWorkItem--CEscalationWorkItem_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::IAction::GenerateTraceSnapEvent_::_1_::dtor$0 @ 0x1800D0180 (_Microsoft--Diagnostics--IAction--GenerateTraceSnapEvent_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>::~shared_ptr<Microsoft::Diagnostics::CInFlightScenario>(
        __int64 a1)
{
  return std::_Ptr_base<Microsoft::Diagnostics::CInFlightScenario>::_Decref(a1);
}
