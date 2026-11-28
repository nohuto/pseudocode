/*
 * XREFs of _lambda_c17530b37cfb7ee29a8476d917c42a21_::operator() @ 0x1800F695C
 * Callers:
 *     wil::details::ScopeExitFn__lambda_c17530b37cfb7ee29a8476d917c42a21___::_ScopeExitFn__lambda_c17530b37cfb7ee29a8476d917c42a21___ @ 0x1800F6168 (wil--details--ScopeExitFn__lambda_c17530b37cfb7ee29a8476d917c42a21___--_ScopeExitFn__lambda_c175.c)
 *     ?GetActiveTraceRuntime@CUtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEA_K1@Z @ 0x1800F8D10 (-GetActiveTraceRuntime@CUtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void lambda_c17530b37cfb7ee29a8476d917c42a21_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)hProvider > 4 )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10001uLL) )
      TlgWrite(v0, &unk_1801CC8DA, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
