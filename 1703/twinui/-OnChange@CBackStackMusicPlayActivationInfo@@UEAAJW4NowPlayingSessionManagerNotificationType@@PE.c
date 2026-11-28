/*
 * XREFs of ?OnChange@CBackStackMusicPlayActivationInfo@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x1801E9010
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1801E8924 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_1801E8924.c)
 *     ?_CheckValidAndUnsubscribeToSessionManagerNotifications@CBackStackMusicPlayActivationInfo@@AEAAJPEAUINowPlayingSessionManager@@@Z @ 0x1801EA0CC (-_CheckValidAndUnsubscribeToSessionManagerNotifications@CBackStackMusicPlayActivationInfo@@AEAAJ.c)
 *     ?_CompleteFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1801EA22C (-_CompleteFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ.c)
 *     ?_GetNowPlayingSessionManager@@YAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x1801EA718 (-_GetNowPlayingSessionManager@@YAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 *     ?_SubscribeToMediaTransportControlNotifications@CBackStackMusicPlayActivationInfo@@AEAAJPEAUINowPlayingSession@@@Z @ 0x1801EABBC (-_SubscribeToMediaTransportControlNotifications@CBackStackMusicPlayActivationInfo@@AEAAJPEAUINow.c)
 *     WPP_SF_qdd @ 0x1801EB480 (WPP_SF_qdd.c)
 *     ?GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z @ 0x1804C5680 (-GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z.c)
 */

__int64 __fastcall CBackStackMusicPlayActivationInfo::OnChange(
        CBackStackMusicPlayActivationInfo *this,
        unsigned int ntNotification,
        INowPlayingSessionInfo *pInfo,
        const wchar_t *__formal)
{
  unsigned __int16 v7; // dx
  int Logger; // ebx
  INowPlayingSessionManager *ptr; // rbx
  Microsoft::WRL::ComPtr<INowPlayingSessionManager> spNowPlayingSessionManager; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<INowPlayingSession> spNowPlayingSession; // [rsp+38h] [rbp-28h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+40h] [rbp-20h] BYREF
  unsigned int dwProcessID; // [rsp+90h] [rbp+30h] BYREF

  Logger = pInfo->GetInfo(pInfo, 0LL, &dwProcessID, 0LL);
  if ( Logger >= 0 )
  {
    memset(&spszAppId, 0, sizeof(spszAppId));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
    spszAppId._cchStringData = -1LL;
    spszAppId._cchStringDataCapacity = -1LL;
    Logger = CallerIdentity::GetAppIdFromProcessId(dwProcessID, &spszAppId._pszStringData);
    if ( Logger >= 0
      && ntNotification <= 1
      && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->_lock,
           &spszAppId) == 2 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &BackStackMusicPlay_Playback_Session_Changed);
      spNowPlayingSessionManager.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNowPlayingSessionManager);
      Logger = _GetNowPlayingSessionManager(&spNowPlayingSessionManager.ptr_);
      if ( Logger >= 0
        && CBackStackMusicPlayActivationInfo::_CheckValidAndUnsubscribeToSessionManagerNotifications(
             (CBackStackMusicPlayActivationInfo *)((char *)this - 104),
             spNowPlayingSessionManager.ptr_) >= 0 )
      {
        spNowPlayingSession.ptr_ = 0LL;
        ptr = spNowPlayingSessionManager.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNowPlayingSession);
        Logger = ptr->FindSession(ptr, pInfo, &spNowPlayingSession.ptr_);
        if ( Logger < 0
          || (Logger = CBackStackMusicPlayActivationInfo::_SubscribeToMediaTransportControlNotifications(
                         (CBackStackMusicPlayActivationInfo *)((char *)this - 104),
                         spNowPlayingSession.ptr_),
              Logger < 0) )
        {
          CBackStackMusicPlayActivationInfo::_CompleteFlow((CBackStackMusicPlayActivationInfo *)((char *)this - 104));
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNowPlayingSession);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNowPlayingSessionManager);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
  {
    WPP_SF_qdd(
      *((_QWORD *)WPP_GLOBAL_Control + 22),
      v7,
      WPP_93ef8e8df5e4325238903493550e4d29_Traceguids,
      &this[-1].refCount_,
      ntNotification,
      Logger);
  }
  return (unsigned int)Logger;
}
