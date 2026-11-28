/*
 * XREFs of ?UnsubscribeFromServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@@Z @ 0x18025E7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetReady@CShellExperienceManagerFactory@@AEAAX_N@Z @ 0x180053AB4 (-SetReady@CShellExperienceManagerFactory@@AEAAX_N@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$AsStrong@UIClosable@Foundation@Windows@@@ExperienceManagerUtils@@YA?AV?$ComPtr@UIClosable@Foundation@Windows@@@WRL@Microsoft@@AEAVWeakRef@23@@Z @ 0x18025E570 (--$AsStrong@UIClosable@Foundation@Windows@@@ExperienceManagerUtils@@YA-AV-$ComPtr@UIClosable@Fou.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CShellExperienceManagerFactory::UnsubscribeFromServices(
        CShellExperienceManagerFactory *this,
        IServiceProvider *__formal)
{
  Microsoft::WRL::WeakRef *v3; // rbx
  Microsoft::WRL::WeakRef *v4; // rsi
  _RTL_SRWLOCK *v5; // rbp
  Microsoft::WRL::ComPtr<ITaskService> *v6; // rax
  Windows::Foundation::IClosable *ptr; // rdi
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h]
  Microsoft::WRL::ComPtr<ITaskService> v11; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IClosable> closable; // [rsp+60h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IClosable> result; // [rsp+68h] [rbp+20h] BYREF

  v10 = -2LL;
  CShellExperienceManagerFactory::SetReady((CShellExperienceManagerFactory *)((char *)this - 40), 0);
  v3 = (Microsoft::WRL::WeakRef *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceManagerFactory,Microsoft::WRL::Details::Nil>,1,0>;
  v4 = &this->_experienceManagers[22];
  if ( &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceManagerFactory,Microsoft::WRL::Details::Nil>,1,0> != (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceManagerFactory,Microsoft::WRL::Details::Nil>,1,0> *)&this->_experienceManagers[22] )
  {
    v5 = (_RTL_SRWLOCK *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceManagerFactory,Microsoft::WRL::Details::Nil> >,1,0>;
    do
    {
      closable.ptr_ = 0LL;
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
        (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&lock,
        v5);
      v6 = ExperienceManagerUtils::AsStrong<Windows::Foundation::IClosable>(
             (Microsoft::WRL::ComPtr<ITaskService> *)&result,
             v3);
      ptr = 0LL;
      if ( &v11 != v6 )
      {
        ptr = (Windows::Foundation::IClosable *)v6->ptr_;
        v6->ptr_ = 0LL;
      }
      v11.ptr_ = 0LL;
      closable.ptr_ = ptr;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&result);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
      if ( ptr )
        ptr->Close(ptr);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&closable);
      ++v3;
    }
    while ( v3 != v4 );
  }
  return 0LL;
}
