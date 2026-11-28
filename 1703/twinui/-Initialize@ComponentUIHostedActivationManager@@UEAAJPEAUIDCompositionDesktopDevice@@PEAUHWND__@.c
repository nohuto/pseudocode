/*
 * XREFs of ?Initialize@ComponentUIHostedActivationManager@@UEAAJPEAUIDCompositionDesktopDevice@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAUIDXGIDevice1@@PEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x18038C250
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z @ 0x180017FC4 (-HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x18009FFF0 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIComponentUIHostedAppFrame@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentUIHostedAppFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x18037A770 (--$As@UIComponentUIHostedAppFrame@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QE.c)
 *     ?InitHostTargetAndRootVisual@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x18038C0C4 (-InitHostTargetAndRootVisual@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 *     ?ComponentUIHostedAppFrame_CreateInstance@@YAJPEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x18039B474 (-ComponentUIHostedAppFrame_CreateInstance@@YAJPEAPEAUIHostedApplicationFrameWindow@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIHostedActivationManager::Initialize(
        ComponentUIHostedActivationManager *this,
        IAppLayoutItem *device,
        HWND viewWindow,
        unsigned int __formal,
        PLM_TASKCOMPLETION_CATEGORY_FLAGS taskCompletionCategory,
        IAppLayoutItem *dXGIDevice,
        IHostedApplicationFrameWindow **targetFrameWindow)
{
  HRESULT WorkerWindow; // eax
  unsigned int v11; // edi
  UINT v13; // eax
  IInspectable *ptr; // rcx
  Microsoft::WRL::ComPtr<IHostedApplicationFrameWindow> *p_m_splashScreenVisualHelper; // rdi
  HRESULT Instance; // eax
  unsigned int v17; // esi
  ComponentUIHostedActivationManager *v18; // rsi
  int v19; // ebx
  unsigned int v20; // edx
  HRESULT v21; // eax
  unsigned int v22; // edx
  HRESULT inited; // eax
  unsigned int v24; // edx
  Microsoft::WRL::ComPtr<IHostedApplicationTaskCompletion> taskCompletion; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IComponentUIHostedAppFrame> appFrame; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v27; // [rsp+40h] [rbp-30h] BYREF
  __int64 v28; // [rsp+48h] [rbp-28h]
  tagRECT view; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]

  v28 = -2LL;
  *targetFrameWindow = 0LL;
  WorkerWindow = CImpWorkerWndProc::HrCreateWorkerWindow(
                   (CImpWorkerWndProc *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IComponentUIEventHandler,Microsoft::WRL::Details::Nil>,1,0>,
                   (HWND__ *)device,
                   (unsigned int)viewWindow,
                   __formal);
  v11 = WorkerWindow;
  if ( WorkerWindow < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x46u,
      "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      WorkerWindow);
    return v11;
  }
  v13 = RegisterWindowMessageW(L"CoreWindowFirstActivated");
  ChangeWindowMessageFilterEx(*(HWND *)&this->gap60, v13, 1u, 0LL);
  Microsoft::WRL::ComPtr<IStream>::operator=(
    (Microsoft::WRL::ComPtr<IUIAutomationElement> *)&this->m_coreApplicationAsInspectable,
    device);
  if ( (IAppLayoutItem *)this->m_coreApplicationComponentAsInspectable.ptr_ != dXGIDevice )
  {
    v27.ptr_ = dXGIDevice;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v27);
    ptr = this->m_coreApplicationComponentAsInspectable.ptr_;
    this->m_coreApplicationComponentAsInspectable.ptr_ = (IInspectable *)dXGIDevice;
    if ( ptr )
      ptr->Release(ptr);
  }
  *(_QWORD *)&view.left = 0LL;
  *(_QWORD *)&view.right = 0LL;
  GetWindowRect(viewWindow, &view);
  MapWindowPoints(viewWindow, 0LL, (LPPOINT)&view, 2u);
  *(tagRECT *)&this->refCount_.refCount = view;
  p_m_splashScreenVisualHelper = (Microsoft::WRL::ComPtr<IHostedApplicationFrameWindow> *)&this->m_splashScreenVisualHelper;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_splashScreenVisualHelper);
  Instance = ComponentUIHostedAppFrame_CreateInstance((IHostedApplicationFrameWindow **)&this->m_splashScreenVisualHelper);
  v17 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x59u,
      "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      Instance);
    return v17;
  }
  v18 = (ComponentUIHostedActivationManager *)((char *)this - 24);
  v19 = IUnknown_SetSite(p_m_splashScreenVisualHelper->ptr_, (ComponentUIHostedActivationManager *)((char *)this - 24));
  if ( v19 >= 0 )
  {
    v19 = p_m_splashScreenVisualHelper->ptr_->CreateFrame(p_m_splashScreenVisualHelper->ptr_, &view, viewWindow);
    if ( v19 < 0 )
    {
      v20 = 91;
      goto LABEL_10;
    }
    appFrame.ptr_ = 0LL;
    v21 = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IComponentUIHostedAppFrame>(
            p_m_splashScreenVisualHelper,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IComponentUIHostedAppFrame> >)&appFrame);
    v19 = v21;
    if ( v21 < 0 )
    {
      v22 = 93;
LABEL_17:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v22,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v21);
LABEL_29:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appFrame);
      return (unsigned int)v19;
    }
    v21 = appFrame.ptr_->SetViewWindow(appFrame.ptr_, viewWindow, &view);
    v19 = v21;
    if ( v21 < 0 )
    {
      v22 = 94;
      goto LABEL_17;
    }
    taskCompletion.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&taskCompletion);
    inited = p_m_splashScreenVisualHelper->ptr_->QueryInterface(
               p_m_splashScreenVisualHelper->ptr_,
               &GUID_e0664d9b_649c_4b08_91f1_f2d006cd668a,
               (void **)&taskCompletion.ptr_);
    v19 = inited;
    if ( inited >= 0 )
    {
      inited = taskCompletion.ptr_->SetTaskCompletionCategory(taskCompletion.ptr_, taskCompletionCategory);
      v19 = inited;
      if ( inited >= 0 )
      {
        inited = ComponentUIHostedActivationManager::InitHostTargetAndRootVisual(v18);
        v19 = inited;
        if ( inited >= 0 )
        {
          if ( p_m_splashScreenVisualHelper->ptr_ )
            p_m_splashScreenVisualHelper->ptr_->AddRef(p_m_splashScreenVisualHelper->ptr_);
          *targetFrameWindow = p_m_splashScreenVisualHelper->ptr_;
          v19 = 0;
          goto LABEL_28;
        }
        v24 = 101;
      }
      else
      {
        v24 = 98;
      }
    }
    else
    {
      v24 = 97;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v24,
      "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      inited);
LABEL_28:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&taskCompletion);
    goto LABEL_29;
  }
  v20 = 90;
LABEL_10:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v20,
    "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    v19);
  return (unsigned int)v19;
}
