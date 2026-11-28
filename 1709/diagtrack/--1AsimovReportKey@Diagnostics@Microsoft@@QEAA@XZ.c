/*
 * XREFs of ??1AsimovReportKey@Diagnostics@Microsoft@@QEAA@XZ @ 0x180164924
 * Callers:
 *     _std::pair_Microsoft::Diagnostics::AsimovReportKey_const__Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates_::pair_Microsoft::Diagnostics::AsimovReportKey_const__Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates__::_1_::dtor$0 @ 0x180163F5D (_std--pair_Microsoft--Diagnostics--AsimovReportKey_const__Microsoft--Diagnostics--UsageAnalyzer-.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::LogAsimovReportToEtw_::_1_::dtor$5 @ 0x1801669FD (_Microsoft--Diagnostics--UsageAnalyzer--LogAsimovReportToEtw_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::ReportIncomingSynthetic_::_1_::dtor$1 @ 0x180168627 (_Microsoft--Diagnostics--UsageAnalyzer--ReportIncomingSynthetic_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::ReportIncomingTrigger_::_1_::dtor$1 @ 0x18016891D (_Microsoft--Diagnostics--UsageAnalyzer--ReportIncomingTrigger_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::Diagnostics::AsimovReportKey::~AsimovReportKey(__int64 this)
{
  std::string::_Tidy_deallocate(this);
}
