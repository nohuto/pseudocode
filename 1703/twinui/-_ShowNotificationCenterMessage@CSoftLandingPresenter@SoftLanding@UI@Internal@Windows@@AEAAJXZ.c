/*
 * XREFs of ?_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x180441D34
 * Callers:
 *     ?_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z @ 0x180441270 (-_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Not.c)
 *     ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x180442208 (-_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEA.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180048D10 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18004F120 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18005911C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$CreateRefCountedObj@VHString@Wrappers@WRL@Microsoft@@@@YA?AV?$ComPtr@V?$CRefCountedObject@VHString@Wrappers@WRL@Microsoft@@@@@WRL@Microsoft@@XZ @ 0x1801BE8D8 (--$CreateRefCountedObj@VHString@Wrappers@WRL@Microsoft@@@@YA-AV-$ComPtr@V-$CRefCountedObject@VHS.c)
 *     ??$CreateRefCountedObj@VCSoftLandingNotification@SoftLanding@UI@Internal@Windows@@@@YA?AV?$ComPtr@V?$CRefCountedObject@VCSoftLandingNotification@SoftLanding@UI@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x18043D324 (--$CreateRefCountedObj@VCSoftLandingNotification@SoftLanding@UI@Internal@Windows@@@@YA-AV-$ComPt.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8ada2f3c931438f041d1133dbe862021___ @ 0x18043D474 (Windows--Internal--ComTaskPool--QueueTask__lambda_8ada2f3c931438f041d1133dbe862021___.c)
 *     ?CopyNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEBUSOFTLANDING_NOTIFICATION@2345@PEAU62345@@Z @ 0x18043E110 (-CopyNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEBUSOFTLANDING_N.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_ShowNotificationCenterMessage(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  CRefCountedObject<Microsoft::WRL::Wrappers::HString> *ptr; // rbx
  int v3; // esi
  HRESULT v4; // eax
  unsigned int id; // r15d
  CRefCountedObject<Microsoft::WRL::Wrappers::HString> *v6; // rdi
  int v7; // eax
  HRESULT v8; // r9d
  unsigned int v9; // edx
  Windows::Internal::TaskApartment v10; // ecx
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_ShowNotificationCenterMessage::__l28::<lambda_8ada2f3c931438f041d1133dbe862021> v12; // [rsp+20h] [rbp-20h] BYREF
  void *retaddr; // [rsp+68h] [rbp+28h]
  Microsoft::WRL::ComPtr<CRefCountedObject<Microsoft::WRL::Wrappers::HString> > creativeId; // [rsp+70h] [rbp+30h] BYREF
  HSTRING__ *str; // [rsp+78h] [rbp+38h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+80h] [rbp+40h] BYREF

  wil::srwlock::lock_exclusive((Microsoft::WRL::Wrappers::SRWLock *)&this->_lock, &lock);
  if ( !this->_hasToastNotification || this->_fIsNotificationMessageVisible )
    goto LABEL_22;
  CreateRefCountedObj<Windows::Internal::UI::SoftLanding::CSoftLandingNotification>((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&creativeId);
  ptr = creativeId.ptr_;
  if ( !creativeId.ptr_ )
  {
    v3 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x45Bu,
      "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      -2147024882);
    goto LABEL_17;
  }
  v4 = Windows::Internal::UI::SoftLanding::CSoftLandingNotification::CopyNotification(
         &this->_toast,
         (Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *)&creativeId.ptr_->Microsoft::WRL::Wrappers::HString);
  v3 = v4;
  if ( v4 >= 0 )
  {
    id = this->_id;
    CreateRefCountedObj<Microsoft::WRL::Wrappers::HString>((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&creativeId);
    v6 = creativeId.ptr_;
    str = this->_creativeId.hstr_;
    v7 = Microsoft::WRL::Wrappers::HString::Set(&creativeId.ptr_->Microsoft::WRL::Wrappers::HString, &str);
    v3 = v7;
    if ( v7 < 0 )
    {
      v8 = v7;
      v9 = 1120;
      goto LABEL_15;
    }
    v12.creativeId.ptr_ = v6;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v12);
    v12.spNotification.ptr_ = (CRefCountedObject<Windows::Internal::UI::SoftLanding::CSoftLandingNotification> *)ptr;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v12.spNotification);
    v12.id = id;
    v3 = Windows::Internal::ComTaskPool::QueueTask__lambda_8ada2f3c931438f041d1133dbe862021___(v10, &v12);
    if ( v12.spNotification.ptr_ )
      v12.spNotification.ptr_->Release(v12.spNotification.ptr_);
    if ( v12.creativeId.ptr_ )
      v12.creativeId.ptr_->Release(v12.creativeId.ptr_);
    if ( v3 < 0 )
    {
      v8 = v3;
      v9 = 1140;
LABEL_15:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v9,
        "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v8);
      if ( v6 )
        v6->Release(v6);
      goto LABEL_17;
    }
    this->_fIsNotificationMessageVisible = 1;
    if ( v6 )
      v6->Release(v6);
    ptr->Release(ptr);
LABEL_22:
    v3 = 0;
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x45Cu,
    "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    v4);
LABEL_17:
  if ( ptr )
    ptr->Release(ptr);
LABEL_23:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&lock);
  return (unsigned int)v3;
}
