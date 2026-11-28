/*
 * XREFs of ??$Shell_BroadcastDVRComponent_OnAddRemoveGameTask@AEAPEAXAEAK@GameDVRTraceProvider@@SAXAEAPEAXAEAK@Z @ 0x1801CC1F0
 * Callers:
 *     ?BroadcastDVRComponent_OnAddRemoveGameTask@GameDVRTraceProvider@@SAXPEAXK@Z @ 0x1801CD710 (-BroadcastDVRComponent_OnAddRemoveGameTask@GameDVRTraceProvider@@SAXPEAXK@Z.c)
 * Callees:
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x180062BA4 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall GameDVRTraceProvider::Shell_BroadcastDVRComponent_OnAddRemoveGameTask<void * &,unsigned long &>(
        wil::details::static_lazy<GameDVRTraceProvider> *hWnd,
        unsigned int *notificationToInvoke)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+30h] [rbp-58h] BYREF

  m_providerHandle = wil::details::static_lazy<GameDVRTraceProvider>::get(
                       hWnd,
                       (void (__fastcall *)())lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    _TlgData[2].Reserved = 0;
    _TlgData[3].Reserved = 0;
    _TlgData[3].Size = 4;
    _TlgData[2].Ptr = (unsigned __int64)hWnd;
    _TlgData[2].Size = 8;
    _TlgData[3].Ptr = (unsigned __int64)notificationToInvoke;
    TlgWrite(
      m_providerHandle,
      (char *)&`GameDVRTraceProvider::Shell_BroadcastDVRComponent_OnAddRemoveGameTask<void * &,unsigned long &>'::`4'::_TlgEvent._TlgChannel,
      0LL,
      0LL,
      4u,
      _TlgData);
  }
}
