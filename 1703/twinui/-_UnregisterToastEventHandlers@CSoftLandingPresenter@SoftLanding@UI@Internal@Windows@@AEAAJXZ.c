/*
 * XREFs of ?_UnregisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x180441FAC
 * Callers:
 *     ?_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x18044120C (-_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?_RegisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIToastNotification@Notifications@35@@Z @ 0x180441A30 (-_RegisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUITo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18004F120 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18005911C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CopyLocal@?$GitPtrSupportsAgile@UIToastNotification@Notifications@UI@Windows@@@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180436044 (-CopyLocal@-$GitPtrSupportsAgile@UIToastNotification@Notifications@UI@Windows@@@Internal@Windows.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterToastEventHandlers(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  IAgileReference *v2; // rdx
  Windows::UI::Notifications::IToastNotification *ptr; // rcx
  HRESULT v4; // eax
  unsigned int v5; // edi
  unsigned int v6; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotification> spNotification; // [rsp+30h] [rbp+8h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+38h] [rbp+10h] BYREF

  wil::srwlock::lock_exclusive((Microsoft::WRL::Wrappers::SRWLock *)&this->_notifylock, &lock);
  spNotification.ptr_ = 0LL;
  if ( !this->_gitPtrNotification._spAgileReference.ptr_ )
    goto LABEL_17;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNotification);
  if ( (int)Windows::Internal::GitPtrSupportsAgile<Windows::UI::Notifications::IToastNotification>::CopyLocal(
              &this->_gitPtrNotification,
              v2,
              (void **)&spNotification.ptr_) < 0 )
    goto LABEL_17;
  ptr = spNotification.ptr_;
  if ( !spNotification.ptr_ )
    goto LABEL_17;
  if ( !this->_evtActivatedToken.value )
  {
LABEL_8:
    if ( this->_evtDismissedToken.value )
    {
      v4 = ((__int64 (__fastcall *)(Windows::UI::Notifications::IToastNotification *, __int64))ptr->remove_Dismissed)(
             ptr,
             this->_evtDismissedToken.value);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 598;
        goto LABEL_15;
      }
      this->_evtDismissedToken.value = 0LL;
      ptr = spNotification.ptr_;
    }
    if ( this->_evtFailedToken.value )
    {
      v4 = ((__int64 (__fastcall *)(Windows::UI::Notifications::IToastNotification *, __int64))ptr->remove_Failed)(
             ptr,
             this->_evtFailedToken.value);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 603;
        goto LABEL_15;
      }
      this->_evtFailedToken.value = 0LL;
    }
LABEL_17:
    this->_evtActivatedToken.value = 0LL;
    this->_evtDismissedToken.value = 0LL;
    this->_evtFailedToken.value = 0LL;
    v5 = 0;
    goto LABEL_18;
  }
  v4 = ((__int64 (__fastcall *)(Windows::UI::Notifications::IToastNotification *, __int64))spNotification.ptr_->remove_Activated)(
         spNotification.ptr_,
         this->_evtActivatedToken.value);
  v5 = v4;
  if ( v4 >= 0 )
  {
    this->_evtActivatedToken.value = 0LL;
    ptr = spNotification.ptr_;
    goto LABEL_8;
  }
  v6 = 593;
LABEL_15:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v6,
    "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    v4);
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNotification);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&lock);
  return v5;
}
