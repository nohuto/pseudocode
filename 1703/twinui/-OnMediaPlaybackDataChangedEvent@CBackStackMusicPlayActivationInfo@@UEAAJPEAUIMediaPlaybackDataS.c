/*
 * XREFs of ?OnMediaPlaybackDataChangedEvent@CBackStackMusicPlayActivationInfo@@UEAAJPEAUIMediaPlaybackDataSource@@W4MediaPlaybackDataChangedEvent@@@Z @ 0x1801E9250
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_CheckValidAndUnsubscribeToMediaTransportControlNotifications@CBackStackMusicPlayActivationInfo@@AEAAJXZ @ 0x1801E9FE8 (-_CheckValidAndUnsubscribeToMediaTransportControlNotifications@CBackStackMusicPlayActivationInfo.c)
 *     ?_CompleteFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1801EA22C (-_CompleteFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ.c)
 *     WPP_SF_q @ 0x1801EB324 (WPP_SF_q.c)
 *     WPP_SF_qdDd @ 0x1801EB414 (WPP_SF_qdDd.c)
 */

__int64 __fastcall CBackStackMusicPlayActivationInfo::OnMediaPlaybackDataChangedEvent(
        CBackStackMusicPlayActivationInfo *this,
        IMediaPlaybackDataSource *pSource,
        const _GUID *dcEvent)
{
  int id; // edi
  int _a4; // esi
  unsigned int Logger; // eax
  unsigned int v8; // ebp
  CBackStackMusicPlayActivationInfo *v9; // rbx
  MediaPlaybackInfo mpInfo; // [rsp+40h] [rbp-48h] BYREF

  id = 0;
  _a4 = (int)dcEvent;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &BackStackMusicPlay_Playback_Started);
  if ( _a4 )
  {
    if ( _a4 == 1 )
      _InterlockedOr(
        (volatile signed __int32 *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<INowPlayingSessionManagerEventHandler,Microsoft::WRL::Details::Nil>,1,0>,
        1u);
  }
  else
  {
    id = pSource->GetMediaPlaybackInfo(pSource, &mpInfo);
    if ( id >= 0 && (mpInfo.propsValid & 2) != 0 && mpInfo.playbackState == MediaPlaybackState_Playing )
      _InterlockedOr(
        (volatile signed __int32 *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<INowPlayingSessionManagerEventHandler,Microsoft::WRL::Details::Nil>,1,0>,
        2u);
  }
  Logger = _InterlockedCompareExchange(
             (volatile signed __int32 *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<INowPlayingSessionManagerEventHandler,Microsoft::WRL::Details::Nil>,1,0>,
             128,
             3);
  v8 = Logger;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
  {
    WPP_SF_qdDd(
      *((_QWORD *)WPP_GLOBAL_Control + 22),
      (unsigned __int16)pSource,
      dcEvent,
      &this[-1]._spszBackStackAppUserModelId,
      _a4,
      Logger,
      id);
  }
  if ( v8 == 3 )
  {
    v9 = (CBackStackMusicPlayActivationInfo *)((char *)this - 96);
    if ( CBackStackMusicPlayActivationInfo::_CheckValidAndUnsubscribeToMediaTransportControlNotifications(v9) >= 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 22), 0x18u, WPP_93ef8e8df5e4325238903493550e4d29_Traceguids, v9);
      }
      CBackStackMusicPlayActivationInfo::_CompleteFlow(v9);
    }
  }
  return (unsigned int)id;
}
