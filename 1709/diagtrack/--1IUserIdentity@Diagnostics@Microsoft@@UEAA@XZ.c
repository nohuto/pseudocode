/*
 * XREFs of ??1IUserIdentity@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800051EC
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::SettingsManager_::_1_::dtor$0 @ 0x18007C3AE (_Microsoft--Diagnostics--SettingsManager--SettingsManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$1 @ 0x1800C0E79 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioManager::_ScenarioManager_::_1_::dtor$1 @ 0x1800C1C09 (_Microsoft--Diagnostics--ScenarioManager--_ScenarioManager_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::FileLineTracker::FileLineTracker_::_1_::dtor$0 @ 0x1800F9688 (_Microsoft--Diagnostics--FileLineTracker--FileLineTracker_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TraceManager::TraceManager_::_1_::dtor$0 @ 0x18010697F (_Microsoft--Diagnostics--TraceManager--TraceManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TraceSlot::TraceSlot_::_1_::dtor$0 @ 0x18010B23F (_Microsoft--Diagnostics--TraceSlot--TraceSlot_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::UsageAnalyzer_::_1_::dtor$1 @ 0x1801645AE (_Microsoft--Diagnostics--UsageAnalyzer--UsageAnalyzer_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::WebAccountUserIdentity::WebAccountUserIdentity_::_1_::dtor$0 @ 0x180185453 (_Microsoft--Diagnostics--WebAccountUserIdentity--WebAccountUserIdentity_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::LikeInspector::LikeInspector_::_1_::dtor$0 @ 0x180188FB2 (_Microsoft--Diagnostics--LikeInspector--LikeInspector_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::RegexInspector::RegexInspector_::_1_::dtor$0 @ 0x180189002 (_Microsoft--Diagnostics--RegexInspector--RegexInspector_--_1_--dtor$0.c)
 *     _std::make_unique_Microsoft::Diagnostics::CustomInspector__lambda_0d98fae02165b96dad9afaf7bc3a6084__&___ptr64_void__::_1_::dtor$30 @ 0x1801A1702 (_std--make_unique_Microsoft--Diagnostics--CustomInspector__lambda_0d98fae02165b96da_ea_1801A1702.c)
 *     _Microsoft::Diagnostics::EqualInspector::EqualInspector_::_1_::dtor$0 @ 0x1801A3BDE (_Microsoft--Diagnostics--EqualInspector--EqualInspector_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IUserIdentity::~IUserIdentity(Microsoft::Diagnostics::IUserIdentity *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IStringInspector::`vftable';
}
