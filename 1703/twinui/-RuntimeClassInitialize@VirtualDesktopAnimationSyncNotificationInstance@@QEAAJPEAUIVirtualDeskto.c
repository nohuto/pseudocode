/*
 * XREFs of ?RuntimeClassInitialize@VirtualDesktopAnimationSyncNotificationInstance@@QEAAJPEAUIVirtualDesktop@@0PEAUIObjectArray@@K@Z @ 0x18048495C
 * Callers:
 *     ??$MakeAndInitialize@VVirtualDesktopAnimationSyncNotificationInstance@@UIVirtualDesktopAnimationNotificationInstance@@AEAPEAUIVirtualDesktop@@AEAPEAU3@PEAUIObjectArray@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIVirtualDesktopAnimationNotificationInstance@@AEAPEAUIVirtualDesktop@@1$$QEAPEAUIObjectArray@@AEAK@Z @ 0x180484358 (--$MakeAndInitialize@VVirtualDesktopAnimationSyncNotificationInstance@@UIVirtualDesktopAnimation.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18005911C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??4?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktop@@@Z @ 0x180075E8C (--4-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktop@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x18030D490 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 *     ??4?$ComPtr@UIObjectArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUIObjectArray@@@Z @ 0x18041FC94 (--4-$ComPtr@UIObjectArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUIObjectArray@@@Z.c)
 *     ??$CreateRefCountedObj@UMarshalledData@VirtualDesktopAnimationSyncNotificationInstance@@@@YA?AV?$ComPtr@V?$CRefCountedObject@UMarshalledData@VirtualDesktopAnimationSyncNotificationInstance@@@@@WRL@Microsoft@@XZ @ 0x180484254 (--$CreateRefCountedObj@UMarshalledData@VirtualDesktopAnimationSyncNotificationInstance@@@@YA-AV-.c)
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_a03409e3e5b2de80c07209d3a7c9ea65__&___ptr64_ @ 0x180484488 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_a03409e3e5b2de80c07209d3a7c9ea65__-___ptr64.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall VirtualDesktopAnimationSyncNotificationInstance::RuntimeClassInitialize(
        VirtualDesktopAnimationSyncNotificationInstance *this,
        IAppLayoutItem *pDesktopOld,
        IAppLayoutItem *pDesktopNew,
        IObjectArray *pCallbacks,
        unsigned int taskPoolContext)
{
  CRefCountedObject<VirtualDesktopAnimationSyncNotificationInstance::MarshalledData> *ptr; // rbx
  CRefCountedObject<VirtualDesktopAnimationSyncNotificationInstance::MarshalledData> *v10; // rcx
  HRESULT v11; // edi
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *v12; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *v13; // rsi
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *v14; // rax
  Microsoft::WRL::ComPtr<CRefCountedObject<VirtualDesktopAnimationSyncNotificationInstance::MarshalledData> > marshalledData; // [rsp+30h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> result; // [rsp+38h] [rbp-30h] BYREF
  __int64 v18; // [rsp+40h] [rbp-28h]
  void *retaddr; // [rsp+68h] [rbp+0h]
  VirtualDesktopAnimationSyncNotificationInstance::RuntimeClassInitialize::__l2::<lambda_a03409e3e5b2de80c07209d3a7c9ea65> backgroundTaskLambda; // [rsp+70h] [rbp+8h] BYREF

  v18 = -2LL;
  CreateRefCountedObj<VirtualDesktopAnimationSyncNotificationInstance::MarshalledData>((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&marshalledData);
  ptr = marshalledData.ptr_;
  if ( this->m_marshalledData.ptr_ != marshalledData.ptr_ )
  {
    backgroundTaskLambda.marshalledData.ptr_ = marshalledData.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&backgroundTaskLambda);
    v10 = this->m_marshalledData.ptr_;
    this->m_marshalledData.ptr_ = ptr;
    if ( v10 )
      v10->Release(v10);
  }
  if ( this->m_marshalledData.ptr_ )
  {
    v12 = wil::srwlock::lock_exclusive(
            (Microsoft::WRL::Wrappers::SRWLock *)&ptr->lock,
            (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&backgroundTaskLambda);
    v13 = v12;
    if ( &this->m_exclusivelock != v12 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        &this->m_exclusivelock,
        v12->m_ptr);
      v13->m_ptr = 0LL;
    }
    if ( backgroundTaskLambda.marshalledData.ptr_ )
      ReleaseSRWLockExclusive((PSRWLOCK)backgroundTaskLambda.marshalledData.ptr_);
    Microsoft::WRL::ComPtr<IVirtualDesktop>::operator=(&ptr->oldDesktop, pDesktopOld);
    Microsoft::WRL::ComPtr<IVirtualDesktop>::operator=(&ptr->newDesktop, pDesktopNew);
    Microsoft::WRL::ComPtr<IObjectArray>::operator=(&ptr->callbacks, pCallbacks);
    backgroundTaskLambda.marshalledData.ptr_ = ptr;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&backgroundTaskLambda);
    v14 = Windows::Internal::ComTaskPool::WrapWithTask__lambda_a03409e3e5b2de80c07209d3a7c9ea65______ptr64_(
            &result,
            &backgroundTaskLambda);
    v11 = Windows::Internal::ComTaskPool::RunTask(MTA, TraceLogging, taskPoolContext, 0, v14->ptr_, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&result);
    if ( v11 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x5Du,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopanimationsyncnotifications.cpp",
        v11);
    if ( ptr )
      ptr->Release(ptr);
  }
  else
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x3Eu,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopanimationsyncnotifications.cpp",
      -2147024882);
  }
  if ( ptr )
    ptr->Release(ptr);
  return (unsigned int)v11;
}
