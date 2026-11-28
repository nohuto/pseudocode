/*
 * XREFs of _lambda_e36b7a3d7a0f027467e906a1ce2bf8f3_::operator() @ 0x1800AC1C8
 * Callers:
 *     wil::details::ScopeExitFn__lambda_e36b7a3d7a0f027467e906a1ce2bf8f3___::_ScopeExitFn__lambda_e36b7a3d7a0f027467e906a1ce2bf8f3___ @ 0x1800AC068 (wil--details--ScopeExitFn__lambda_e36b7a3d7a0f027467e906a1ce2bf8f3___--_ScopeExitFn__lambda_e36b.c)
 *     ?SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800ACE8C (-SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?SignalShutdown@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800ACDF8 (-SignalShutdown@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void lambda_e36b7a3d7a0f027467e906a1ce2bf8f3_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8010uLL) )
    TlgWrite(v0, &unk_1801E3DF9, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  Microsoft::Diagnostics::LifetimeManager::SignalShutdown((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
}
