/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3cb148e6719333d37a4a51e10d74e672___::Run @ 0x1804A15E0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _lambda_5a66f8eda05b39a956bcb5600327cf0f_::operator() @ 0x1804A0DCC (_lambda_5a66f8eda05b39a956bcb5600327cf0f_--operator().c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3cb148e6719333d37a4a51e10d74e672___::Run(
        __int64 a1)
{
  XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> result; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&result,
    (_RTL_SRWLOCK *)(*(_QWORD *)(a1 + 16) + 88LL));
  lambda_5a66f8eda05b39a956bcb5600327cf0f_::operator()(a1 + 24);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&result);
}
