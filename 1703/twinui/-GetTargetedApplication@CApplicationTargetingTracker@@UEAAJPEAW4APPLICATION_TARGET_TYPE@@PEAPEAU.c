/*
 * XREFs of ?GetTargetedApplication@CApplicationTargetingTracker@@UEAAJPEAW4APPLICATION_TARGET_TYPE@@PEAPEAUIImmersiveApplication@@@Z @ 0x1801B7960
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180059160 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B9684 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CApplicationTargetingTracker::GetTargetedApplication(
        CApplicationTargetingTracker *this,
        APPLICATION_TARGET_TYPE *patt,
        IMarshal **ppApp)
{
  Microsoft::WRL::Wrappers::Details::SyncLockShared lock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&lock,
    (_RTL_SRWLOCK *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IApplicationTargetingTracker,Microsoft::WRL::Details::InterfaceList<ISyncIAMEventHandler,Microsoft::WRL::Details::Nil> > >,1,1>);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->marshaller_);
  *ppApp = this->marshaller_.ptr_;
  *patt = *(APPLICATION_TARGET_TYPE *)&this->gap8;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&lock);
  return 0LL;
}
