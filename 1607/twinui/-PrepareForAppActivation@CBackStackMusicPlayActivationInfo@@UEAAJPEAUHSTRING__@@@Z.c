/*
 * XREFs of ?PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z @ 0x1802EF890
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Template_z @ 0x1800830F4 (Template_z.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B4AF0 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_CleanUpFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1802F0858 (-_CleanUpFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ.c)
 *     ?_IsAppInteractive@CBackStackMusicPlayActivationInfo@@AEAA_NPEBG@Z @ 0x1802F0E00 (-_IsAppInteractive@CBackStackMusicPlayActivationInfo@@AEAA_NPEBG@Z.c)
 *     ?_PauseActiveLocalSessionsAndGetAppPlayingSession@CBackStackMusicPlayActivationInfo@@AEAAXPEA_NPEAPEAUINowPlayingSession@@@Z @ 0x1802F0EF0 (-_PauseActiveLocalSessionsAndGetAppPlayingSession@CBackStackMusicPlayActivationInfo@@AEAAXPEA_NP.c)
 *     ?_ShowMediaTransportControlUI@CBackStackMusicPlayActivationInfo@@AEAAJ_N@Z @ 0x1802F106C (-_ShowMediaTransportControlUI@CBackStackMusicPlayActivationInfo@@AEAAJ_N@Z.c)
 *     ?_StartTimer@CBackStackMusicPlayActivationInfo@@AEAAJXZ @ 0x1802F11E8 (-_StartTimer@CBackStackMusicPlayActivationInfo@@AEAAJXZ.c)
 *     ?_SubscribeToMediaTransportControlNotifications@CBackStackMusicPlayActivationInfo@@AEAAJPEAUINowPlayingSession@@@Z @ 0x1802F1290 (-_SubscribeToMediaTransportControlNotifications@CBackStackMusicPlayActivationInfo@@AEAAJPEAUINow.c)
 *     ?_SubscribeToSessionManagerNotifications@CBackStackMusicPlayActivationInfo@@AEAAJXZ @ 0x1802F14B0 (-_SubscribeToSessionManagerNotifications@CBackStackMusicPlayActivationInfo@@AEAAJXZ.c)
 *     WPP_SF_qS @ 0x1802F1A0C (WPP_SF_qS.c)
 */

__int64 __fastcall CBackStackMusicPlayActivationInfo::PrepareForAppActivation(
        CBackStackMusicPlayActivationInfo *this,
        HSTRING a2)
{
  PCWSTR StringRawBuffer; // rax
  const wchar_t **v4; // rsi
  __int64 v5; // r9
  int started; // ebx
  const wchar_t *v7; // r14
  const wchar_t *v8; // rax
  CBackStackMusicPlayActivationInfo *v9; // rcx
  int v10; // eax
  bool v11; // dl
  CBackStackMusicPlayActivationInfo *v12; // rcx
  __int64 v13; // rcx
  void *v15; // [rsp+60h] [rbp+8h] BYREF
  struct INowPlayingSession *v16; // [rsp+70h] [rbp+18h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v4 = (const wchar_t **)((char *)this + 40);
  started = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 40,
              (__int64)StringRawBuffer,
              0xFFFFFFFFFFFFFFFFuLL,
              v5);
  if ( started >= 0 )
  {
    v7 = (const wchar_t *)&pszDefault;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
    {
      v8 = (const wchar_t *)&pszDefault;
      if ( *v4 )
        v8 = *v4;
      WPP_SF_qS(*((_QWORD *)WPP_GLOBAL_Control + 22), (__int64)v8);
    }
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    CBackStackMusicPlayActivationInfo::_PauseActiveLocalSessionsAndGetAppPlayingSession(
      (CBackStackMusicPlayActivationInfo *)((char *)this - 88),
      (bool *)&v15,
      &v16);
    started = CBackStackMusicPlayActivationInfo::_StartTimer((CBackStackMusicPlayActivationInfo *)((char *)this - 88));
    if ( started >= 0 )
    {
      v9 = (CBackStackMusicPlayActivationInfo *)((char *)this - 88);
      v10 = v16
          ? CBackStackMusicPlayActivationInfo::_SubscribeToMediaTransportControlNotifications(v9, v16)
          : CBackStackMusicPlayActivationInfo::_SubscribeToSessionManagerNotifications(v9);
      started = v10;
      if ( v10 < 0 )
        goto LABEL_27;
      started = CBackStackMusicPlayActivationInfo::_ShowMediaTransportControlUI(
                  (CBackStackMusicPlayActivationInfo *)((char *)this - 88),
                  v11);
      if ( started < 0 )
        goto LABEL_27;
      if ( !CBackStackMusicPlayActivationInfo::_IsAppInteractive(v12, *v4) )
      {
        v15 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
        started = AgileGitPtr::CopyLocal(
                    (CBackStackMusicPlayActivationInfo *)((char *)this + 64),
                    &GUID_a64a6c35_3367_439e_a713_93f78e365b7b,
                    &v15);
        if ( started >= 0 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            Template_z(v13, &BackStackMusicPlay_Mark_Interactive, *v4);
          started = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int64))(*(_QWORD *)v15 + 24LL))(
                      v15,
                      *v4,
                      13LL);
          if ( started >= 0 )
          {
            *((_DWORD *)this + 18) = 1;
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
            {
              if ( *v4 )
                v7 = *v4;
              WPP_SF_qS(*((_QWORD *)WPP_GLOBAL_Control + 22), (__int64)v7);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      }
      if ( started < 0 )
LABEL_27:
        CBackStackMusicPlayActivationInfo::_CleanUpFlow((CBackStackMusicPlayActivationInfo *)((char *)this - 88));
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  }
  return (unsigned int)started;
}
