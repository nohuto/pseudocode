/*
 * XREFs of ??$Shell_BroadcastDVRComponent_RefreshGameListsTask@AEA_NAEA_N@GameDVRTraceProvider@@SAXAEA_N0@Z @ 0x1801EC098
 * Callers:
 *     ?BroadcastDVRComponent_RefreshGameListsTask@GameDVRTraceProvider@@SAX_N0@Z @ 0x1801ED82C (-BroadcastDVRComponent_RefreshGameListsTask@GameDVRTraceProvider@@SAX_N0@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x1800B3C04 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall GameDVRTraceProvider::Shell_BroadcastDVRComponent_RefreshGameListsTask<bool &,bool &>(
        wil::details::static_lazy<GameDVRTraceProvider> *fHistoricalCaptureOffToOn,
        bool *fGameAppInFocus)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+30h] [rbp-68h] BYREF

  m_providerHandle = wil::details::static_lazy<GameDVRTraceProvider>::get(
                       fHistoricalCaptureOffToOn,
                       (void (__fastcall *)())lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    _TlgData[2].Reserved = 0;
    _TlgData[3].Reserved = 0;
    _TlgData[2].Size = 1;
    _TlgData[3].Size = 1;
    _TlgData[2].Ptr = (unsigned __int64)fHistoricalCaptureOffToOn;
    _TlgData[3].Ptr = (unsigned __int64)fGameAppInFocus;
    TlgWrite(
      m_providerHandle,
      (char *)&`GameDVRTraceProvider::Shell_BroadcastDVRComponent_RefreshGameListsTask<bool &,bool &>'::`4'::_TlgEvent._TlgChannel,
      0LL,
      0LL,
      4u,
      _TlgData);
  }
}
