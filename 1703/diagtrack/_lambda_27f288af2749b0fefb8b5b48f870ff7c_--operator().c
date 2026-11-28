/*
 * XREFs of _lambda_27f288af2749b0fefb8b5b48f870ff7c_::operator() @ 0x18010A838
 * Callers:
 *     wil::details::ScopeExitFn__lambda_27f288af2749b0fefb8b5b48f870ff7c___::_ScopeExitFn__lambda_27f288af2749b0fefb8b5b48f870ff7c___ @ 0x180109D20 (wil--details--ScopeExitFn__lambda_27f288af2749b0fefb8b5b48f870ff7c___--_ScopeExitFn__lambda_27f2.c)
 *     ?ReadScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@23@@Z @ 0x18010CD34 (-ReadScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void lambda_27f288af2749b0fefb8b5b48f870ff7c_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)hProvider > 2 )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      TlgWrite(v0, &unk_1801CE4F2, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
