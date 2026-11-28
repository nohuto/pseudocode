/*
 * XREFs of ??$MethodToTpCallbackAdapterInternal@VCUsageAnalyzer@Diagnostics@Microsoft@@$H?LogStatsToSynthetic@123@AEAAXXZA@@General@Utils@Diagnostics@Microsoft@@CAXPEAVCUsageAnalyzer@23@@Z @ 0x1800DAA3C
 * Callers:
 *     ??$MethodToTpCallbackAdapter@VCUsageAnalyzer@Diagnostics@Microsoft@@$H?LogStatsToSynthetic@123@AEAAXXZA@@General@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1800DA960 (--$MethodToTpCallbackAdapter@VCUsageAnalyzer@Diagnostics@Microsoft@@$H-LogStatsToSynthetic@123@A.c)
 * Callees:
 *     ?LogStatsToSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E0D1C (-LogStatsToSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::General::MethodToTpCallbackAdapterInternal<Microsoft::Diagnostics::CUsageAnalyzer,{private: void Microsoft::Diagnostics::CUsageAnalyzer::LogStatsToSynthetic(void),0}>(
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
      (void *)0x25E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      v1);
  }
}
