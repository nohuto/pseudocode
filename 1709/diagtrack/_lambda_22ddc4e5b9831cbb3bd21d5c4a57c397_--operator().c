/*
 * XREFs of _lambda_22ddc4e5b9831cbb3bd21d5c4a57c397_::operator() @ 0x1800E7168
 * Callers:
 *     wil::details::ScopeExitFn__lambda_22ddc4e5b9831cbb3bd21d5c4a57c397___::_ScopeExitFn__lambda_22ddc4e5b9831cbb3bd21d5c4a57c397___ @ 0x1800E7150 (wil--details--ScopeExitFn__lambda_22ddc4e5b9831cbb3bd21d5c4a57c397___--_ScopeExitFn__lambda_22dd.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

void lambda_22ddc4e5b9831cbb3bd21d5c4a57c397_::operator()()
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
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E675D, v1, v2, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
