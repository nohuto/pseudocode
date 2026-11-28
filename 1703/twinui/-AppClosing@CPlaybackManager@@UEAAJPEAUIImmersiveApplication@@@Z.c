/*
 * XREFs of ?AppClosing@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180025080
 * Callers:
 *     _lambda_d028230cf2c9dd8d931e88c0d27d259a_::operator() @ 0x180024D14 (_lambda_d028230cf2c9dd8d931e88c0d27d259a_--operator().c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180015BEC (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?IsLastInstanceOfApplication@CPlaybackManager@@AEAAJPEBGPEAUIImmersiveApplication@@PEAH@Z @ 0x180024EC8 (-IsLastInstanceOfApplication@CPlaybackManager@@AEAAJPEBGPEAUIImmersiveApplication@@PEAH@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180080884 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlaybackManager::AppClosing(CPlaybackManager *this, IImmersiveApplication *pApplication)
{
  int sync; // esi
  int IsLastInstanceOfApplication; // ebx
  CLIENT_CALL_RETURN v6; // rax
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+60h] [rbp+8h] BYREF
  wchar_t *pszAppId; // [rsp+68h] [rbp+10h] BYREF
  CLIENT_CALL_RETURN v10; // [rsp+70h] [rbp+18h]

  pszAppId = 0LL;
  sync = 1;
  LODWORD(lock.sync_) = 1;
  IsLastInstanceOfApplication = pApplication->GetApplicationId(pApplication, &pszAppId);
  if ( IsLastInstanceOfApplication >= 0 )
  {
    IsLastInstanceOfApplication = CPlaybackManager::IsLastInstanceOfApplication(
                                    (CPlaybackManager *)((char *)this - 112),
                                    pszAppId,
                                    pApplication,
                                    (int *)&lock);
    sync = (int)lock.sync_;
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    (Microsoft::WRL::Wrappers::CriticalSection *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveAppCrusherNotification,Microsoft::WRL::Details::InterfaceList<IHostedApplicationNotification,Microsoft::WRL::Details::InterfaceList<IBackStackApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil> > > >,1,0>,
    &lock);
  if ( IsLastInstanceOfApplication >= 0 && sync && LOBYTE(this->_spServiceProvider.ptr_) )
  {
    v6.Pointer = NdrClientCall3(&PlaybackManagerRpc_ProxyInfo, 7u, 0LL, this->marshaller_.ptr_, pszAppId).Pointer;
    IsLastInstanceOfApplication = (int)v6.Pointer;
    v10.Pointer = v6.Pointer;
  }
  if ( pszAppId )
    CoTaskMemFree(pszAppId);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  return (unsigned int)IsLastInstanceOfApplication;
}
