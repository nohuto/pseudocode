/*
 * XREFs of ?RegisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIToastNotification@Notifications@35@@Z @ 0x180438200
 * Callers:
 *     Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_5dcbb29ff649722835bb2b2b849dbd24___ @ 0x180434828 (Windows--Internal--UI--WindowsTip--CreateAndShowNotification__lambda_5dcbb29ff649722835bb2b2b849.c)
 *     Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_f2258da4f4fe1a4bc0e26022a7af5289___ @ 0x180434A8C (Windows--Internal--UI--WindowsTip--CreateAndShowNotification__lambda_f2258da4f4fe1a4bc0e26022a7a.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18004F120 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18005911C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Initialize@UIToastNotification@Notifications@UI@Windows@@@?$GitPtrSupportsAgile@UIToastNotification@Notifications@UI@Windows@@@Internal@Windows@@QEAAJPEAUIToastNotification@Notifications@UI@2@@Z @ 0x180434DE0 (--$Initialize@UIToastNotification@Notifications@UI@Windows@@@-$GitPtrSupportsAgile@UIToastNotifi.c)
 *     ?UnregisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x18043AC54 (-UnregisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::RegisterEventHandlers(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this,
        Windows::UI::Notifications::IToastNotification *notification)
{
  HRESULT v4; // eax
  HRESULT v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+30h] [rbp+8h] BYREF

  v4 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::UnregisterEventHandlers(this);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x2E1u, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v4);
  wil::srwlock::lock_exclusive((Microsoft::WRL::Wrappers::SRWLock *)&this->m_notifylock, &lock);
  Windows::Internal::GitPtrSupportsAgile<Windows::UI::Notifications::IToastNotification>::Initialize<Windows::UI::Notifications::IToastNotification>(
    &this->m_notification,
    notification);
  v5 = notification->add_Activated(
         notification,
         (Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *> *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *>,Microsoft::WRL::Details::Nil> > >,1,0> & -(__int64)(this != 0LL)),
         &this->m_activatedToken);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = notification->add_Dismissed(
           notification,
           (Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *> *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *>,Microsoft::WRL::Details::Nil> >,1,0> & -(__int64)(this != 0LL)),
           &this->m_dismissedToken);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v5 = notification->add_Failed(
             notification,
             (Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *> *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *>,Microsoft::WRL::Details::Nil>,1,0> & -(__int64)(this != 0LL)),
             &this->m_failedToken);
      v6 = v5;
      if ( v5 >= 0 )
      {
        v6 = 0;
        goto LABEL_11;
      }
      v7 = 747;
    }
    else
    {
      v7 = 746;
    }
  }
  else
  {
    v7 = 745;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v7,
    "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    v5);
LABEL_11:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&lock);
  return v6;
}
