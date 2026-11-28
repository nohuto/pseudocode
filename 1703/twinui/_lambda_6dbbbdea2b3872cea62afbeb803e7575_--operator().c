/*
 * XREFs of _lambda_6dbbbdea2b3872cea62afbeb803e7575_::operator() @ 0x18024D5FC
 * Callers:
 *     wil::details::ScopeExitFn__lambda_6dbbbdea2b3872cea62afbeb803e7575___::_ScopeExitFn__lambda_6dbbbdea2b3872cea62afbeb803e7575___ @ 0x18024D510 (wil--details--ScopeExitFn__lambda_6dbbbdea2b3872cea62afbeb803e7575___--_ScopeExitFn__lambda_6dbb.c)
 *     ?Drop@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x18024E0E0 (-Drop@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_6dbbbdea2b3872cea62afbeb803e7575_::operator()(_RTL_SRWLOCK **a1)
{
  unsigned __int64 Value; // rcx
  __int128 v4; // [rsp+40h] [rbp-18h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+60h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&lock,
    *a1 + 12);
  Value = (*a1)[7].Value;
  v4 = *(_OWORD *)&a1[1]->0;
  (*(void (__fastcall **)(unsigned __int64, __int128 *, __int64, __int64))(*(_QWORD *)Value + 40LL))(
    Value,
    &v4,
    1LL,
    1LL);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
  return (*(__int64 (__fastcall **)(unsigned __int64, _QWORD))(*(_QWORD *)a1[2]->Value + 48LL))(
           a1[2]->Value,
           LODWORD(a1[3]->Value));
}
