/*
 * XREFs of ?_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x1804006F8
 * Callers:
 *     ??1CPlayToCharmSession@@UEAA@XZ @ 0x1803FC384 (--1CPlayToCharmSession@@UEAA@XZ.c)
 *     ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x1803FE520 (-Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z.c)
 *     ?RequestPlayToSource@CPlayToCharmSession@@UEAAJXZ @ 0x1803FEAD0 (-RequestPlayToSource@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?Start@CPlayToCharmSession@@UEAAJPEAUHWND__@@PEAUIDeviceElementSource@@@Z @ 0x1803FF060 (-Start@CPlayToCharmSession@@UEAAJPEAUHWND__@@PEAUIDeviceElementSource@@@Z.c)
 *     ?_CreatePlayToSession@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEBGPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x1803FFBCC (-_CreatePlayToSession@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEBGPEAUIPlayToDeviceConnectionPriv@.c)
 *     ?_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x1803FFCDC (-_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_UnregisterSessionEvents@CPlayToCharmSession@@AEAAJXZ @ 0x180400C0C (-_UnregisterSessionEvents@CPlayToCharmSession@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPlayToCharmSession::_GetSessionManager(
        CPlayToCharmSession *this,
        INowPlayingSessionManager **ppSessionManager)
{
  AgileGitPtr *p_spAgileNowPlayingSessionManager; // rcx

  *ppSessionManager = 0LL;
  p_spAgileNowPlayingSessionManager = &this->_spAgileNowPlayingSessionManager;
  if ( p_spAgileNowPlayingSessionManager->_spAgileReference.ptr_ )
    return AgileGitPtr::CopyLocal(
             p_spAgileNowPlayingSessionManager,
             &GUID_a7052211_8b56_43c4_8f26_12852f7303a3,
             (void **)ppSessionManager);
  else
    return 2147942421LL;
}
