/*
 * XREFs of _lambda_bcccf014f48068c35cc093594e70c66a_::operator() @ 0x180159D90
 * Callers:
 *     wil::details::ScopeExitFn__lambda_bcccf014f48068c35cc093594e70c66a___::_ScopeExitFn__lambda_bcccf014f48068c35cc093594e70c66a___ @ 0x180159A74 (wil--details--ScopeExitFn__lambda_bcccf014f48068c35cc093594e70c66a___--_ScopeExitFn__lambda_bccc.c)
 *     ?ListenerThreadProc@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x18015A8E4 (-ListenerThreadProc@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

PEVENT_TRACE_PROPERTIES __fastcall lambda_bcccf014f48068c35cc093594e70c66a_::operator()(PEVENT_TRACE_PROPERTIES *a1)
{
  TRACEHANDLE v2; // rcx
  signed int v3; // eax
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  PEVENT_TRACE_PROPERTIES result; // rax
  signed int v8; // [rsp+30h] [rbp-58h] BYREF
  char pData[32]; // [rsp+38h] [rbp-50h] BYREF
  signed int *v10; // [rsp+58h] [rbp-30h]
  int v11; // [rsp+60h] [rbp-28h]
  int v12; // [rsp+64h] [rbp-24h]

  v2 = *(_QWORD *)&(*a1)->LogFileMode;
  if ( v2 != -1LL )
  {
    v3 = StopTraceW(v2, 0LL, a1[1]);
    if ( v3 > 0 )
      v3 = (unsigned __int16)v3 | 0x80070000;
    v8 = v3;
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v12 = 0;
      v10 = &v8;
      v11 = 4;
      TlgWrite(v4, &unk_1801D2C84, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  result = *a1;
  *(_QWORD *)&(*a1)->LogFileMode = -1LL;
  return result;
}
