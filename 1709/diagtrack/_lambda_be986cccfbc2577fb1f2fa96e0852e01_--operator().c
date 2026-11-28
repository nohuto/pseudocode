/*
 * XREFs of _lambda_be986cccfbc2577fb1f2fa96e0852e01_::operator() @ 0x1800A2948
 * Callers:
 *     wil::details::ScopeExitFn__lambda_be986cccfbc2577fb1f2fa96e0852e01___::_ScopeExitFn__lambda_be986cccfbc2577fb1f2fa96e0852e01___ @ 0x1800A21F8 (wil--details--ScopeExitFn__lambda_be986cccfbc2577fb1f2fa96e0852e01___--_ScopeExitFn__lambda_be98.c)
 *     ?GetActiveTraceInfo@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEAUtagDIAGTRACK_TRACE_INFORMATION@@@Z @ 0x1800A64D0 (-GetActiveTraceInfo@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PE.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

void lambda_be986cccfbc2577fb1f2fa96e0852e01_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
      TlgWrite(v0, &unk_1801E3861, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
