/*
 * XREFs of _lambda_a013d2c38610b8e6a3961c6a439451e2_::operator() @ 0x1800F6750
 * Callers:
 *     wil::details::ScopeExitFn__lambda_a013d2c38610b8e6a3961c6a439451e2___::_ScopeExitFn__lambda_a013d2c38610b8e6a3961c6a439451e2___ @ 0x1800F60F0 (wil--details--ScopeExitFn__lambda_a013d2c38610b8e6a3961c6a439451e2___--_ScopeExitFn__lambda_a013.c)
 *     ?IsTraceRunning@CUtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagDIAGTRACK_TRACE_INFORMATION@@PEAW4__MIDL_UtcApiStructures_0004@@@Z @ 0x1800F9D30 (-IsTraceRunning@CUtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagD.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void lambda_a013d2c38610b8e6a3961c6a439451e2_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)hProvider > 4 )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10001uLL) )
      TlgWrite(v0, &unk_1801CC940, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
