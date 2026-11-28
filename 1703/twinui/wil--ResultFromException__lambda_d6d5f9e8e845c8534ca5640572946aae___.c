/*
 * XREFs of wil::ResultFromException__lambda_d6d5f9e8e845c8534ca5640572946aae___ @ 0x180389E0C
 * Callers:
 *     ?ResizeSplashScreen@ComponentUIHostedActivationManager@@AEAAJUtagRECT@@@Z @ 0x18038CF30 (-ResizeSplashScreen@ComponentUIHostedActivationManager@@AEAAJUtagRECT@@@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ @ 0x1804D38C0 (-ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ResultFromException__lambda_d6d5f9e8e845c8534ca5640572946aae___(
        ComponentUIHostedActivationManager::ResizeSplashScreen::__l4::<lambda_d6d5f9e8e845c8534ca5640572946aae> *functor)
{
  SplashScreen::CSplashScreenDCompVisual *Myptr; // rbx
  const Windows::Foundation::Size *splashScreenSize; // rdi
  __int64 result; // rax
  XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> v4; // [rsp+58h] [rbp+10h] BYREF

  try
  {
    Myptr = functor->__this->m_splashScreenVisualHelper._Myptr;
    splashScreenSize = functor->splashScreenSize;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&v4,
      &Myptr->_lock.SRWLock_);
    Myptr->_totalSize = *splashScreenSize;
    Myptr->_layout._Ptr->SetSize(Myptr->_layout._Ptr, splashScreenSize);
    SplashScreen::CSplashScreenDCompVisual::ReconcileVisual(Myptr);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v4);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException();
  }
  return result;
}
