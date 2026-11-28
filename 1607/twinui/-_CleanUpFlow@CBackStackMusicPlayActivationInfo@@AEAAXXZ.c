/*
 * XREFs of ?_CleanUpFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1802F0858
 * Callers:
 *     ?PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z @ 0x1802EF890 (-PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_f30e2042ecad6369967495ac3c5a8818_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802EFFD0 (-Run@-$CTaskWrapper@V_lambda_f30e2042ecad6369967495ac3c5a8818_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_q @ 0x1802A9738 (WPP_SF_q.c)
 *     ?_CancelTimer@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1802F0600 (-_CancelTimer@CBackStackMusicPlayActivationInfo@@AEAAXXZ.c)
 *     ?_CheckValidAndUnsubscribeToMediaTransportControlNotifications@CBackStackMusicPlayActivationInfo@@AEAAJXZ @ 0x1802F0694 (-_CheckValidAndUnsubscribeToMediaTransportControlNotifications@CBackStackMusicPlayActivationInfo.c)
 *     ?_CheckValidAndUnsubscribeToSessionManagerNotifications@CBackStackMusicPlayActivationInfo@@AEAAJPEAUINowPlayingSessionManager@@@Z @ 0x1802F077C (-_CheckValidAndUnsubscribeToSessionManagerNotifications@CBackStackMusicPlayActivationInfo@@AEAAJ.c)
 *     ?s_RevokeService@CMediaPlaybackDataSourceService@@SAJXZ @ 0x1802F1794 (-s_RevokeService@CMediaPlaybackDataSourceService@@SAJXZ.c)
 */

void __fastcall CBackStackMusicPlayActivationInfo::_CleanUpFlow(CBackStackMusicPlayActivationInfo *this)
{
  CBackStackMusicPlayActivationInfo::_CheckValidAndUnsubscribeToSessionManagerNotifications(this, 0LL);
  CBackStackMusicPlayActivationInfo::_CheckValidAndUnsubscribeToMediaTransportControlNotifications(this);
  CMediaPlaybackDataSourceService::s_RevokeService();
  if ( _InterlockedExchange((volatile __int32 *)this + 41, 0) )
  {
    CBackStackMusicPlayActivationInfo::_CancelTimer((CCrashDetector **)this);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 22), 0x22u, &WPP_93ef8e8df5e4325238903493550e4d29_Traceguids, this);
    }
    (*(void (__fastcall **)(CBackStackMusicPlayActivationInfo *))(*(_QWORD *)this + 16LL))(this);
  }
}
