/*
 * XREFs of ??$MethodToTpCallbackAdapterInternal@VCUsageAnalyzer@Diagnostics@Microsoft@@$H?ClearReportState@123@QEAAXXZA@@Utils@Diagnostics@Microsoft@@CAXPEAVCUsageAnalyzer@12@@Z @ 0x18008CF8C
 * Callers:
 *     ??$MethodToTpCallbackAdapter@VCUsageAnalyzer@Diagnostics@Microsoft@@$H?ClearReportState@123@QEAAXXZA@@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18008CEA0 (--$MethodToTpCallbackAdapter@VCUsageAnalyzer@Diagnostics@Microsoft@@$H-ClearReportState@123@QEAA.c)
 * Callees:
 *     ?ClearReportState@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180023330 (-ClearReportState@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::MethodToTpCallbackAdapterInternal<Microsoft::Diagnostics::CUsageAnalyzer,{public: void Microsoft::Diagnostics::CUsageAnalyzer::ClearReportState(void),0}>(
        Microsoft::Diagnostics::CUsageAnalyzer *a1)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::CUsageAnalyzer::ClearReportState(a1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1E15,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      v1);
  }
}
