/*
 * XREFs of _lambda_640dae1984804fbb1e203f9ae828b5b3_::operator() @ 0x1800A271C
 * Callers:
 *     wil::details::ScopeExitFn__lambda_640dae1984804fbb1e203f9ae828b5b3___::_ScopeExitFn__lambda_640dae1984804fbb1e203f9ae828b5b3___ @ 0x1800A2198 (wil--details--ScopeExitFn__lambda_640dae1984804fbb1e203f9ae828b5b3___--_ScopeExitFn__lambda_640d.c)
 *     ?GetActiveTraceRuntime@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEA_K1@Z @ 0x1800A67F4 (-GetActiveTraceRuntime@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

void lambda_640dae1984804fbb1e203f9ae828b5b3_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
      TlgWrite(v0, &unk_1801E38BF, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
