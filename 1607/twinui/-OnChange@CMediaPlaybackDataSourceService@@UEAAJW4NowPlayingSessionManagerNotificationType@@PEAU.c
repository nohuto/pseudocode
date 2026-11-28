/*
 * XREFs of ?OnChange@CMediaPlaybackDataSourceService@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x1802EF6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UnsubscribeToNowPlayingSessionManagerNotifications@CMediaPlaybackDataSourceService@@AEAAXXZ @ 0x1802F1570 (-_UnsubscribeToNowPlayingSessionManagerNotifications@CMediaPlaybackDataSourceService@@AEAAXXZ.c)
 *     ?s_RevokeService@CMediaPlaybackDataSourceService@@SAJXZ @ 0x1802F1794 (-s_RevokeService@CMediaPlaybackDataSourceService@@SAJXZ.c)
 *     WPP_SF_qs @ 0x1802F1B58 (WPP_SF_qs_ea_1802F1B58.c)
 */

__int64 __fastcall CMediaPlaybackDataSourceService::OnChange(__int64 a1, unsigned int a2)
{
  const char *v3; // rax

  if ( a2 <= 1 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
    {
      v3 = "Created";
      if ( a2 )
        v3 = "Changed";
      WPP_SF_qs(*((_QWORD *)WPP_GLOBAL_Control + 22), a2, (unsigned int)"Changed", a1 - 8, (__int64)v3);
    }
    CMediaPlaybackDataSourceService::s_RevokeService();
    CMediaPlaybackDataSourceService::_UnsubscribeToNowPlayingSessionManagerNotifications((CMediaPlaybackDataSourceService *)(a1 - 8));
  }
  return 0LL;
}
