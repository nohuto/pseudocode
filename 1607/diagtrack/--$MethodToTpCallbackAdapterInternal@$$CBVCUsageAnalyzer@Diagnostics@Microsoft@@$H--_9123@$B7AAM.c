/*
 * XREFs of ??$MethodToTpCallbackAdapterInternal@$$CBVCUsageAnalyzer@Diagnostics@Microsoft@@$H??_9123@$B7AAMA@@Utils@Diagnostics@Microsoft@@CAXPEBVCUsageAnalyzer@12@@Z @ 0x18008CF34
 * Callers:
 *     ??$MethodToTpCallbackAdapter@$$CBVCUsageAnalyzer@Diagnostics@Microsoft@@$H??_9123@$B7AAMA@@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18008CE50 (--$MethodToTpCallbackAdapter@$$CBVCUsageAnalyzer@Diagnostics@Microsoft@@$H--_9123@$B7AAMA@@Utils.c)
 * Callees:
 *     ??_9CUsageAnalyzer@Diagnostics@Microsoft@@$B7AA @ 0x180052BF0 (--_9CUsageAnalyzer@Diagnostics@Microsoft@@$B7AA.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::MethodToTpCallbackAdapterInternal<Microsoft::Diagnostics::CUsageAnalyzer const,{[thunk]: Microsoft::Diagnostics::CUsageAnalyzer::`vcall'{8,{flat}},192}>(
        __int64 a1)
{
  __int64 result; // rax
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    result =  Microsoft::Diagnostics::CUsageAnalyzer::`vcall'{8,{flat}}(a1 + 192);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x1E15,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
             v2);
  }
  return result;
}
