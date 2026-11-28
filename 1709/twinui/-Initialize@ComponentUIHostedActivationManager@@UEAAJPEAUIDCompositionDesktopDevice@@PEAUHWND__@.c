/*
 * XREFs of ?Initialize@ComponentUIHostedActivationManager@@UEAAJPEAUIDCompositionDesktopDevice@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAUIDXGIDevice1@@PEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x180357470
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800712DC (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z @ 0x18017BE48 (-HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z.c)
 *     ??$As@UIComponentUIHostedAppFrame@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentUIHostedAppFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x180354DA4 (--$As@UIComponentUIHostedAppFrame@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QE.c)
 *     ?InitHostTargetAndRootVisual@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x1803572D8 (-InitHostTargetAndRootVisual@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$ChainInterfaces@UIHostedApplicationBridgeWindow@@UIHostedApplicationFrameWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIInspectable@@UIObjectWithWindow@@VCWRLObjectWithSite@@UIInputObject@@UIComponentUIHostedAppFrame@@UIServiceProvider@@UIHostedApplicationTaskCompletion@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$ChainInterfaces@UIHostedApplicationBridgeWindow@@UIHostedApplicationFrameWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIInspectable@@UIObjectWithWindow@@VCWRLObjectWithSite@@UIInputObject@@UIComponentUIHostedAppFrame@@UIServiceProvider@@UIHostedApplicationTaskCompletion@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180364F64 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$ChainInterface.c)
 *     ??$Make@VComponentUIHostedAppFrame@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VComponentUIHostedAppFrame@@@12@XZ @ 0x180365110 (--$Make@VComponentUIHostedAppFrame@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VComponentUIHostedA.c)
 *     ??1?$ComPtr@VComponentUIHostedAppFrame@@@WRL@Microsoft@@QEAA@XZ @ 0x180365588 (--1-$ComPtr@VComponentUIHostedAppFrame@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$ChainInterfaces@UIHostedApplicationBridgeWindow@@UIHostedApplicationFrameWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIInspectable@@UIObjectWithWindow@@VCWRLObjectWithSite@@UIInputObject@@UIComponentUIHostedAppFrame@@UIServiceProvider@@UIHostedApplicationTaskCompletion@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180366830 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$Ch_ea_180366830.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ComponentUIHostedActivationManager::Initialize(
        ComponentUIHostedActivationManager *this,
        IAppLayoutItem *device,
        HWND viewWindow,
        unsigned int __formal,
        PLM_TASKCOMPLETION_CATEGORY_FLAGS taskCompletionCategory,
        IAppLayoutItem *dXGIDevice,
        IDCompositionVisual **targetFrameWindow)
{
  HRESULT WorkerWindow; // ebx
  unsigned int v11; // edx
  UINT v12; // eax
  Microsoft::WRL::ComPtr<IDCompositionVisual> *p_m_crossProcessSharedVisual; // rdi
  IAppLayoutItem *ptr; // rcx
  HRESULT v15; // eax
  unsigned int v16; // edx
  HRESULT inited; // eax
  unsigned int v18; // edx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v20; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IHostedApplicationTaskCompletion> taskCompletion; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IComponentUIHostedAppFrame> appFrame; // [rsp+40h] [rbp-30h] BYREF
  __int64 v23; // [rsp+48h] [rbp-28h]
  tagRECT view; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]

  v23 = -2LL;
  *targetFrameWindow = 0LL;
  WorkerWindow = CImpWorkerWndProc::HrCreateWorkerWindow(
                   (CImpWorkerWndProc *)&this->gap10,
                   (HWND__ *)device,
                   (unsigned int)viewWindow,
                   __formal);
  if ( WorkerWindow >= 0 )
  {
    v12 = RegisterWindowMessageW(L"CoreWindowFirstActivated");
    ChangeWindowMessageFilterEx(*(HWND *)&this->gap18, v12, 1u, 0LL);
    Microsoft::WRL::ComPtr<IStream>::operator=(
      (Microsoft::WRL::ComPtr<IUIAutomationElement> *)&this->m_hostVisualTarget,
      device);
    if ( (IAppLayoutItem *)this->m_coreApplicationAsInspectable.ptr_ != dXGIDevice )
    {
      v20.ptr_ = dXGIDevice;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v20);
      v20.ptr_ = (IAppLayoutItem *)this->m_coreApplicationAsInspectable.ptr_;
      this->m_coreApplicationAsInspectable.ptr_ = (IInspectable *)dXGIDevice;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v20);
    }
    *(_QWORD *)&view.left = 0LL;
    *(_QWORD *)&view.right = 0LL;
    GetWindowRect(viewWindow, &view);
    MapWindowPoints(viewWindow, 0LL, (LPPOINT)&view, 2u);
    *(tagRECT *)&this->gap80 = view;
    p_m_crossProcessSharedVisual = &this->m_crossProcessSharedVisual;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_crossProcessSharedVisual);
    this->m_crossProcessSharedVisual.ptr_ = 0LL;
    Microsoft::WRL::Details::Make<ComponentUIHostedAppFrame,>((Microsoft::WRL::ComPtr<ComponentUIHostedAppFrame> *)&v20);
    if ( !v20.ptr_ )
    {
      WorkerWindow = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x21u,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        -2147024882);
      Microsoft::WRL::ComPtr<ComponentUIHostedAppFrame>::~ComPtr<ComponentUIHostedAppFrame>((Microsoft::WRL::ComPtr<ComponentUIHostedAppFrame> *)&v20);
LABEL_11:
      v11 = 89;
      goto LABEL_3;
    }
    WorkerWindow = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>>(
                     (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion> *)v20.ptr_,
                     &GUID_c51aa552_551f_47ae_a3f0_f89ce01b0f67,
                     (void **)&this->m_crossProcessSharedVisual.ptr_);
    ptr = v20.ptr_;
    if ( v20.ptr_ )
    {
      v20.ptr_ = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion> *)ptr);
    }
    if ( WorkerWindow < 0 )
      goto LABEL_11;
    WorkerWindow = IUnknown_SetSite(
                     p_m_crossProcessSharedVisual->ptr_,
                     (ComponentUIHostedActivationManager *)((char *)this - 32));
    if ( WorkerWindow < 0 )
    {
      v11 = 90;
      goto LABEL_3;
    }
    WorkerWindow = ((__int64 (__fastcall *)(IDCompositionVisual *, tagRECT *, HWND))p_m_crossProcessSharedVisual->ptr_->SetOffsetX)(
                     p_m_crossProcessSharedVisual->ptr_,
                     &view,
                     viewWindow);
    if ( WorkerWindow < 0 )
    {
      v11 = 91;
      goto LABEL_3;
    }
    appFrame.ptr_ = 0LL;
    v15 = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IComponentUIHostedAppFrame>(
            (Microsoft::WRL::ComPtr<IHostedApplicationFrameWindow> *)&this->m_crossProcessSharedVisual,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IComponentUIHostedAppFrame> >)&appFrame);
    WorkerWindow = v15;
    if ( v15 < 0 )
    {
      v16 = 93;
LABEL_20:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v16,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v15);
LABEL_32:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appFrame);
      return (unsigned int)WorkerWindow;
    }
    v15 = appFrame.ptr_->SetViewWindow(appFrame.ptr_, viewWindow, &view);
    WorkerWindow = v15;
    if ( v15 < 0 )
    {
      v16 = 94;
      goto LABEL_20;
    }
    taskCompletion.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&taskCompletion);
    inited = p_m_crossProcessSharedVisual->ptr_->QueryInterface(
               p_m_crossProcessSharedVisual->ptr_,
               &GUID_e0664d9b_649c_4b08_91f1_f2d006cd668a,
               (void **)&taskCompletion.ptr_);
    WorkerWindow = inited;
    if ( inited >= 0 )
    {
      inited = taskCompletion.ptr_->SetTaskCompletionCategory(taskCompletion.ptr_, taskCompletionCategory);
      WorkerWindow = inited;
      if ( inited >= 0 )
      {
        inited = ComponentUIHostedActivationManager::InitHostTargetAndRootVisual((ComponentUIHostedActivationManager *)((char *)this - 32));
        WorkerWindow = inited;
        if ( inited >= 0 )
        {
          if ( p_m_crossProcessSharedVisual->ptr_ )
            p_m_crossProcessSharedVisual->ptr_->AddRef(p_m_crossProcessSharedVisual->ptr_);
          *targetFrameWindow = p_m_crossProcessSharedVisual->ptr_;
          WorkerWindow = 0;
          goto LABEL_31;
        }
        v18 = 101;
      }
      else
      {
        v18 = 98;
      }
    }
    else
    {
      v18 = 97;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v18,
      "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      inited);
LABEL_31:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&taskCompletion);
    goto LABEL_32;
  }
  v11 = 70;
LABEL_3:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v11,
    "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    WorkerWindow);
  return (unsigned int)WorkerWindow;
}
