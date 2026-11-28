/*
 * XREFs of ?_UnsubscribeToNowPlayingSessionManagerNotifications@CMediaPlaybackDataSourceService@@AEAAXXZ @ 0x1801EAE38
 * Callers:
 *     ??_ECMediaPlaybackDataSourceService@@EEAAPEAXI@Z @ 0x1801E84B0 (--_ECMediaPlaybackDataSourceService@@EEAAPEAXI@Z.c)
 *     ?OnChange@CMediaPlaybackDataSourceService@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x1801E91D0 (-OnChange@CMediaPlaybackDataSourceService@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_GetNowPlayingSessionManager@@YAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x1801EA718 (-_GetNowPlayingSessionManager@@YAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 *     WPP_SF_q @ 0x1801EB324 (WPP_SF_q.c)
 */

void __fastcall CMediaPlaybackDataSourceService::_UnsubscribeToNowPlayingSessionManagerNotifications(
        CMediaPlaybackDataSourceService *this)
{
  __int64 v2; // rbx
  Microsoft::WRL::ComPtr<INowPlayingSessionManager> spSessionManager; // [rsp+30h] [rbp+8h] BYREF
  EventRegistrationToken ertSessionManager; // [rsp+38h] [rbp+10h]

  ertSessionManager.value = 0LL;
  v2 = _InterlockedExchange64(&this->_ertSessionManager.value, 0LL);
  if ( v2 )
  {
    spSessionManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSessionManager);
    if ( _GetNowPlayingSessionManager((LPVOID *)&spSessionManager.ptr_) >= 0 )
    {
      ((void (__fastcall *)(INowPlayingSessionManager *, __int64))spSessionManager.ptr_->UnregisterEventHandler)(
        spSessionManager.ptr_,
        v2);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 22), 0x11u, WPP_93ef8e8df5e4325238903493550e4d29_Traceguids, this);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSessionManager);
  }
}
