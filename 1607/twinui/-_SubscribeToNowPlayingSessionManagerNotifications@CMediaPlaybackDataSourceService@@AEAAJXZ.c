/*
 * XREFs of ?_SubscribeToNowPlayingSessionManagerNotifications@CMediaPlaybackDataSourceService@@AEAAJXZ @ 0x1802F13E4
 * Callers:
 *     ?s_ProfferService@CMediaPlaybackDataSourceService@@SAJPEAUIMediaPlaybackDataSource@@@Z @ 0x1802F161C (-s_ProfferService@CMediaPlaybackDataSourceService@@SAJPEAUIMediaPlaybackDataSource@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_q @ 0x1802A9738 (WPP_SF_q.c)
 *     ?_GetNowPlayingSessionManager@@YAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x1802F0DD0 (-_GetNowPlayingSessionManager@@YAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 */

__int64 __fastcall CMediaPlaybackDataSourceService::_SubscribeToNowPlayingSessionManagerNotifications(
        CMediaPlaybackDataSourceService *this)
{
  char *v1; // rbx
  HRESULT NowPlayingSessionManager; // esi
  LPVOID ppv; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+48h] [rbp+10h]

  v1 = 0LL;
  v6 = 0LL;
  NowPlayingSessionManager = 0;
  if ( !_InterlockedExchange64((volatile __int64 *)this + 6, 0LL) )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    NowPlayingSessionManager = _GetNowPlayingSessionManager(&ppv);
    if ( NowPlayingSessionManager >= 0 )
    {
      if ( this )
        v1 = (char *)this + 8;
      NowPlayingSessionManager = (*(__int64 (__fastcall **)(LPVOID, char *, char *))(*(_QWORD *)ppv + 104LL))(
                                   ppv,
                                   v1,
                                   (char *)this + 48);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 22), 0x10u, &WPP_93ef8e8df5e4325238903493550e4d29_Traceguids, this);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)NowPlayingSessionManager;
}
