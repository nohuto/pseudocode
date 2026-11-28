/*
 * XREFs of ??$MethodToTpCallbackAdapterInternal@VCUsageAnalyzer@Diagnostics@Microsoft@@$H?LogStatsToSynthetic@123@AEAAXXZA@@Utils@Diagnostics@Microsoft@@CAXPEAVCUsageAnalyzer@12@@Z @ 0x18008CFE0
 * Callers:
 *     ??$MethodToTpCallbackAdapter@VCUsageAnalyzer@Diagnostics@Microsoft@@$H?LogStatsToSynthetic@123@AEAAXXZA@@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18008CEF0 (--$MethodToTpCallbackAdapter@VCUsageAnalyzer@Diagnostics@Microsoft@@$H-LogStatsToSynthetic@123@A.c)
 * Callees:
 *     ?LogStatsToSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800919BC (-LogStatsToSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::MethodToTpCallbackAdapterInternal<Microsoft::Diagnostics::CUsageAnalyzer,{private: void Microsoft::Diagnostics::CUsageAnalyzer::LogStatsToSynthetic(void),0}>(
        Microsoft::Diagnostics::CUsageAnalyzer *a1)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::CUsageAnalyzer::LogStatsToSynthetic(a1);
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
