/*
 * XREFs of ?_SubscribeToMediaTransportControlNotifications@CBackStackMusicPlayActivationInfo@@AEAAJPEAUINowPlayingSession@@@Z @ 0x1801EABBC
 * Callers:
 *     ?OnChange@CBackStackMusicPlayActivationInfo@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x1801E9010 (-OnChange@CBackStackMusicPlayActivationInfo@@UEAAJW4NowPlayingSessionManagerNotificationType@@PE.c)
 *     ?PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z @ 0x1801E93A0 (-PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800733A8 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_qd @ 0x1801EB3D0 (WPP_SF_qd.c)
 */

__int64 __fastcall CBackStackMusicPlayActivationInfo::_SubscribeToMediaTransportControlNotifications(
        CBackStackMusicPlayActivationInfo *this,
        INowPlayingSession *pNowPlayingSession)
{
  __int64 v4; // rdx
  int _a2; // ebx
  Microsoft::WRL::ComPtr<IMediaPlaybackDataSource> spMediaTransportControls; // [rsp+48h] [rbp+10h] BYREF

  spMediaTransportControls.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMediaTransportControls);
  _a2 = pNowPlayingSession->ActivateMediaPlaybackDataSource(
          pNowPlayingSession,
          (IMediaPlaybackDataSource **)&spMediaTransportControls);
  if ( _a2 >= 0 )
  {
    _a2 = AgileGitPtr::Initialize(
            &this->_gpMediaTransportControls,
            v4,
            &GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6,
            spMediaTransportControls.ptr_);
    if ( _a2 >= 0 )
    {
      _a2 = spMediaTransportControls.ptr_->RegisterEventHandler(
              spMediaTransportControls.ptr_,
              (IMediaPlaybackDataChangedEventHandler *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IMediaPlaybackDataChangedEventHandler,Microsoft::WRL::Details::InterfaceList<INowPlayingSessionManagerEventHandler,Microsoft::WRL::Details::Nil> >,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
              &this->_ertTokenMediaTransportControls);
      if ( _a2 < 0 )
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_gpMediaTransportControls);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
      {
        WPP_SF_qd(
          *((_QWORD *)WPP_GLOBAL_Control + 22),
          0x1Au,
          WPP_93ef8e8df5e4325238903493550e4d29_Traceguids,
          this,
          _a2);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMediaTransportControls);
  return (unsigned int)_a2;
}
