/*
 * XREFs of ?_CheckValidAndUnsubscribeToMediaTransportControlNotifications@CBackStackMusicPlayActivationInfo@@AEAAJXZ @ 0x1801E9FE8
 * Callers:
 *     ?OnMediaPlaybackDataChangedEvent@CBackStackMusicPlayActivationInfo@@UEAAJPEAUIMediaPlaybackDataSource@@W4MediaPlaybackDataChangedEvent@@@Z @ 0x1801E9250 (-OnMediaPlaybackDataChangedEvent@CBackStackMusicPlayActivationInfo@@UEAAJPEAUIMediaPlaybackDataS.c)
 *     ?_CleanUpFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1801EA1A4 (-_CleanUpFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180073428 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_qd @ 0x1801EB3D0 (WPP_SF_qd.c)
 */

__int64 __fastcall CBackStackMusicPlayActivationInfo::_CheckValidAndUnsubscribeToMediaTransportControlNotifications(
        CBackStackMusicPlayActivationInfo *this)
{
  int _a2; // edi
  __int64 v3; // rbx
  AgileGitPtr *p_gpMediaTransportControls; // rsi
  Microsoft::WRL::ComPtr<IMediaPlaybackDataSource> spMediaDataSource; // [rsp+50h] [rbp+8h] BYREF
  EventRegistrationToken ertTokenMediaTransportControls; // [rsp+58h] [rbp+10h]

  ertTokenMediaTransportControls.value = 0LL;
  _a2 = -2147023728;
  v3 = _InterlockedExchange64(&this->_ertTokenMediaTransportControls.value, 0LL);
  if ( v3 )
  {
    p_gpMediaTransportControls = &this->_gpMediaTransportControls;
    if ( this->_gpMediaTransportControls._spAgileReference.ptr_ )
    {
      spMediaDataSource.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMediaDataSource);
      _a2 = AgileGitPtr::CopyLocal(
              p_gpMediaTransportControls,
              &GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6,
              (void **)&spMediaDataSource.ptr_);
      if ( _a2 >= 0 )
        _a2 = ((__int64 (__fastcall *)(IMediaPlaybackDataSource *, __int64))spMediaDataSource.ptr_->UnregisterEventHandler)(
                spMediaDataSource.ptr_,
                v3);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
      {
        WPP_SF_qd(
          *((_QWORD *)WPP_GLOBAL_Control + 22),
          0x1Bu,
          WPP_93ef8e8df5e4325238903493550e4d29_Traceguids,
          this,
          _a2);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_gpMediaTransportControls);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMediaDataSource);
    }
  }
  return (unsigned int)_a2;
}
