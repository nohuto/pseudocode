/*
 * XREFs of ?_GetNowPlayingSessionManager@@YAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x1802F0DD0
 * Callers:
 *     ??$_IterateOverNowPlayingSessions@V_lambda_b4df6fa952f767e8ab0bab6787ef8640_@@@@YAJPEAUINowPlayingSessionManager@@$$QEAV_lambda_b4df6fa952f767e8ab0bab6787ef8640_@@@Z @ 0x1802EDA38 (--$_IterateOverNowPlayingSessions@V_lambda_b4df6fa952f767e8ab0bab6787ef8640_@@@@YAJPEAUINowPlayi.c)
 *     ?OnChange@CBackStackMusicPlayActivationInfo@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x1802EF4F0 (-OnChange@CBackStackMusicPlayActivationInfo@@UEAAJW4NowPlayingSessionManagerNotificationType@@PE.c)
 *     ?_CheckValidAndUnsubscribeToSessionManagerNotifications@CBackStackMusicPlayActivationInfo@@AEAAJPEAUINowPlayingSessionManager@@@Z @ 0x1802F077C (-_CheckValidAndUnsubscribeToSessionManagerNotifications@CBackStackMusicPlayActivationInfo@@AEAAJ.c)
 *     ?_PauseActiveLocalSessionsAndGetAppPlayingSession@CBackStackMusicPlayActivationInfo@@AEAAXPEA_NPEAPEAUINowPlayingSession@@@Z @ 0x1802F0EF0 (-_PauseActiveLocalSessionsAndGetAppPlayingSession@CBackStackMusicPlayActivationInfo@@AEAAXPEA_NP.c)
 *     ?_SubscribeToNowPlayingSessionManagerNotifications@CMediaPlaybackDataSourceService@@AEAAJXZ @ 0x1802F13E4 (-_SubscribeToNowPlayingSessionManagerNotifications@CMediaPlaybackDataSourceService@@AEAAJXZ.c)
 *     ?_SubscribeToSessionManagerNotifications@CBackStackMusicPlayActivationInfo@@AEAAJXZ @ 0x1802F14B0 (-_SubscribeToSessionManagerNotifications@CBackStackMusicPlayActivationInfo@@AEAAJXZ.c)
 *     ?_UnsubscribeToNowPlayingSessionManagerNotifications@CMediaPlaybackDataSourceService@@AEAAXXZ @ 0x1802F1570 (-_UnsubscribeToNowPlayingSessionManagerNotifications@CMediaPlaybackDataSourceService@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall _GetNowPlayingSessionManager(LPVOID *ppv)
{
  return CoCreateInstance(
           &GUID_bcbb9860_c012_4ad7_a938_6e337ae6aba5,
           0LL,
           0x17u,
           &GUID_a7052211_8b56_43c4_8f26_12852f7303a3,
           ppv);
}
