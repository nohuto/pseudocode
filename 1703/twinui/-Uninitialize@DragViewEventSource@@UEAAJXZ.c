/*
 * XREFs of ?Uninitialize@DragViewEventSource@@UEAAJXZ @ 0x18024E720
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DragViewEventSource::Uninitialize(DragViewEventSource *this)
{
  _RTL_SRWLOCK *ptr; // rbx
  IDragViewEventHandler *v3; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+30h] [rbp+8h] BYREF

  ptr = (_RTL_SRWLOCK *)this->_spHandler.ptr_;
  lock.sync_ = ptr;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&lock);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&lock,
    &this->_sourceLock.SRWLock_);
  v3 = this->_spHandler.ptr_;
  if ( v3 )
  {
    this->_spHandler.ptr_ = 0LL;
    v3->Release(v3);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
  if ( ptr )
    (*(void (__fastcall **)(_RTL_SRWLOCK *))(ptr->Value + 16))(ptr);
  return 0LL;
}
