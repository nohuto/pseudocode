/*
 * XREFs of ?ApplicationChanged@CPlaybackManager@@UEAAJPEBGPEAUHWND__@@W4HOSTED_APP_CHANGED@@@Z @ 0x180080190
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180080884 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 */

__int64 __fastcall CPlaybackManager::ApplicationChanged(
        CPlaybackManager *this,
        const wchar_t *pszAppId,
        HWND__ *hwndApp,
        HOSTED_APP_CHANGED eChange)
{
  unsigned int Pointer; // ebx
  HOSTED_APP_CHANGED v9; // [rsp+28h] [rbp-30h]
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+60h] [rbp+8h] BYREF

  Pointer = 1;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    (Microsoft::WRL::Wrappers::CriticalSection *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveAppCrusherNotification,Microsoft::WRL::Details::InterfaceList<IHostedApplicationNotification,Microsoft::WRL::Details::InterfaceList<IBackStackApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil> > > > >,1,0>,
    &lock);
  if ( LOBYTE(this->IServiceMonitorClient::__vftable) )
  {
    v9 = eChange;
    Pointer = (unsigned int)NdrClientCall3(
                              &PlaybackManagerRpc_ProxyInfo,
                              8u,
                              0LL,
                              *(_QWORD *)&this->gap8,
                              pszAppId,
                              v9,
                              &this->marshaller_).Pointer;
  }
  if ( lock.sync_ )
    LeaveCriticalSection(lock.sync_);
  return Pointer;
}
