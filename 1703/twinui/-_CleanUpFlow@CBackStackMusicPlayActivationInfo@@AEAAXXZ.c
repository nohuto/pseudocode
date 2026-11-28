/*
 * XREFs of ?_CleanUpFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1801EA1A4
 * Callers:
 *     ?PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z @ 0x1801E93A0 (-PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f30e2042ecad6369967495ac3c5a8818___::Run @ 0x1801E9A60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f30e2042ecad6369967495ac3c5a8818___--Run.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_CancelTimer@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1801E9F48 (-_CancelTimer@CBackStackMusicPlayActivationInfo@@AEAAXXZ.c)
 *     ?_CheckValidAndUnsubscribeToMediaTransportControlNotifications@CBackStackMusicPlayActivationInfo@@AEAAJXZ @ 0x1801E9FE8 (-_CheckValidAndUnsubscribeToMediaTransportControlNotifications@CBackStackMusicPlayActivationInfo.c)
 *     ?_CheckValidAndUnsubscribeToSessionManagerNotifications@CBackStackMusicPlayActivationInfo@@AEAAJPEAUINowPlayingSessionManager@@@Z @ 0x1801EA0CC (-_CheckValidAndUnsubscribeToSessionManagerNotifications@CBackStackMusicPlayActivationInfo@@AEAAJ.c)
 *     ?s_RevokeService@CMediaPlaybackDataSourceService@@SAJXZ @ 0x1801EB04C (-s_RevokeService@CMediaPlaybackDataSourceService@@SAJXZ.c)
 *     WPP_SF_q @ 0x1801EB324 (WPP_SF_q.c)
 */

void __fastcall CBackStackMusicPlayActivationInfo::_CleanUpFlow(CBackStackMusicPlayActivationInfo *this)
{
  CBackStackMusicPlayActivationInfo::_CheckValidAndUnsubscribeToSessionManagerNotifications(this, 0LL);
  CBackStackMusicPlayActivationInfo::_CheckValidAndUnsubscribeToMediaTransportControlNotifications(this);
  CMediaPlaybackDataSourceService::s_RevokeService();
  if ( _InterlockedExchange(&this->_fReleaseSelf, 0) )
  {
    CBackStackMusicPlayActivationInfo::_CancelTimer(this);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 22), 0x22u, WPP_93ef8e8df5e4325238903493550e4d29_Traceguids, this);
    }
    this->Release(this);
  }
}
