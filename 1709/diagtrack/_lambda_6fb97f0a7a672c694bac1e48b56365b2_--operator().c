/*
 * XREFs of _lambda_6fb97f0a7a672c694bac1e48b56365b2_::operator() @ 0x1800C23E8
 * Callers:
 *     wil::details::ScopeExitFn__lambda_6fb97f0a7a672c694bac1e48b56365b2___::_ScopeExitFn__lambda_6fb97f0a7a672c694bac1e48b56365b2___ @ 0x1800C12B0 (wil--details--ScopeExitFn__lambda_6fb97f0a7a672c694bac1e48b56365b2___--_ScopeExitFn__lambda_6fb9.c)
 *     ?ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x1800C7454 (-ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

void lambda_6fb97f0a7a672c694bac1e48b56365b2_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( hProvider > 2u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
      TlgWrite(v0, &unk_1801E4C00, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
