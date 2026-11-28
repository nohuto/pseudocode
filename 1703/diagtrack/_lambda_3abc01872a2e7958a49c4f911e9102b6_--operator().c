/*
 * XREFs of _lambda_3abc01872a2e7958a49c4f911e9102b6_::operator() @ 0x1800F65B0
 * Callers:
 *     wil::details::ScopeExitFn__lambda_3abc01872a2e7958a49c4f911e9102b6___::_ScopeExitFn__lambda_3abc01872a2e7958a49c4f911e9102b6___ @ 0x1800F60C0 (wil--details--ScopeExitFn__lambda_3abc01872a2e7958a49c4f911e9102b6___--_ScopeExitFn__lambda_3abc.c)
 *     ?IsScenarioActive@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAH@Z @ 0x1800F9B98 (-IsScenarioActive@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void lambda_3abc01872a2e7958a49c4f911e9102b6_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  UINT32 cData; // r10d
  __int64 v4; // rax
  __int64 *v5; // rax
  __int64 v6; // rdx
  _BYTE pData[32]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v8; // [rsp+50h] [rbp-48h]
  int v9; // [rsp+58h] [rbp-40h]
  int v10; // [rsp+5Ch] [rbp-3Ch]
  __int64 v11; // [rsp+60h] [rbp-38h]
  UINT32 v12; // [rsp+68h] [rbp-30h]
  int v13; // [rsp+6Ch] [rbp-2Ch]

  if ( (unsigned int)hProvider > 4 )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10001uLL) )
    {
      v4 = *(_QWORD *)&v2->Data1;
      v10 = 0;
      v8 = v4;
      v5 = *(__int64 **)v2->Data4;
      v9 = 16;
      v6 = *v5;
      v13 = 0;
      v11 = v6;
      v12 = cData;
      TlgWrite(v0, &unk_1801CCD72, v1, v2, cData, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
