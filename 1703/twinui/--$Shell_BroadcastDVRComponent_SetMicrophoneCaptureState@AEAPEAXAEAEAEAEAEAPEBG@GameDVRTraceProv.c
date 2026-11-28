/*
 * XREFs of ??$Shell_BroadcastDVRComponent_SetMicrophoneCaptureState@AEAPEAXAEAEAEAEAEAPEBG@GameDVRTraceProvider@@SAXAEAPEAXAEAE1AEAPEBG@Z @ 0x1801EC30C
 * Callers:
 *     ?BroadcastDVRComponent_SetMicrophoneCaptureState@GameDVRTraceProvider@@SAXPEAXEEPEBG@Z @ 0x1801EDD00 (-BroadcastDVRComponent_SetMicrophoneCaptureState@GameDVRTraceProvider@@SAXPEAXEEPEBG@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x1800B3C04 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall GameDVRTraceProvider::Shell_BroadcastDVRComponent_SetMicrophoneCaptureState<void * &,unsigned char &,unsigned char &,unsigned short const * &>(
        wil::details::static_lazy<GameDVRTraceProvider> *hWnd,
        unsigned __int8 *fBroadcastMode,
        unsigned __int8 *fMicrochoneEnabled,
        const wchar_t **result)
{
  const wchar_t *v8; // rdx
  const _TlgProvider_t *v9; // r10
  _EVENT_DATA_DESCRIPTOR _TlgData[6]; // [rsp+30h] [rbp-78h] BYREF

  if ( wil::details::static_lazy<GameDVRTraceProvider>::get(
         hWnd,
         (void (__fastcall *)())lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_)->m_providerHandle->LevelPlus1 > 5 )
  {
    v8 = *result;
    _TlgData[2].Ptr = (unsigned __int64)hWnd;
    *(_QWORD *)&_TlgData[2].Size = 8LL;
    _TlgData[3].Ptr = (unsigned __int64)fBroadcastMode;
    *(_QWORD *)&_TlgData[3].Size = 1LL;
    _TlgData[4].Ptr = (unsigned __int64)fMicrochoneEnabled;
    *(_QWORD *)&_TlgData[4].Size = 1LL;
    TlgCreateWsz(&_TlgData[5], v8);
    TlgWrite(
      v9,
      (char *)&`GameDVRTraceProvider::Shell_BroadcastDVRComponent_SetMicrophoneCaptureState<void * &,unsigned char &,unsigned char &,unsigned short const * &>'::`4'::_TlgEvent._TlgChannel,
      0LL,
      0LL,
      6u,
      _TlgData);
  }
}
