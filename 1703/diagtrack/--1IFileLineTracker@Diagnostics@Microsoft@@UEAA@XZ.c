/*
 * XREFs of ??1IFileLineTracker@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077E78
 * Callers:
 *     _Microsoft::Diagnostics::CTraceManager::CTraceManager_::_1_::dtor$0 @ 0x18008A6C0 (_Microsoft--Diagnostics--CTraceManager--CTraceManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CTraceSlot::CTraceSlot_::_1_::dtor$0 @ 0x18008A88D (_Microsoft--Diagnostics--CTraceSlot--CTraceSlot_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CUsageAnalyzer::CUsageAnalyzer_::_1_::dtor$1 @ 0x18008D174 (_Microsoft--Diagnostics--CUsageAnalyzer--CUsageAnalyzer_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CSettingsManager::CSettingsManager_::_1_::dtor$0 @ 0x18008DB9D (_Microsoft--Diagnostics--CSettingsManager--CSettingsManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CScenarioManager::CScenarioManager_::_1_::dtor$1 @ 0x18008F448 (_Microsoft--Diagnostics--CScenarioManager--CScenarioManager_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CScenarioManager::_CScenarioManager_::_1_::dtor$1 @ 0x18010A3CE (_Microsoft--Diagnostics--CScenarioManager--_CScenarioManager_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CFileLineTracker::CFileLineTracker_::_1_::dtor$0 @ 0x1801328F4 (_Microsoft--Diagnostics--CFileLineTracker--CFileLineTracker_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CLikeInspector::CLikeInspector_::_1_::dtor$0 @ 0x180175EEE (_Microsoft--Diagnostics--CLikeInspector--CLikeInspector_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CRegexInspector::CRegexInspector_::_1_::dtor$0 @ 0x180175F3E (_Microsoft--Diagnostics--CRegexInspector--CRegexInspector_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CEqualInspector::CEqualInspector_::_1_::dtor$0 @ 0x180192986 (_Microsoft--Diagnostics--CEqualInspector--CEqualInspector_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IFileLineTracker::~IFileLineTracker(
        Microsoft::Diagnostics::IFileLineTracker *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IStringInspector::`vftable';
}
