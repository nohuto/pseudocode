/*
 * XREFs of _lambda_201cfbd5934b472e6bc8ae5af40e714d_::operator() @ 0x1800F654C
 * Callers:
 *     wil::details::ScopeExitFn__lambda_201cfbd5934b472e6bc8ae5af40e714d___::_ScopeExitFn__lambda_201cfbd5934b472e6bc8ae5af40e714d___ @ 0x1800F60A8 (wil--details--ScopeExitFn__lambda_201cfbd5934b472e6bc8ae5af40e714d___--_ScopeExitFn__lambda_201c.c)
 *     ?ForceUpload@CUtcApiManager@Diagnostics@Microsoft@@QEAAJEHH@Z @ 0x1800F86C8 (-ForceUpload@CUtcApiManager@Diagnostics@Microsoft@@QEAAJEHH@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void lambda_201cfbd5934b472e6bc8ae5af40e714d_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)hProvider > 4 )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10001uLL) )
      TlgWrite(v0, &unk_1801CC7FC, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
