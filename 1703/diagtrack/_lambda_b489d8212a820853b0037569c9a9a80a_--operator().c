/*
 * XREFs of _lambda_b489d8212a820853b0037569c9a9a80a_::operator() @ 0x1800F6818
 * Callers:
 *     wil::details::ScopeExitFn__lambda_b489d8212a820853b0037569c9a9a80a___::_ScopeExitFn__lambda_b489d8212a820853b0037569c9a9a80a___ @ 0x1800F6120 (wil--details--ScopeExitFn__lambda_b489d8212a820853b0037569c9a9a80a___--_ScopeExitFn__lambda_b489.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void lambda_b489d8212a820853b0037569c9a9a80a_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)hProvider > 4 )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10001uLL) )
      TlgWrite(v0, &unk_1801CC564, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
