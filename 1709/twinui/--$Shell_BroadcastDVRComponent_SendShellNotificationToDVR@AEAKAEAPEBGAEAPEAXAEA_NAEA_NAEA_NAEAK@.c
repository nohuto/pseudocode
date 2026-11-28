/*
 * XREFs of ??$Shell_BroadcastDVRComponent_SendShellNotificationToDVR@AEAKAEAPEBGAEAPEAXAEA_NAEA_NAEA_NAEAK@GameDVRTraceProvider@@SAXAEAKAEAPEBGAEAPEAXAEA_N330@Z @ 0x1801CC598
 * Callers:
 *     ?BroadcastDVRComponent_SendShellNotificationToDVR@GameDVRTraceProvider@@SAXKPEBGPEAX_N22K@Z @ 0x1801CDD2C (-BroadcastDVRComponent_SendShellNotificationToDVR@GameDVRTraceProvider@@SAXKPEBGPEAX_N22K@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x180062BA4 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall GameDVRTraceProvider::Shell_BroadcastDVRComponent_SendShellNotificationToDVR<unsigned long &,unsigned short const * &,void * &,bool &,bool &,bool &,unsigned long &>(
        wil::details::static_lazy<GameDVRTraceProvider> *notificationType,
        const wchar_t **pwszNotificationType,
        void **hWnd,
        bool *fIsGame,
        bool *fLaunchOverlay,
        bool *fSendNotificationToDVR,
        unsigned int *dwAppNotificationFlags)
{
  const wchar_t *v11; // rdx
  const _TlgProvider_t *v12; // r10
  _EVENT_DATA_DESCRIPTOR _TlgData[9]; // [rsp+30h] [rbp-71h] BYREF

  if ( wil::details::static_lazy<GameDVRTraceProvider>::get(
         notificationType,
         (void (__fastcall *)())lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_)->m_providerHandle->LevelPlus1 > 5 )
  {
    v11 = *pwszNotificationType;
    _TlgData[2].Ptr = (unsigned __int64)notificationType;
    *(_QWORD *)&_TlgData[2].Size = 4LL;
    TlgCreateWsz(&_TlgData[3], v11);
    _TlgData[6].Ptr = (unsigned __int64)fLaunchOverlay;
    _TlgData[7].Ptr = (unsigned __int64)fSendNotificationToDVR;
    _TlgData[8].Ptr = (unsigned __int64)dwAppNotificationFlags;
    _TlgData[4].Ptr = (unsigned __int64)hWnd;
    *(_QWORD *)&_TlgData[4].Size = 8LL;
    _TlgData[5].Ptr = (unsigned __int64)fIsGame;
    *(_QWORD *)&_TlgData[5].Size = 1LL;
    *(_QWORD *)&_TlgData[6].Size = 1LL;
    *(_QWORD *)&_TlgData[7].Size = 1LL;
    *(_QWORD *)&_TlgData[8].Size = 4LL;
    TlgWrite(
      v12,
      (char *)&`GameDVRTraceProvider::Shell_BroadcastDVRComponent_SendShellNotificationToDVR<unsigned long &,unsigned short const * &,void * &,bool &,bool &,bool &,unsigned long &>'::`4'::_TlgEvent._TlgChannel,
      0LL,
      0LL,
      9u,
      _TlgData);
  }
}
