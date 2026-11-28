/*
 * XREFs of ?ComputeNewTargetOwner@ModalExperienceDialog@@AEAAJIPEAPEAUIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180302CA8
 * Callers:
 *     _lambda_d44d12f854edefc08847aa02847f99a0_::operator() @ 0x180301C88 (_lambda_d44d12f854edefc08847aa02847f99a0_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIServiceProvider@@@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802FE49C (--$As@UIServiceProvider@@@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@QEBAJV-$ComPtr.c)
 *     ??$MakeAndInitialize@VSimpleWindowChainLink@@UIInspectable@@PEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@$$QEAPEAUHWND__@@@Z @ 0x1802FF290 (--$MakeAndInitialize@VSimpleWindowChainLink@@UIInspectable@@PEAUHWND__@@@Details@WRL@Microsoft@@.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1803016F0 (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ModalExperienceDialog::ComputeNewTargetOwner(
        ModalExperienceDialog *this,
        int hostWindowId,
        Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow **newTarget)
{
  HWND v4; // r14
  HRESULT v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edx
  IServiceProvider *ptr; // rbx
  Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectProviderForWindow *v10; // rbx
  HRESULT v11; // eax
  HRESULT v12; // eax
  unsigned int v13; // edx
  Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow *v14; // rcx
  Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow *v15; // rax
  Microsoft::WRL::ComPtr<IInspectable> objectForWindow; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectProviderForWindow> shellObjectProvider; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> serviceProvider; // [rsp+40h] [rbp-10h] BYREF
  __int64 v20; // [rsp+48h] [rbp-8h]
  void *retaddr; // [rsp+78h] [rbp+28h]
  unsigned int candidateTargetWindowId; // [rsp+80h] [rbp+30h] BYREF
  HWND oldTargetOwnerWindowId; // [rsp+90h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow> candidateTarget; // [rsp+98h] [rbp+48h] BYREF

  v20 = -2LL;
  v4 = (HWND)hostWindowId;
  *newTarget = 0LL;
  shellObjectProvider.ptr_ = 0LL;
  serviceProvider.ptr_ = 0LL;
  v6 = Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::As<IServiceProvider>(
         (Microsoft::WRL::ComPtr<ModalWindowExperienceManager> *)this->gap68,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IServiceProvider> >)&serviceProvider);
  v7 = v6;
  if ( v6 >= 0 )
  {
    ptr = serviceProvider.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellObjectProvider);
    v6 = ptr->QueryService(
           ptr,
           (const _GUID *)&SID_ExperienceManagerRegistrar,
           &GUID_0f9d5f79_22ef_4898_88f4_9b5c3ad2b5fe,
           (void **)&shellObjectProvider.ptr_);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 2741;
      goto LABEL_5;
    }
    if ( !(_DWORD)v4 )
    {
      v7 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xAB8u,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        -2147023728);
      goto LABEL_27;
    }
    objectForWindow.ptr_ = 0LL;
    v10 = shellObjectProvider.ptr_;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&objectForWindow);
    if ( v10->QueryObjectForWindow(v10, (unsigned int)v4, &objectForWindow.ptr_) < 0 )
    {
      if ( (this->m_configFlags & 1) == 0 && !(unsigned int)IsShellManagedWindow(v4) )
      {
        v7 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0xAC6u,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          -2147024809);
LABEL_26:
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&objectForWindow);
        goto LABEL_27;
      }
      oldTargetOwnerWindowId = GetAncestor(v4, 2u);
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&objectForWindow);
      v11 = Microsoft::WRL::Details::MakeAndInitialize<SimpleWindowChainLink,IInspectable,HWND__ *>(
              &objectForWindow.ptr_,
              &oldTargetOwnerWindowId);
      v7 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xAC1u,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v11);
        goto LABEL_26;
      }
    }
    candidateTarget.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&candidateTarget);
    objectForWindow.ptr_->QueryInterface(
      objectForWindow.ptr_,
      &GUID_8d2a8bc4_d46e_4079_bdcb_7c4c0841d5e8,
      (void **)&candidateTarget);
    if ( !candidateTarget.ptr_ )
    {
      v7 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xACCu,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        -2147023728);
LABEL_25:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&candidateTarget);
      goto LABEL_26;
    }
    candidateTargetWindowId = 0;
    v12 = candidateTarget.ptr_->get_Window(candidateTarget.ptr_, &candidateTargetWindowId);
    v7 = v12;
    if ( v12 < 0 )
    {
      v13 = 2767;
LABEL_21:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v13,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v12);
      goto LABEL_25;
    }
    v14 = this->m_targetOwnerChainLink.ptr_;
    if ( v14 )
    {
      v12 = v14->get_Window(v14, (unsigned int *)&oldTargetOwnerWindowId);
      v7 = v12;
      if ( v12 < 0 )
      {
        v13 = 2775;
        goto LABEL_21;
      }
      if ( candidateTargetWindowId == (_DWORD)oldTargetOwnerWindowId )
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
          (Microsoft::WRL::ComPtr<INtUserViewWrapper> *)&candidateTarget,
          (const Microsoft::WRL::ComPtr<INtUserViewWrapper> *)&this->m_targetOwnerChainLink);
    }
    v15 = candidateTarget.ptr_;
    candidateTarget.ptr_ = 0LL;
    *newTarget = v15;
    v7 = 0;
    goto LABEL_25;
  }
  v8 = 2740;
LABEL_5:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v8,
    "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    v6);
LABEL_27:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serviceProvider);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellObjectProvider);
  return v7;
}
