/*
 * XREFs of ??$Shell_BroadcastDVRComponent_RegistryChangeNotification_OnExit@AEA_NAEA_NAEA_NAEA_N@GameDVRTraceProvider@@SAXAEA_N000@Z @ 0x1800B37B8
 * Callers:
 *     ?BroadcastDVRComponent_RegistryChangeNotification_OnExit@GameDVRTraceProvider@@SAX_N000@Z @ 0x1800B3498 (-BroadcastDVRComponent_RegistryChangeNotification_OnExit@GameDVRTraceProvider@@SAX_N000@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x1800B3C04 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall GameDVRTraceProvider::Shell_BroadcastDVRComponent_RegistryChangeNotification_OnExit<bool &,bool &,bool &,bool &>(
        wil::details::static_lazy<GameDVRTraceProvider> *fGameDVRRegKeyEnabled,
        bool *fHistoricalCaptureEnabled,
        bool *fHistoricalCaptureEnabledOnBattery,
        bool *fHistoricalCaptureEnabledOnWirelessDesktop)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  _EVENT_DATA_DESCRIPTOR _TlgData[6]; // [rsp+30h] [rbp-31h] BYREF
  __int64 v10; // [rsp+90h] [rbp+2Fh]

  m_providerHandle = wil::details::static_lazy<GameDVRTraceProvider>::get(
                       fGameDVRRegKeyEnabled,
                       (void (__fastcall *)())lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    *(_QWORD *)&_TlgData[2].Size = fGameDVRRegKeyEnabled;
    _TlgData[3].Ptr = 1LL;
    *(_QWORD *)&_TlgData[3].Size = fHistoricalCaptureEnabled;
    _TlgData[4].Ptr = 1LL;
    *(_QWORD *)&_TlgData[4].Size = fHistoricalCaptureEnabledOnBattery;
    _TlgData[5].Ptr = 1LL;
    *(_QWORD *)&_TlgData[5].Size = fHistoricalCaptureEnabledOnWirelessDesktop;
    v10 = 1LL;
    TlgWrite(
      m_providerHandle,
      (char *)&`GameDVRTraceProvider::Shell_BroadcastDVRComponent_RegistryChangeNotification_OnExit<bool &,bool &,bool &,bool &>'::`4'::_TlgEvent._TlgChannel,
      0LL,
      0LL,
      6u,
      (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
  }
}
