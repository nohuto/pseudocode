/*
 * XREFs of ?GameExit@BroadcastDVRTraceProvider@@SAXXZ @ 0x1801CE798
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18003A8A0 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?get@?$static_lazy@VBroadcastDVRTraceProvider@@@details@wil@@QEAAPEAVBroadcastDVRTraceProvider@@P6AXXZ@Z @ 0x1800B06D4 (-get@-$static_lazy@VBroadcastDVRTraceProvider@@@details@wil@@QEAAPEAVBroadcastDVRTraceProvider@@.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall BroadcastDVRTraceProvider::GameExit(wil::details::static_lazy<BroadcastDVRTraceProvider> *a1)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v2; // rcx
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+30h] [rbp-38h] BYREF

  m_providerHandle = wil::details::static_lazy<BroadcastDVRTraceProvider>::get(
                       a1,
                       (void (__fastcall *)())lambda_834c0077cad59c9dc0a3a987d1005045_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(m_providerHandle, 0x200000000000uLL) )
      TlgWrite(v2, (char *)&`BroadcastDVRTraceProvider::GameExit'::`4'::_TlgEvent._TlgChannel, 0LL, 0LL, 2u, _TlgData);
  }
}
