/*
 * XREFs of ?ComputeNewTargetOwner@ModalExperienceDialog@@AEAAJIPEAPEAUIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1802D70C4
 * Callers:
 *     _lambda_da18d0180434a35009e4aa6a53ebf4a8_::operator() @ 0x1802D6110 (_lambda_da18d0180434a35009e4aa6a53ebf4a8_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18022F888 (--$As@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@-$ComPtr@UIInspecta.c)
 *     ??$As@UIServiceProvider@@@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802D28BC (--$As@UIServiceProvider@@@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@QEBAJV-$ComPtr.c)
 *     ??$MakeAndInitialize@VSimpleWindowChainLink@@UIInspectable@@PEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@$$QEAPEAUHWND__@@@Z @ 0x1802D3724 (--$MakeAndInitialize@VSimpleWindowChainLink@@UIInspectable@@PEAUHWND__@@@Details@WRL@Microsoft@@.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18033D674 (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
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
  Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectProviderForWindow *ptr; // rbx
  HRESULT v10; // eax
  HRESULT v11; // eax
  unsigned int v12; // edx
  Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow *v13; // rcx
  Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow *v14; // rax
  Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectProviderForWindow *v15; // rcx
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
         (Microsoft::WRL::ComPtr<ModalWindowExperienceManager> *)this->gap88,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IServiceProvider> >)&serviceProvider);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 2828;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v6);
    goto LABEL_27;
  }
  v6 = serviceProvider.ptr_->QueryService(
         serviceProvider.ptr_,
         (const _GUID *)&SID_ExperienceManagerRegistrar_0,
         &GUID_0f9d5f79_22ef_4898_88f4_9b5c3ad2b5fe,
         (void **)&shellObjectProvider);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 2829;
    goto LABEL_5;
  }
  if ( !(_DWORD)v4 )
  {
    v7 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xB10u,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      -2147023728);
    goto LABEL_27;
  }
  objectForWindow.ptr_ = 0LL;
  ptr = shellObjectProvider.ptr_;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&objectForWindow);
  if ( ptr->QueryObjectForWindow(ptr, (unsigned int)v4, &objectForWindow.ptr_) >= 0 )
    goto LABEL_14;
  if ( (this->m_configFlags & 1) != 0 || (unsigned int)IsShellManagedWindow(v4) )
  {
    oldTargetOwnerWindowId = GetAncestor(v4, 2u);
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&objectForWindow);
    v10 = Microsoft::WRL::Details::MakeAndInitialize<SimpleWindowChainLink,IInspectable,HWND__ *>(
            &objectForWindow.ptr_,
            &oldTargetOwnerWindowId);
    v7 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xB19u,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v10);
      goto LABEL_26;
    }
LABEL_14:
    candidateTarget.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow>(
      &objectForWindow,
      (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow> >)&candidateTarget);
    if ( !candidateTarget.ptr_ )
    {
      v7 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xB24u,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        -2147023728);
LABEL_25:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&candidateTarget);
      goto LABEL_26;
    }
    candidateTargetWindowId = 0;
    v11 = candidateTarget.ptr_->get_Window(candidateTarget.ptr_, &candidateTargetWindowId);
    v7 = v11;
    if ( v11 < 0 )
    {
      v12 = 2855;
LABEL_21:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v12,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v11);
      goto LABEL_25;
    }
    v13 = this->m_targetOwnerChainLink.ptr_;
    if ( v13 )
    {
      v11 = v13->get_Window(v13, (unsigned int *)&oldTargetOwnerWindowId);
      v7 = v11;
      if ( v11 < 0 )
      {
        v12 = 2863;
        goto LABEL_21;
      }
      if ( candidateTargetWindowId == (_DWORD)oldTargetOwnerWindowId )
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
          (Microsoft::WRL::ComPtr<INtUserViewWrapper> *)&candidateTarget,
          (const Microsoft::WRL::ComPtr<INtUserViewWrapper> *)&this->m_targetOwnerChainLink);
    }
    v14 = candidateTarget.ptr_;
    candidateTarget.ptr_ = 0LL;
    *newTarget = v14;
    v7 = 0;
    goto LABEL_25;
  }
  v7 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0xB1Eu,
    "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    -2147024809);
LABEL_26:
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&objectForWindow);
LABEL_27:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serviceProvider);
  v15 = shellObjectProvider.ptr_;
  if ( shellObjectProvider.ptr_ )
  {
    shellObjectProvider.ptr_ = 0LL;
    v15->Release(v15);
  }
  return v7;
}
