/*
 * XREFs of ?_UnsubscribeToNowPlayingSessionManagerNotifications@CMediaPlaybackDataSourceService@@AEAAXXZ @ 0x1802F1570
 * Callers:
 *     ??_ECMediaPlaybackDataSourceService@@EEAAPEAXI@Z @ 0x1802EE900 (--_ECMediaPlaybackDataSourceService@@EEAAPEAXI@Z.c)
 *     ?OnChange@CMediaPlaybackDataSourceService@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x1802EF6B0 (-OnChange@CMediaPlaybackDataSourceService@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_q @ 0x1802A9738 (WPP_SF_q.c)
 *     ?_GetNowPlayingSessionManager@@YAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x1802F0DD0 (-_GetNowPlayingSessionManager@@YAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 */

void __fastcall CMediaPlaybackDataSourceService::_UnsubscribeToNowPlayingSessionManagerNotifications(
        CMediaPlaybackDataSourceService *this)
{
  __int64 v2; // rbx
  LPVOID ppv; // [rsp+30h] [rbp+8h] BYREF
  __int64 v4; // [rsp+38h] [rbp+10h]

  v4 = 0LL;
  v2 = _InterlockedExchange64((volatile __int64 *)this + 6, 0LL);
  if ( v2 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( _GetNowPlayingSessionManager(&ppv) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 112LL))(ppv, v2);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 22), 0x11u, &WPP_93ef8e8df5e4325238903493550e4d29_Traceguids, this);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
}
