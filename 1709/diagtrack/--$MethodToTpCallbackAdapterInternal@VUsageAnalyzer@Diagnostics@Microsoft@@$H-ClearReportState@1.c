/*
 * XREFs of ??$MethodToTpCallbackAdapterInternal@VUsageAnalyzer@Diagnostics@Microsoft@@$H?ClearReportState@123@QEAAXXZA@@Os@Utils@Diagnostics@Microsoft@@CAXPEAVUsageAnalyzer@23@@Z @ 0x18015F394
 * Callers:
 *     ??$MethodToTpTimerCallbackAdapter@VUsageAnalyzer@Diagnostics@Microsoft@@$H?ClearReportState@123@QEAAXXZA@@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18015F480 (--$MethodToTpTimerCallbackAdapter@VUsageAnalyzer@Diagnostics@Microsoft@@$H-ClearReportState@123@.c)
 * Callees:
 *     ?ClearReportState@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18016550C (-ClearReportState@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::Os::MethodToTpCallbackAdapterInternal<Microsoft::Diagnostics::UsageAnalyzer,{public: void Microsoft::Diagnostics::UsageAnalyzer::ClearReportState(void),0}>(
        Microsoft::Diagnostics::UsageAnalyzer *a1)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::UsageAnalyzer::ClearReportState(a1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x772,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      v1);
  }
}
