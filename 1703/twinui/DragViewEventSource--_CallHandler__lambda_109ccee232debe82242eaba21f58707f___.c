/*
 * XREFs of DragViewEventSource::_CallHandler__lambda_109ccee232debe82242eaba21f58707f___ @ 0x18024CF64
 * Callers:
 *     ?Drop@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x18024E0E0 (-Drop@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DragViewEventSource::_CallHandler__lambda_109ccee232debe82242eaba21f58707f___(
        const DragViewEventSource::Drop::__l21::<lambda_109ccee232debe82242eaba21f58707f> *func,
        __int64 a2)
{
  IDragViewEventHandler *fIsCancel; // rbx
  unsigned int v5; // esi
  bool v6; // zf
  IDragViewEventHandler v7; // rax
  unsigned int v8; // eax
  __int128 v10; // [rsp+30h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IDragViewEventHandler> spHandler; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+60h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&lock,
    (_RTL_SRWLOCK *)&func[4]);
  fIsCancel = (IDragViewEventHandler *)func[2].fIsCancel;
  spHandler.ptr_ = fIsCancel;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spHandler);
  v5 = -2147023728;
  if ( fIsCancel )
  {
    v6 = **(_BYTE **)a2 == 0;
    v10 = *(_OWORD *)*(_QWORD *)(a2 + 8);
    v7.__vftable = fIsCancel->__vftable;
    if ( v6 )
      v8 = ((__int64 (__fastcall *)(IDragViewEventHandler *, __int128 *, _QWORD))v7.DragComplete)(
             fIsCancel,
             &v10,
             **(_QWORD **)(a2 + 16));
    else
      v8 = ((__int64 (__fastcall *)(IDragViewEventHandler *, __int128 *))v7.DragCancel)(fIsCancel, &v10);
    v5 = v8;
  }
  if ( fIsCancel )
  {
    spHandler.ptr_ = 0LL;
    fIsCancel->Release(fIsCancel);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
  return v5;
}
