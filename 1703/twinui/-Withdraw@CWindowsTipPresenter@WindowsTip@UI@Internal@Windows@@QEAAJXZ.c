/*
 * XREFs of ?Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x18043BC10
 * Callers:
 *     _lambda_a9bf3b995573ecb3f93bb8eee5258200_::operator() @ 0x1804357AC (_lambda_a9bf3b995573ecb3f93bb8eee5258200_--operator().c)
 *     ?Dismiss@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z @ 0x180436854 (-Dismiss@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifi.c)
 *     ?UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x18043AF58 (-UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18004F120 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18005911C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803680CC (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     ?CopyLocal@?$GitPtrSupportsAgile@UIToastNotification@Notifications@UI@Windows@@@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180436044 (-CopyLocal@-$GitPtrSupportsAgile@UIToastNotification@Notifications@UI@Windows@@@Internal@Windows.c)
 *     ?Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z @ 0x18043BE04 (-Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Withdraw(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this)
{
  unsigned int v2; // ebx
  IAgileReference *v3; // rdx
  HRESULT v4; // eax
  Windows::UI::Notifications::IToastNotificationManagerStatics *ptr; // rbx
  Microsoft::WRL::Details::Dummy v6; // r8
  __int64 v7; // rax
  HRESULT v8; // eax
  unsigned int v9; // edx
  HRESULT v11; // eax
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotifier> notifier; // [rsp+20h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotification> notification; // [rsp+28h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics> notificationManager; // [rsp+30h] [rbp-40h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v16; // [rsp+40h] [rbp-30h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]

  wil::srwlock::lock_exclusive((Microsoft::WRL::Wrappers::SRWLock *)&this->m_lock, &lock);
  if ( !this->m_isWithdrawn )
  {
    notification.ptr_ = 0LL;
    if ( this->m_notification._spAgileReference.ptr_
      && (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&notification),
          (int)Windows::Internal::GitPtrSupportsAgile<Windows::UI::Notifications::IToastNotification>::CopyLocal(
                 &this->m_notification,
                 v3,
                 (void **)&notification.ptr_) >= 0)
      && notification.ptr_ )
    {
      notificationManager.ptr_ = 0LL;
      v16.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &v16,
        RuntimeClass_Windows_UI_Notifications_ToastNotificationManager,
        0x32u,
        0x31u);
      v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
             v16.hstr_,
             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics> >)&notificationManager);
      v2 = v4;
      if ( v4 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x4C5u,
          "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          v4);
LABEL_13:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&notificationManager);
LABEL_16:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&notification);
        goto LABEL_17;
      }
      notifier.ptr_ = 0LL;
      ptr = notificationManager.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&notifier);
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v16, &c_windowsTipAppIdentity, v6);
      v8 = ptr->CreateToastNotifierWithId(ptr, *(HSTRING__ **)(v7 + 24), &notifier.ptr_);
      v2 = v8;
      if ( v8 < 0 )
      {
        v9 = 1224;
LABEL_12:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v9,
          "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          v8);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&notifier);
        goto LABEL_13;
      }
      v8 = notifier.ptr_->Hide(notifier.ptr_, notification.ptr_);
      v2 = v8;
      if ( v8 < 0 )
      {
        v9 = 1226;
        goto LABEL_12;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&notifier);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&notificationManager);
    }
    else
    {
      v11 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Withdraw(this->m_contentId.hstr_);
      v2 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x4CEu,
          "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          v11);
        goto LABEL_16;
      }
    }
    this->m_isWithdrawn = 1;
    v2 = 0;
    goto LABEL_16;
  }
  v2 = -2147019873;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x4BFu,
    "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    -2147019873);
LABEL_17:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&lock);
  return v2;
}
