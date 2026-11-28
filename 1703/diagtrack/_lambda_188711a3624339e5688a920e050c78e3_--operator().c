/*
 * XREFs of _lambda_188711a3624339e5688a920e050c78e3_::operator() @ 0x180102178
 * Callers:
 *     wil::details::ScopeExitFn__lambda_188711a3624339e5688a920e050c78e3___::_ScopeExitFn__lambda_188711a3624339e5688a920e050c78e3___ @ 0x180102058 (wil--details--ScopeExitFn__lambda_188711a3624339e5688a920e050c78e3___--_ScopeExitFn__lambda_1887.c)
 *     ?SocketTransportThreadRoutine@CAgent@Diagnostics@Microsoft@@AEAAJXZ @ 0x180102DF4 (-SocketTransportThreadRoutine@CAgent@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?SignalShutdown@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180102D60 (-SignalShutdown@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void lambda_188711a3624339e5688a920e050c78e3_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    TlgWrite(v0, &unk_1801CD45B, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  Microsoft::Diagnostics::CLifetimeManager::SignalShutdown((Microsoft::Diagnostics::CLifetimeManager *)&gs_lifetimeManager);
}
