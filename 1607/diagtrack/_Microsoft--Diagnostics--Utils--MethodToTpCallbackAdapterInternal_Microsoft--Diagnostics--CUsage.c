/*
 * XREFs of _Microsoft::Diagnostics::Utils::MethodToTpCallbackAdapterInternal_Microsoft::Diagnostics::CUsageAnalyzer_const___Microsoft::Diagnostics::CUsageAnalyzer::_vcall__8___192___::_1_::catch$0 @ 0x18008CF55
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180084400 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::Utils::MethodToTpCallbackAdapterInternal_Microsoft::Diagnostics::CUsageAnalyzer_const___Microsoft::Diagnostics::CUsageAnalyzer::_vcall__8___192___::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 56),
    (void *)0x1E15,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
    a4);
  return &loc_18008CF50;
}
