/*
 * XREFs of DragViewEventSource::_CallHandler__lambda_5ea6ea50ec9eceb6041927a232c2f04d___ @ 0x18024D040
 * Callers:
 *     _lambda_041a1bdbe46a0ef23273ad3ede27891e_::operator() @ 0x18024D564 (_lambda_041a1bdbe46a0ef23273ad3ede27891e_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DragViewEventSource::_CallHandler__lambda_5ea6ea50ec9eceb6041927a232c2f04d___(
        const DragViewEventSource::_RequestWindowForOperation::__l13::<lambda_d66d55d7e1fd8892fd7350920b9582c2>::()::__l2::<lambda_041a1bdbe46a0ef23273ad3ede27891e>::()::__l2::<lambda_5ea6ea50ec9eceb6041927a232c2f04d> *func,
        __int128 **a2)
{
  IDragViewEventHandler *operationId; // rbx
  unsigned int v5; // edi
  __int128 v7; // [rsp+30h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IDragViewEventHandler> spHandler; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+60h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&lock,
    (_RTL_SRWLOCK *)&func[6]);
  operationId = (IDragViewEventHandler *)func[3].operationId;
  spHandler.ptr_ = operationId;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spHandler);
  v5 = -2147023728;
  if ( operationId )
  {
    v7 = **a2;
    v5 = ((__int64 (__fastcall *)(IDragViewEventHandler *, __int128 *, _QWORD))operationId->WindowProvided)(
           operationId,
           &v7,
           *(_QWORD *)a2[1]);
    spHandler.ptr_ = 0LL;
    operationId->Release(operationId);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
  return v5;
}
