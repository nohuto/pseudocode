/*
 * XREFs of wil::details::functor_wrapper_void__lambda_d6d5f9e8e845c8534ca5640572946aae___::Run @ 0x18038D070
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ @ 0x1804D38C0 (-ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::functor_wrapper_void__lambda_d6d5f9e8e845c8534ca5640572946aae___::Run(__int64 a1)
{
  _QWORD *v1; // rdx
  __int64 v2; // rdi
  _QWORD *v3; // rbx
  XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> result; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD **)(a1 + 8);
  v2 = *(_QWORD *)(*v1 + 312LL);
  v3 = (_QWORD *)v1[1];
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&result,
    (_RTL_SRWLOCK *)(v2 + 160));
  *(_QWORD *)(v2 + 32) = *v3;
  (*(void (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(v2 + 104) + 16LL))(*(_QWORD *)(v2 + 104), v3);
  SplashScreen::CSplashScreenDCompVisual::ReconcileVisual((SplashScreen::CSplashScreenDCompVisual *)v2);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&result);
  return 0LL;
}
