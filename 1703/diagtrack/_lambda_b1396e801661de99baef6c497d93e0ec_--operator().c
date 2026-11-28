/*
 * XREFs of _lambda_b1396e801661de99baef6c497d93e0ec_::operator() @ 0x1800F67B4
 * Callers:
 *     wil::details::ScopeExitFn__lambda_b1396e801661de99baef6c497d93e0ec___::_ScopeExitFn__lambda_b1396e801661de99baef6c497d93e0ec___ @ 0x1800F6108 (wil--details--ScopeExitFn__lambda_b1396e801661de99baef6c497d93e0ec___--_ScopeExitFn__lambda_b139.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void lambda_b1396e801661de99baef6c497d93e0ec_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)hProvider > 4 )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10001uLL) )
      TlgWrite(v0, &unk_1801CCA15, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
