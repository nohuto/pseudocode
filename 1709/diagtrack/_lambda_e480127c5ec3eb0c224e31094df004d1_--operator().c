/*
 * XREFs of _lambda_e480127c5ec3eb0c224e31094df004d1_::operator() @ 0x180134A84
 * Callers:
 *     wil::details::ScopeExitFn__lambda_e480127c5ec3eb0c224e31094df004d1___::_ScopeExitFn__lambda_e480127c5ec3eb0c224e31094df004d1___ @ 0x180134A6C (wil--details--ScopeExitFn__lambda_e480127c5ec3eb0c224e31094df004d1___--_ScopeExitFn__lambda_e480.c)
 *     ?Create@ITriggerDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@PEBG@Z @ 0x180134B00 (-Create@ITriggerDef@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VITriggerDef@Diagnostics@Microsoft@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

void lambda_e480127c5ec3eb0c224e31094df004d1_::operator()()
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
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801EA3CF, v1, v2, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
