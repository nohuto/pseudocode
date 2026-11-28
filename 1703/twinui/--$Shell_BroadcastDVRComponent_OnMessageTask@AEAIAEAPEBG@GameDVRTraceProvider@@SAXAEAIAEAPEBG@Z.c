/*
 * XREFs of ??$Shell_BroadcastDVRComponent_OnMessageTask@AEAIAEAPEBG@GameDVRTraceProvider@@SAXAEAIAEAPEBG@Z @ 0x1801EBEC4
 * Callers:
 *     ?BroadcastDVRComponent_OnMessageTask@GameDVRTraceProvider@@SAXIPEBG@Z @ 0x1801ED514 (-BroadcastDVRComponent_OnMessageTask@GameDVRTraceProvider@@SAXIPEBG@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x1800B3C04 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall GameDVRTraceProvider::Shell_BroadcastDVRComponent_OnMessageTask<unsigned int &,unsigned short const * &>(
        wil::details::static_lazy<GameDVRTraceProvider> *ihkid,
        const wchar_t **HotKeyString)
{
  const wchar_t *v4; // rdx
  const _TlgProvider_t *v5; // r10
  ULONG cData; // r11d
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+30h] [rbp-58h] BYREF

  if ( wil::details::static_lazy<GameDVRTraceProvider>::get(
         ihkid,
         (void (__fastcall *)())lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_)->m_providerHandle->LevelPlus1 > 5 )
  {
    _TlgData[2].Reserved = 0;
    v4 = *HotKeyString;
    _TlgData[2].Size = 4;
    _TlgData[2].Ptr = (unsigned __int64)ihkid;
    TlgCreateWsz(&_TlgData[3], v4);
    TlgWrite(
      v5,
      (char *)&`GameDVRTraceProvider::Shell_BroadcastDVRComponent_OnMessageTask<unsigned int &,unsigned short const * &>'::`4'::_TlgEvent._TlgChannel,
      0LL,
      0LL,
      cData,
      _TlgData);
  }
}
