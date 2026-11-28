/*
 * XREFs of _lambda_7a238c45f482731f6d6af302dac2988f_::operator() @ 0x1800A284C
 * Callers:
 *     wil::details::ScopeExitFn__lambda_7a238c45f482731f6d6af302dac2988f___::_ScopeExitFn__lambda_7a238c45f482731f6d6af302dac2988f___ @ 0x1800A21C8 (wil--details--ScopeExitFn__lambda_7a238c45f482731f6d6af302dac2988f___--_ScopeExitFn__lambda_7a23.c)
 *     ?IsScenarioActive@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAH@Z @ 0x1800A7F84 (-IsScenarioActive@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

void lambda_7a238c45f482731f6d6af302dac2988f_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  UINT32 cData; // r10d
  __int64 v4; // rax
  __int64 *v5; // rax
  __int64 v6; // rdx
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v8; // [rsp+50h] [rbp-38h]
  int v9; // [rsp+58h] [rbp-30h]
  int v10; // [rsp+5Ch] [rbp-2Ch]
  __int64 v11; // [rsp+60h] [rbp-28h]
  UINT32 v12; // [rsp+68h] [rbp-20h]
  int v13; // [rsp+6Ch] [rbp-1Ch]

  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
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
      TlgWrite(v0, &unk_1801E2F78, v1, v2, cData, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
