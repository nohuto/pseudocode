/*
 * XREFs of ?_UnregisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x180442100
 * Callers:
 *     _lambda_323f18872dc92eeba7466eb2d167d94e_::operator() @ 0x18043D7B0 (_lambda_323f18872dc92eeba7466eb2d167d94e_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18004F120 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18005911C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_UnregisterForAutomationPropertyChanges@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@@Z @ 0x180441F04 (-_UnregisterForAutomationPropertyChanges@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterUIAElement(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  Microsoft::WRL::ComPtr<IUIAutomation> *p_spUIAutomation; // rdi
  IUIAutomation *ptr; // rdx
  IUIAutomationElement *v4; // r8
  HRESULT v5; // eax
  IUIAutomationElement *v6; // r8
  HRESULT v7; // eax
  HRESULT v8; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+30h] [rbp+8h] BYREF

  wil::srwlock::lock_exclusive((Microsoft::WRL::Wrappers::SRWLock *)&this->_uialock, &lock);
  p_spUIAutomation = &this->_spUIAutomation;
  ptr = this->_spUIAutomation.ptr_;
  if ( ptr )
  {
    v4 = this->_spTargetElement.ptr_;
    if ( v4 )
    {
      v5 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterForAutomationPropertyChanges(
             this,
             ptr,
             v4);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x29Au,
          "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          v5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spTargetElement);
    }
    v6 = this->_spWindowElement.ptr_;
    if ( v6 )
    {
      v7 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterForAutomationPropertyChanges(
             this,
             p_spUIAutomation->ptr_,
             v6);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x29Fu,
          "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spWindowElement);
    }
    v8 = p_spUIAutomation->ptr_->RemoveAllEventHandlers(p_spUIAutomation->ptr_);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x2A2u, "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spUIAutomation);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&lock);
  return 0LL;
}
