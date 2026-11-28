/*
 * XREFs of _lambda_97ce91bae80f222a94fc74460589ec61_::operator() @ 0x1801412A4
 * Callers:
 *     wil::details::ScopeExitFn__lambda_97ce91bae80f222a94fc74460589ec61___::_ScopeExitFn__lambda_97ce91bae80f222a94fc74460589ec61___ @ 0x18014117C (wil--details--ScopeExitFn__lambda_97ce91bae80f222a94fc74460589ec61___--_ScopeExitFn__lambda_97ce.c)
 *     ?Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x1801419B0 (-Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

void lambda_97ce91bae80f222a94fc74460589ec61_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      TlgWrite(v0, &unk_1801EA90D, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
