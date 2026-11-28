/*
 * XREFs of _lambda_6ed8c218fdb5f8b8682cfde8ad09d102_::operator() @ 0x1800A2780
 * Callers:
 *     wil::details::ScopeExitFn__lambda_6ed8c218fdb5f8b8682cfde8ad09d102___::_ScopeExitFn__lambda_6ed8c218fdb5f8b8682cfde8ad09d102___ @ 0x1800A21B0 (wil--details--ScopeExitFn__lambda_6ed8c218fdb5f8b8682cfde8ad09d102___--_ScopeExitFn__lambda_6ed8.c)
 *     ?ForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJEHH@Z @ 0x1800A5F14 (-ForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJEHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

void lambda_6ed8c218fdb5f8b8682cfde8ad09d102_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
      TlgWrite(v0, &unk_1801E37E1, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
