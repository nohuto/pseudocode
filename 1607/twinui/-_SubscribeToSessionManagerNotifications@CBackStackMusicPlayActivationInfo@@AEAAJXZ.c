/*
 * XREFs of ?_SubscribeToSessionManagerNotifications@CBackStackMusicPlayActivationInfo@@AEAAJXZ @ 0x1802F14B0
 * Callers:
 *     ?PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z @ 0x1802EF890 (-PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_qd @ 0x18029373C (WPP_SF_qd.c)
 *     ?_GetNowPlayingSessionManager@@YAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x1802F0DD0 (-_GetNowPlayingSessionManager@@YAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 */

__int64 __fastcall CBackStackMusicPlayActivationInfo::_SubscribeToSessionManagerNotifications(
        CBackStackMusicPlayActivationInfo *this)
{
  char *v2; // rbx
  HRESULT NowPlayingSessionManager; // esi
  HRESULT v5; // [rsp+20h] [rbp-18h]
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  NowPlayingSessionManager = _GetNowPlayingSessionManager(&ppv);
  if ( NowPlayingSessionManager >= 0 )
  {
    if ( this )
      v2 = (char *)this + 104;
    NowPlayingSessionManager = (*(__int64 (__fastcall **)(LPVOID, char *, char *))(*(_QWORD *)ppv + 104LL))(
                                 ppv,
                                 v2,
                                 (char *)this + 176);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
  {
    v5 = NowPlayingSessionManager;
    WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 22), 0x1Cu, &WPP_93ef8e8df5e4325238903493550e4d29_Traceguids, this, v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)NowPlayingSessionManager;
}
