/*
 * XREFs of ??$MethodToTpCallbackAdapterInternal@$$CBVCUsageAnalyzer@Diagnostics@Microsoft@@$H??_9123@$B7AAIA@@General@Utils@Diagnostics@Microsoft@@CAXPEBVCUsageAnalyzer@23@@Z @ 0x1800DA9A0
 * Callers:
 *     ??$MethodToTpCallbackAdapter@$$CBVCUsageAnalyzer@Diagnostics@Microsoft@@$H??_9123@$B7AAIA@@General@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1800DA8E0 (--$MethodToTpCallbackAdapter@$$CBVCUsageAnalyzer@Diagnostics@Microsoft@@$H--_9123@$B7AAIA@@Gener.c)
 * Callees:
 *     ??_9CUsageAnalyzer@Diagnostics@Microsoft@@$B7AA @ 0x180088F34 (--_9CUsageAnalyzer@Diagnostics@Microsoft@@$B7AA.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::General::MethodToTpCallbackAdapterInternal<Microsoft::Diagnostics::CUsageAnalyzer const,{[thunk]: Microsoft::Diagnostics::CUsageAnalyzer::`vcall'{8,{flat}},128}>(
        __int64 a1)
{
  __int64 result; // rax
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    result =  Microsoft::Diagnostics::CUsageAnalyzer::`vcall'{8,{flat}}(a1 + 128);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x25E,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
             v2);
  }
  return result;
}
