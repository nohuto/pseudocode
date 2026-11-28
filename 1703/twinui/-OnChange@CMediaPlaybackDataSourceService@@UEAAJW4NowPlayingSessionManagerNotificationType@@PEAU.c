/*
 * XREFs of ?OnChange@CMediaPlaybackDataSourceService@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x1801E91D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UnsubscribeToNowPlayingSessionManagerNotifications@CMediaPlaybackDataSourceService@@AEAAXXZ @ 0x1801EAE38 (-_UnsubscribeToNowPlayingSessionManagerNotifications@CMediaPlaybackDataSourceService@@AEAAXXZ.c)
 *     ?s_RevokeService@CMediaPlaybackDataSourceService@@SAJXZ @ 0x1801EB04C (-s_RevokeService@CMediaPlaybackDataSourceService@@SAJXZ.c)
 *     WPP_SF_qs @ 0x1801EB4D4 (WPP_SF_qs_ea_1801EB4D4.c)
 */

__int64 __fastcall CMediaPlaybackDataSourceService::OnChange(
        CMediaPlaybackDataSourceService *this,
        unsigned int ntNotification,
        INowPlayingSessionInfo *__formal,
        const wchar_t *a4)
{
  const char *id; // rax

  if ( ntNotification <= 1 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
    {
      id = "Created";
      if ( ntNotification )
        id = (const char *)&a2;
      WPP_SF_qs(*((_QWORD *)WPP_GLOBAL_Control + 22), ntNotification, &a2, &this[-1]._gpMediaPlaybackDataSource, id);
    }
    CMediaPlaybackDataSourceService::s_RevokeService();
    CMediaPlaybackDataSourceService::_UnsubscribeToNowPlayingSessionManagerNotifications((CMediaPlaybackDataSourceService *)((char *)this - 8));
  }
  return 0LL;
}
