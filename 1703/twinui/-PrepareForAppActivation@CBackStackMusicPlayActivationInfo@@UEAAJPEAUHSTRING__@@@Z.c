/*
 * XREFs of ?PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z @ 0x1801E93A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Template_z @ 0x180043A58 (Template_z.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180073428 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_CleanUpFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1801EA1A4 (-_CleanUpFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ.c)
 *     ?_IsAppInteractive@CBackStackMusicPlayActivationInfo@@AEAA_NPEBG@Z @ 0x1801EA740 (-_IsAppInteractive@CBackStackMusicPlayActivationInfo@@AEAA_NPEBG@Z.c)
 *     ?_PauseActiveLocalSessionsAndGetAppPlayingSession@CBackStackMusicPlayActivationInfo@@AEAAXPEA_NPEAPEAUINowPlayingSession@@@Z @ 0x1801EA828 (-_PauseActiveLocalSessionsAndGetAppPlayingSession@CBackStackMusicPlayActivationInfo@@AEAAXPEA_NP.c)
 *     ?_ShowMediaTransportControlUI@CBackStackMusicPlayActivationInfo@@AEAAJ_N@Z @ 0x1801EA99C (-_ShowMediaTransportControlUI@CBackStackMusicPlayActivationInfo@@AEAAJ_N@Z.c)
 *     ?_StartTimer@CBackStackMusicPlayActivationInfo@@AEAAJXZ @ 0x1801EAB18 (-_StartTimer@CBackStackMusicPlayActivationInfo@@AEAAJXZ.c)
 *     ?_SubscribeToMediaTransportControlNotifications@CBackStackMusicPlayActivationInfo@@AEAAJPEAUINowPlayingSession@@@Z @ 0x1801EABBC (-_SubscribeToMediaTransportControlNotifications@CBackStackMusicPlayActivationInfo@@AEAAJPEAUINow.c)
 *     ?_SubscribeToSessionManagerNotifications@CBackStackMusicPlayActivationInfo@@AEAAJXZ @ 0x1801EAD84 (-_SubscribeToSessionManagerNotifications@CBackStackMusicPlayActivationInfo@@AEAAJXZ.c)
 *     WPP_SF_qS @ 0x1801EB358 (WPP_SF_qS.c)
 */

__int64 __fastcall CBackStackMusicPlayActivationInfo::PrepareForAppActivation(
        CBackStackMusicPlayActivationInfo *this,
        HSTRING hstrAppUserModelId)
{
  const wchar_t *StringRawBuffer; // rax
  const wchar_t **p_spunkDirectSite; // rsi
  int started; // ebx
  const unsigned __int16 *v6; // r14
  const unsigned __int16 *_a2; // rax
  CBackStackMusicPlayActivationInfo *v8; // rcx
  HRESULT v9; // eax
  bool v10; // dl
  CBackStackMusicPlayActivationInfo *v11; // rcx
  unsigned __int64 v12; // rcx
  Microsoft::WRL::ComPtr<IBackStackApplicationNotification> spPlaybackManager; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<INowPlayingSession> spAppSession; // [rsp+70h] [rbp+18h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(hstrAppUserModelId, 0LL);
  p_spunkDirectSite = (const wchar_t **)&this->_spunkDirectSite;
  started = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->_spunkDirectSite,
              StringRawBuffer,
              0xFFFFFFFFFFFFFFFFuLL);
  if ( started >= 0 )
  {
    v6 = pszStatus;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
    {
      _a2 = pszStatus;
      if ( *p_spunkDirectSite )
        _a2 = *p_spunkDirectSite;
      WPP_SF_qS(
        *((_QWORD *)WPP_GLOBAL_Control + 22),
        0x13u,
        WPP_93ef8e8df5e4325238903493550e4d29_Traceguids,
        &this[-1]._spszBackStackAppUserModelId._cchStringData,
        _a2);
    }
    spAppSession.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppSession);
    CBackStackMusicPlayActivationInfo::_PauseActiveLocalSessionsAndGetAppPlayingSession(
      (CBackStackMusicPlayActivationInfo *)((char *)this - 88),
      (bool *)&spPlaybackManager,
      &spAppSession.ptr_);
    started = CBackStackMusicPlayActivationInfo::_StartTimer((CBackStackMusicPlayActivationInfo *)((char *)this - 88));
    if ( started >= 0 )
    {
      v8 = (CBackStackMusicPlayActivationInfo *)((char *)this - 88);
      v9 = spAppSession.ptr_
         ? CBackStackMusicPlayActivationInfo::_SubscribeToMediaTransportControlNotifications(v8, spAppSession.ptr_)
         : CBackStackMusicPlayActivationInfo::_SubscribeToSessionManagerNotifications(v8);
      started = v9;
      if ( v9 < 0 )
        goto LABEL_27;
      started = CBackStackMusicPlayActivationInfo::_ShowMediaTransportControlUI(
                  (CBackStackMusicPlayActivationInfo *)((char *)this - 88),
                  v10);
      if ( started < 0 )
        goto LABEL_27;
      if ( !CBackStackMusicPlayActivationInfo::_IsAppInteractive(v11, *p_spunkDirectSite) )
      {
        spPlaybackManager.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPlaybackManager);
        started = AgileGitPtr::CopyLocal(
                    (AgileGitPtr *)&this->marshaller_,
                    &GUID_a64a6c35_3367_439e_a713_93f78e365b7b,
                    (void **)&spPlaybackManager.ptr_);
        if ( started >= 0 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
            Template_z(v12, &BackStackMusicPlay_Mark_Interactive, *p_spunkDirectSite);
          started = spPlaybackManager.ptr_->ApplicationChanged(
                      spPlaybackManager.ptr_,
                      *p_spunkDirectSite,
                      IAC_INTERACTIVE);
          if ( started >= 0 )
          {
            LODWORD(this->_hwnd) = 1;
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
            {
              if ( *p_spunkDirectSite )
                v6 = *p_spunkDirectSite;
              WPP_SF_qS(
                *((_QWORD *)WPP_GLOBAL_Control + 22),
                0x14u,
                WPP_93ef8e8df5e4325238903493550e4d29_Traceguids,
                &this[-1]._spszBackStackAppUserModelId._cchStringData,
                v6);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPlaybackManager);
      }
      if ( started < 0 )
LABEL_27:
        CBackStackMusicPlayActivationInfo::_CleanUpFlow((CBackStackMusicPlayActivationInfo *)((char *)this - 88));
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppSession);
  }
  return (unsigned int)started;
}
