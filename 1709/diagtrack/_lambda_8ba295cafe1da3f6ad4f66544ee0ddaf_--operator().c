/*
 * XREFs of _lambda_8ba295cafe1da3f6ad4f66544ee0ddaf_::operator() @ 0x1800A28E4
 * Callers:
 *     wil::details::ScopeExitFn__lambda_8ba295cafe1da3f6ad4f66544ee0ddaf___::_ScopeExitFn__lambda_8ba295cafe1da3f6ad4f66544ee0ddaf___ @ 0x1800A21E0 (wil--details--ScopeExitFn__lambda_8ba295cafe1da3f6ad4f66544ee0ddaf___--_ScopeExitFn__lambda_8ba2.c)
 *     ?IsTraceRunning@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagDIAGTRACK_TRACE_INFORMATION@@PEAW4__MIDL_UtcApiStructures_0005@@@Z @ 0x1800A8284 (-IsTraceRunning@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagDI.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

void lambda_8ba295cafe1da3f6ad4f66544ee0ddaf_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
      TlgWrite(v0, &unk_1801E3925, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
