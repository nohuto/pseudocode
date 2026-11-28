/*
 * XREFs of _lambda_dadee9df6349d4d23b4607cc654352f1_::operator() @ 0x1800B5C34
 * Callers:
 *     wil::details::ScopeExitFn__lambda_dadee9df6349d4d23b4607cc654352f1___::_ScopeExitFn__lambda_dadee9df6349d4d23b4607cc654352f1___ @ 0x1800B5C1C (wil--details--ScopeExitFn__lambda_dadee9df6349d4d23b4607cc654352f1___--_ScopeExitFn__lambda_dade.c)
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@PEBG@Z @ 0x1800B5D6C (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

void lambda_dadee9df6349d4d23b4607cc654352f1_::operator()()
{
  LPCWSTR **v0; // r9
  LPCGUID v1; // r8
  LPCGUID v2; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v4[16]; // [rsp+50h] [rbp-28h] BYREF

  if ( hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v4, **v0);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E4096, v1, v2, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
