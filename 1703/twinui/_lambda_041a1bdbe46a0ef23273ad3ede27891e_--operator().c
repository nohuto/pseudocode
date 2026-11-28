/*
 * XREFs of _lambda_041a1bdbe46a0ef23273ad3ede27891e_::operator() @ 0x18024D564
 * Callers:
 *     wil::details::ScopeExitFn__lambda_041a1bdbe46a0ef23273ad3ede27891e___::_ScopeExitFn__lambda_041a1bdbe46a0ef23273ad3ede27891e___ @ 0x18024D4F8 (wil--details--ScopeExitFn__lambda_041a1bdbe46a0ef23273ad3ede27891e___--_ScopeExitFn__lambda_041a.c)
 *     _lambda_d66d55d7e1fd8892fd7350920b9582c2_::operator() @ 0x18024D688 (_lambda_d66d55d7e1fd8892fd7350920b9582c2_--operator().c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     DragViewEventSource::_CallHandler__lambda_5ea6ea50ec9eceb6041927a232c2f04d___ @ 0x18024D040 (DragViewEventSource--_CallHandler__lambda_5ea6ea50ec9eceb6041927a232c2f04d___.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_041a1bdbe46a0ef23273ad3ede27891e_::operator()(_RTL_SRWLOCK ***a1)
{
  _RTL_SRWLOCK **v2; // rdx
  unsigned __int64 Value; // rcx
  __int128 v4; // [rsp+40h] [rbp-18h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+60h] [rbp+8h] BYREF

  v2 = a1[2];
  *(_QWORD *)&v4 = a1[1];
  *((_QWORD *)&v4 + 1) = v2;
  DragViewEventSource::_CallHandler__lambda_5ea6ea50ec9eceb6041927a232c2f04d___(
    (const DragViewEventSource::_RequestWindowForOperation::__l13::<lambda_d66d55d7e1fd8892fd7350920b9582c2>::()::__l2::<lambda_041a1bdbe46a0ef23273ad3ede27891e>::()::__l2::<lambda_5ea6ea50ec9eceb6041927a232c2f04d> *)**a1,
    (__int128 **)&v4);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&lock,
    **a1 + 12);
  Value = (**a1)[7].Value;
  v4 = *(_OWORD *)a1[1];
  (*(void (__fastcall **)(unsigned __int64, __int128 *, __int64, __int64))(*(_QWORD *)Value + 40LL))(
    Value,
    &v4,
    2LL,
    2LL);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
}
