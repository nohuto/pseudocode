/*
 * XREFs of ?OnEntryAdded@CRunningShareSink@@UEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x180407AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180059160 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B9684 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     CSafeElementProxy::Invoke__lambda_e1658df759b9e7b632df08ec3881aefa___ @ 0x180405B5C (CSafeElementProxy--Invoke__lambda_e1658df759b9e7b632df08ec3881aefa___.c)
 *     ??4?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180406584 (--4-$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1804ECD34 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CRunningShareSink::OnEntryAdded(
        CRunningShareSink *this,
        const RUNNING_SHARE_INFO *prsInfo,
        int fHasErrored)
{
  unsigned int v6; // edi
  CRunningShareSink::OnEntryAdded::__l6::<lambda_e1658df759b9e7b632df08ec3881aefa> v8; // [rsp+20h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<CSafeElementProxy> spProxy; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockShared lock; // [rsp+68h] [rbp+20h] BYREF

  spProxy.ptr_ = 0LL;
  v6 = 1;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&lock,
    &this->_srwlock.SRWLock_);
  Microsoft::WRL::ComPtr<CSafeElementProxy>::operator=(&spProxy, &this->_spProxy);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&lock);
  if ( spProxy.ptr_ )
  {
    v8.prsInfo = prsInfo;
    v8.fHasErrored = fHasErrored;
    v6 = CSafeElementProxy::Invoke__lambda_e1658df759b9e7b632df08ec3881aefa___(spProxy.ptr_, &v8);
  }
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease((Microsoft::WRL::ComPtr<PermissionsController> *)&spProxy);
  return v6;
}
