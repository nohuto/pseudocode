/*
 * XREFs of ?_CheckValidAndUnsubscribeToSessionManagerNotifications@CBackStackMusicPlayActivationInfo@@AEAAJPEAUINowPlayingSessionManager@@@Z @ 0x1801EA0CC
 * Callers:
 *     ?OnChange@CBackStackMusicPlayActivationInfo@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x1801E9010 (-OnChange@CBackStackMusicPlayActivationInfo@@UEAAJW4NowPlayingSessionManagerNotificationType@@PE.c)
 *     ?_CleanUpFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1801EA1A4 (-_CleanUpFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_GetNowPlayingSessionManager@@YAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x1801EA718 (-_GetNowPlayingSessionManager@@YAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 *     WPP_SF_qd @ 0x1801EB3D0 (WPP_SF_qd.c)
 */

__int64 __fastcall CBackStackMusicPlayActivationInfo::_CheckValidAndUnsubscribeToSessionManagerNotifications(
        CBackStackMusicPlayActivationInfo *this,
        INowPlayingSessionManager *pNowPlayingSessionManager)
{
  int _a2; // edi
  __int64 v4; // rbx
  INowPlayingSessionManager *ptr; // rcx
  Microsoft::WRL::ComPtr<INowPlayingSessionManager> spNowPlayingSessionManager; // [rsp+40h] [rbp+8h] BYREF
  EventRegistrationToken ertTokenNowPlayingSessionManager; // [rsp+50h] [rbp+18h]

  ertTokenNowPlayingSessionManager.value = 0LL;
  _a2 = -2147023728;
  v4 = _InterlockedExchange64(&this->_ertTokenNowPlayingSessionManager.value, 0LL);
  if ( !v4 )
    return (unsigned int)_a2;
  spNowPlayingSessionManager.ptr_ = pNowPlayingSessionManager;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spNowPlayingSessionManager);
  ptr = spNowPlayingSessionManager.ptr_;
  if ( !spNowPlayingSessionManager.ptr_ )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNowPlayingSessionManager);
    _a2 = _GetNowPlayingSessionManager(&spNowPlayingSessionManager.ptr_);
    if ( _a2 < 0 )
      goto LABEL_6;
    ptr = spNowPlayingSessionManager.ptr_;
  }
  _a2 = ((__int64 (__fastcall *)(INowPlayingSessionManager *, __int64))ptr->UnregisterEventHandler)(ptr, v4);
LABEL_6:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
  {
    WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 22), 0x1Du, WPP_93ef8e8df5e4325238903493550e4d29_Traceguids, this, _a2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNowPlayingSessionManager);
  return (unsigned int)_a2;
}
