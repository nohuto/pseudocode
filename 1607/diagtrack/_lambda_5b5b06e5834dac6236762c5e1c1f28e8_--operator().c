/*
 * XREFs of _lambda_5b5b06e5834dac6236762c5e1c1f28e8_::operator() @ 0x1800B8BC4
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_5b5b06e5834dac6236762c5e1c1f28e8_@@@details@wil@@QEAA@XZ @ 0x1800B7EE8 (--1-$ScopeExitFn@V_lambda_5b5b06e5834dac6236762c5e1c1f28e8_@@@details@wil@@QEAA@XZ.c)
 *     ?ReadScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@@@Z @ 0x1800BB078 (-ReadScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

TLG_STATUS __fastcall lambda_5b5b06e5834dac6236762c5e1c1f28e8_::operator()(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  TLG_STATUS result; // eax
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)hProvider > 2 && (qword_1801CD860 & 0x10000) != 0 )
  {
    result = qword_1801CD868 & 0x10000;
    if ( (qword_1801CD868 & 0x10000) == qword_1801CD868 )
      return TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016E856, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return result;
}
