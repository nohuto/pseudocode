/*
 * XREFs of ??$MethodToTpCallbackAdapterInternal@$$CBVUsageAnalyzer@Diagnostics@Microsoft@@$H??_9123@$B7AAKA@@Os@Utils@Diagnostics@Microsoft@@CAXPEBVUsageAnalyzer@23@@Z @ 0x18015F340
 * Callers:
 *     ??$MethodToTpTimerCallbackAdapter@$$CBVUsageAnalyzer@Diagnostics@Microsoft@@$H??_9123@$B7AAKA@@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18015F430 (--$MethodToTpTimerCallbackAdapter@$$CBVUsageAnalyzer@Diagnostics@Microsoft@@$H--_9123@$B7AAKA@@O.c)
 * Callees:
 *     ??_9UsageAnalyzer@Diagnostics@Microsoft@@$B7AA @ 0x18002792C (--_9UsageAnalyzer@Diagnostics@Microsoft@@$B7AA.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::MethodToTpCallbackAdapterInternal<Microsoft::Diagnostics::UsageAnalyzer const,{[thunk]: Microsoft::Diagnostics::UsageAnalyzer::`vcall'{8,{flat}},160}>(
        __int64 a1)
{
  __int64 result; // rax
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    result =  Microsoft::Diagnostics::UsageAnalyzer::`vcall'{8,{flat}}(a1 + 160);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x772,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
             v2);
  }
  return result;
}
