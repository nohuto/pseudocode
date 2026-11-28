/*
 * XREFs of ?OnChange@CBackStackMusicPlayActivationInfo@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x1802EF4F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1802EEDF8 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_1802EEDF8.c)
 *     ?_CheckValidAndUnsubscribeToSessionManagerNotifications@CBackStackMusicPlayActivationInfo@@AEAAJPEAUINowPlayingSessionManager@@@Z @ 0x1802F077C (-_CheckValidAndUnsubscribeToSessionManagerNotifications@CBackStackMusicPlayActivationInfo@@AEAAJ.c)
 *     ?_CompleteFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1802F08E8 (-_CompleteFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ.c)
 *     ?_GetNowPlayingSessionManager@@YAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x1802F0DD0 (-_GetNowPlayingSessionManager@@YAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 *     ?_SubscribeToMediaTransportControlNotifications@CBackStackMusicPlayActivationInfo@@AEAAJPEAUINowPlayingSession@@@Z @ 0x1802F1290 (-_SubscribeToMediaTransportControlNotifications@CBackStackMusicPlayActivationInfo@@AEAAJPEAUINow.c)
 *     WPP_SF_qdd @ 0x1802F1B00 (WPP_SF_qdd.c)
 *     ?GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z @ 0x18058FDC4 (-GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z.c)
 */

__int64 __fastcall CBackStackMusicPlayActivationInfo::OnChange(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v6; // rdx
  int AppIdFromProcessId; // ebx
  unsigned __int16 **v8; // r8
  LPVOID v9; // rbx
  LPVOID ppv; // [rsp+30h] [rbp-30h] BYREF
  struct INowPlayingSession *v12; // [rsp+38h] [rbp-28h] BYREF
  const WCHAR *v13; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h]
  __int64 v15; // [rsp+50h] [rbp-10h]
  DWORD dwProcessId; // [rsp+90h] [rbp+30h] BYREF

  AppIdFromProcessId = (*(__int64 (__fastcall **)(__int64, _QWORD, DWORD *, _QWORD))(*(_QWORD *)a3 + 24LL))(
                         a3,
                         0LL,
                         &dwProcessId,
                         0LL);
  if ( AppIdFromProcessId >= 0 )
  {
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    v14 = -1LL;
    v15 = -1LL;
    AppIdFromProcessId = CallerIdentity::GetAppIdFromProcessId(dwProcessId, &v13, v8);
    if ( AppIdFromProcessId >= 0
      && a2 <= 1
      && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           (const WCHAR **)(a1 + 24),
           &v13) == 2 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &BackStackMusicPlay_Playback_Session_Changed);
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      AppIdFromProcessId = _GetNowPlayingSessionManager(&ppv);
      if ( AppIdFromProcessId >= 0
        && (int)CBackStackMusicPlayActivationInfo::_CheckValidAndUnsubscribeToSessionManagerNotifications(
                  (CBackStackMusicPlayActivationInfo *)(a1 - 104),
                  (struct INowPlayingSessionManager *)ppv) >= 0 )
      {
        v12 = 0LL;
        v9 = ppv;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
        AppIdFromProcessId = (*(__int64 (__fastcall **)(LPVOID, __int64, struct INowPlayingSession **))(*(_QWORD *)v9 + 64LL))(
                               v9,
                               a3,
                               &v12);
        if ( AppIdFromProcessId < 0
          || (AppIdFromProcessId = CBackStackMusicPlayActivationInfo::_SubscribeToMediaTransportControlNotifications(
                                     (CBackStackMusicPlayActivationInfo *)(a1 - 104),
                                     v12),
              AppIdFromProcessId < 0) )
        {
          CBackStackMusicPlayActivationInfo::_CompleteFlow((CBackStackMusicPlayActivationInfo *)(a1 - 104));
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
  {
    WPP_SF_qdd(
      *((_QWORD *)WPP_GLOBAL_Control + 22),
      v6,
      &WPP_93ef8e8df5e4325238903493550e4d29_Traceguids,
      a1 - 104,
      a2,
      AppIdFromProcessId);
  }
  return (unsigned int)AppIdFromProcessId;
}
