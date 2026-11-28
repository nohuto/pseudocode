/*
 * XREFs of _lambda_529829cb6b0bdd8c15a3c5ccca602a23_::operator() @ 0x1800C0388
 * Callers:
 *     ?ReadScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@@@Z @ 0x18006108C (-ReadScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@.c)
 *     ??1?$ScopeExitFn@V_lambda_529829cb6b0bdd8c15a3c5ccca602a23_@@@details@wil@@QEAA@XZ @ 0x1800C0124 (--1-$ScopeExitFn@V_lambda_529829cb6b0bdd8c15a3c5ccca602a23_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

void lambda_529829cb6b0bdd8c15a3c5ccca602a23_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( hProvider > 2u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      TlgWrite(v0, &unk_180129DE6, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
