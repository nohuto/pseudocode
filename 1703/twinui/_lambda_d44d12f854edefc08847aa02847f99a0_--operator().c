/*
 * XREFs of _lambda_d44d12f854edefc08847aa02847f99a0_::operator() @ 0x180301C88
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d44d12f854edefc08847aa02847f99a0__&___ptr64_::Run @ 0x180306160 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d44d12f854edefc08847aa02847f99a0__-___ptr64.c)
 * Callees:
 *     wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___ @ 0x180011630 (wil--ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1803016F0 (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 *     ?AppendToChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIUnknown@@@Z @ 0x1803027B8 (-AppendToChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIU.c)
 *     ?ComputeNewTargetOwner@ModalExperienceDialog@@AEAAJIPEAPEAUIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180302CA8 (-ComputeNewTargetOwner@ModalExperienceDialog@@AEAAJIPEAPEAUIObjectWithWindow@ViewManagerInterop@.c)
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x180303288 (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 *     ?LockExclusive@ObjectWithSrwLock@@IEAA?AVCAutoSRWExclusiveLock@@XZ @ 0x180304AB0 (-LockExclusive@ObjectWithSrwLock@@IEAA-AVCAutoSRWExclusiveLock@@XZ.c)
 *     ?RemoveFromChain@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAXXZ @ 0x180305E3C (-RemoveFromChain@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_d44d12f854edefc08847aa02847f99a0_::operator()(void ***a1)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  unsigned int v4; // edx
  int v5; // esi
  void **v6; // rax
  void **v7; // rax
  Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow *ptr; // rbx
  HRESULT v9; // eax
  unsigned int v10; // edx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v11; // rcx
  Microsoft::WRL::ComPtr<INtUserViewWrapper> *v12; // rcx
  unsigned __int8 popupsAllowed[8]; // [rsp+20h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow> newTargetOwnerChainLink; // [rsp+28h] [rbp-48h] BYREF
  wil::details::ScopeExitFn<<lambda_5f7447b8b013ee74be403d17837e2a6f> > dismissOnFailure; // [rsp+30h] [rbp-40h] BYREF
  SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey::__l2::<lambda_23fd9d77d353961ee830d0a5fc1c8890> exitFunctor; // [rsp+40h] [rbp-30h] BYREF
  CAutoSRWExclusiveLock lock; // [rsp+48h] [rbp-28h] BYREF
  __int64 v19; // [rsp+50h] [rbp-20h]
  Windows::Internal::Shell::Popups::ClientIdentifier hostIdentifier; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]

  v19 = -2LL;
  exitFunctor.hState = *a1;
  wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___(
    (wil::details::ScopeExitFn<<lambda_23fd9d77d353961ee830d0a5fc1c8890> > *)&dismissOnFailure,
    &exitFunctor);
  v2 = (*(__int64 (__fastcall **)(void *, unsigned __int8 *))(*(_QWORD *)(*a1)[24] + 48LL))((*a1)[24], popupsAllowed);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 2649;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v4,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v2);
    goto LABEL_35;
  }
  v2 = (*(__int64 (__fastcall **)(void *, Windows::Internal::Shell::Popups::ClientIdentifier *))(*(_QWORD *)(*a1)[24]
                                                                                               + 72LL))(
         (*a1)[24],
         &hostIdentifier);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 2652;
    goto LABEL_5;
  }
  ObjectWithSrwLock::LockExclusive((ObjectWithSrwLock *)((char *)*a1 + *((int *)(*a1)[1] + 1) + 8), &lock);
  if ( (*((_BYTE *)*a1 + 212) & 8) == 0 || *((_DWORD *)*a1 + 45) )
  {
    v6 = *a1;
    if ( popupsAllowed[0] )
      *((_DWORD *)v6 + 53) &= ~2u;
    else
      *((_DWORD *)v6 + 53) |= 2u;
    v7 = *a1;
    if ( hostIdentifier.windowId )
      *((_DWORD *)v7 + 53) &= ~4u;
    else
      *((_DWORD *)v7 + 53) |= 4u;
    v5 = *((_DWORD *)*a1 + 53) == 0;
  }
  else
  {
    v5 = 2;
  }
  if ( lock._psrwLock )
    ReleaseSRWLockExclusive(&lock._psrwLock->m_SRWLock);
  if ( v5 == 2 )
  {
    v3 = 0;
    goto LABEL_35;
  }
  ptr = 0LL;
  newTargetOwnerChainLink.ptr_ = 0LL;
  if ( v5 == 1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&newTargetOwnerChainLink);
    v9 = ModalExperienceDialog::ComputeNewTargetOwner(
           (ModalExperienceDialog *)*a1,
           hostIdentifier.windowId,
           &newTargetOwnerChainLink.ptr_);
    v3 = v9;
    if ( v9 < 0 )
    {
      v10 = 2693;
      goto LABEL_32;
    }
    ptr = newTargetOwnerChainLink.ptr_;
  }
  v11 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)(*a1)[23];
  if ( !v11 && !ptr
    || (unsigned int)SHIsSameObject_4(
                       v11,
                       (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)ptr) )
  {
    goto LABEL_33;
  }
  v12 = (Microsoft::WRL::ComPtr<INtUserViewWrapper> *)(*a1 + 23);
  if ( v12->ptr_ )
  {
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
      v12,
      (const Microsoft::WRL::ComPtr<INtUserViewWrapper> *)&newTargetOwnerChainLink);
    Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::RemoveFromChain((Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock> *)*a1);
  }
  if ( !ptr
    || (Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
          (Microsoft::WRL::ComPtr<INtUserViewWrapper> *)*a1 + 23,
          (const Microsoft::WRL::ComPtr<INtUserViewWrapper> *)&newTargetOwnerChainLink),
        v9 = Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::AppendToChainLink(
               (Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock> *)*a1,
               ptr),
        v3 = v9,
        v9 >= 0) )
  {
LABEL_33:
    dismissOnFailure.m_shouldRun = 0;
    v3 = 0;
    goto LABEL_34;
  }
  v10 = 2717;
LABEL_32:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v10,
    "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    v9);
LABEL_34:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&newTargetOwnerChainLink);
LABEL_35:
  if ( dismissOnFailure.m_shouldRun )
  {
    dismissOnFailure.m_shouldRun = 0;
    ModalExperienceDialog::DismissExperience(dismissOnFailure.m_exitFunctor.__this);
  }
  return v3;
}
