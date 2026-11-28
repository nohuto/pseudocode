/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800AB920
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::LoadSettingsFromHost_::_1_::dtor$5 @ 0x18008607F (_Microsoft--Diagnostics--SettingsManager--LoadSettingsFromHost_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::SettingsManager::ParseSettingsPass_::_1_::dtor$30 @ 0x180087DB9 (_Microsoft--Diagnostics--SettingsManager--ParseSettingsPass_--_1_--dtor$30.c)
 *     _Microsoft::Diagnostics::HeartBeat::GenerateFlagsField_::_1_::dtor$1 @ 0x18015C67A (_Microsoft--Diagnostics--HeartBeat--GenerateFlagsField_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::LogScenarioReportToEtw_::_1_::dtor$4 @ 0x180167140 (_Microsoft--Diagnostics--UsageAnalyzer--LogScenarioReportToEtw_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::SentinelMonitor::IsCategorySampledIn_::_1_::dtor$2 @ 0x180173DDC (_Microsoft--Diagnostics--SentinelMonitor--IsCategorySampledIn_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::EscalationWorkItemOverrides>::_Destroy(__int64 a1)
{
  return std::wstring::_Tidy_deallocate(a1 + 16);
}
