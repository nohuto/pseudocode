/*
 * XREFs of ?_EnsureApplicationActivated@CAppInstanceView@@AEAAJPEAUHWND__@@PEBG1W4ACTIVATEOPTIONSINTERNAL@@AEBUtagRECT@@PEAUIInspectable@@PEA_N@Z @ 0x18038698C
 * Callers:
 *     ?CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18037E400 (-CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetGlobalDCompDevice@CAppInstanceView@@AEAAJPEAPEAUIDCompositionDesktopDevice@@@Z @ 0x18037FCA8 (-GetGlobalDCompDevice@CAppInstanceView@@AEAAJPEAPEAUIDCompositionDesktopDevice@@@Z.c)
 *     ?GetGlobalDXGIDevice@CAppInstanceView@@AEAAJPEAPEAUIDXGIDevice1@@@Z @ 0x18037FD5C (-GetGlobalDXGIDevice@CAppInstanceView@@AEAAJPEAPEAUIDXGIDevice1@@@Z.c)
 *     ?HandlePostActivationTasksCFD@CAppInstanceView@@AEAAJPEAUIHostedApplicationFrameWindow@@@Z @ 0x1803819B4 (-HandlePostActivationTasksCFD@CAppInstanceView@@AEAAJPEAUIHostedApplicationFrameWindow@@@Z.c)
 *     ?_GetTaskCompletionCategoryFlag@CAppInstanceView@@AEAAJPEAW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x1803874A8 (-_GetTaskCompletionCategoryFlag@CAppInstanceView@@AEAAJPEAW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@.c)
 *     ?_OnHostedApplicationReactivated@CAppInstanceView@@AEAAJXZ @ 0x180387FA8 (-_OnHostedApplicationReactivated@CAppInstanceView@@AEAAJXZ.c)
 *     ?ComponentUIHostedActivationManager_CreateInstance@@YAJPEAPEAUIComponentUIHostedActivationManager@@@Z @ 0x18038AD20 (-ComponentUIHostedActivationManager_CreateInstance@@YAJPEAPEAUIComponentUIHostedActivationManage.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAppInstanceView::_EnsureApplicationActivated(
        CAppInstanceView *this,
        HWND__ *pParentHostWindow,
        const wchar_t *pContractId,
        const wchar_t *pAppId,
        unsigned int activationOptions,
        const tagRECT *rectParentView,
        IInspectable *pContractEventArgs,
        bool *pfReactivated)
{
  bool *v12; // rbx
  PLM_TASKCOMPLETION_CATEGORY_FLAGS *p_taskCompletionCategory; // r14
  HRESULT TaskCompletionCategoryFlag; // eax
  unsigned int v15; // ebx
  Microsoft::WRL::ComPtr<IComponentUIHostedActivationManager> *p_m_activationManager; // rsi
  int Instance; // eax
  unsigned int v19; // edx
  HRESULT GlobalDCompDevice; // eax
  HRESULT GlobalDXGIDevice; // eax
  unsigned int v22; // edx
  IUnknown *ptr; // rbx
  bool *v24; // rcx
  bool *v25; // rcx
  Microsoft::WRL::ComPtr<IHostedApplicationFrameWindow> frame; // [rsp+40h] [rbp-10h] BYREF
  __int64 v27; // [rsp+48h] [rbp-8h]
  void *retaddr; // [rsp+78h] [rbp+28h]
  Microsoft::WRL::ComPtr<IDCompositionDesktopDevice> dcompDevice; // [rsp+80h] [rbp+30h] BYREF

  v27 = -2LL;
  v12 = pfReactivated;
  *pfReactivated = 0;
  if ( !this->_spBridge.ptr_ || this->_fHostedApplicationTerminated )
  {
    p_taskCompletionCategory = &this->_taskCompletionCategory;
    TaskCompletionCategoryFlag = CAppInstanceView::_GetTaskCompletionCategoryFlag(this, &this->_taskCompletionCategory);
    v15 = TaskCompletionCategoryFlag;
    if ( TaskCompletionCategoryFlag < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x68Eu,
        "shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        TaskCompletionCategoryFlag);
      return v15;
    }
    frame.ptr_ = 0LL;
    p_m_activationManager = &this->m_activationManager;
    IUnknown_SetSite(this->m_activationManager.ptr_, this);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_activationManager);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_activationManager);
    Instance = ComponentUIHostedActivationManager_CreateInstance(&this->m_activationManager.ptr_);
    v15 = Instance;
    if ( Instance >= 0 )
    {
      Instance = IUnknown_SetSite(p_m_activationManager->ptr_, this);
      v15 = Instance;
      if ( Instance >= 0 )
      {
        dcompDevice.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dcompDevice);
        GlobalDCompDevice = CAppInstanceView::GetGlobalDCompDevice(this, &dcompDevice.ptr_);
        v15 = GlobalDCompDevice;
        if ( GlobalDCompDevice >= 0 )
        {
          pfReactivated = 0LL;
          GlobalDXGIDevice = CAppInstanceView::GetGlobalDXGIDevice(this, (IDXGIDevice1 **)&pfReactivated);
          v15 = GlobalDXGIDevice;
          if ( GlobalDXGIDevice >= 0 )
          {
            ptr = p_m_activationManager->ptr_;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&frame);
            GlobalDXGIDevice = ((__int64 (__fastcall *)(IUnknown *, IDCompositionDesktopDevice *, HWND__ *, __int64, PLM_TASKCOMPLETION_CATEGORY_FLAGS, bool *, Microsoft::WRL::ComPtr<IHostedApplicationFrameWindow> *))ptr->__vftable[1].QueryInterface)(
                                 ptr,
                                 dcompDevice.ptr_,
                                 pParentHostWindow,
                                 2LL,
                                 *p_taskCompletionCategory,
                                 pfReactivated,
                                 &frame);
            v15 = GlobalDXGIDevice;
            if ( GlobalDXGIDevice >= 0 )
            {
              GlobalDXGIDevice = p_m_activationManager->ptr_->ActivateHostedApplication(
                                   p_m_activationManager->ptr_,
                                   (ACTIVATEOPTIONSINTERNAL)activationOptions,
                                   rectParentView,
                                   pAppId,
                                   pContractId,
                                   pContractEventArgs);
              v15 = GlobalDXGIDevice;
              if ( GlobalDXGIDevice >= 0 )
              {
                GlobalDXGIDevice = IUnknown_SetSite(p_m_activationManager->ptr_, 0LL);
                v15 = GlobalDXGIDevice;
                if ( GlobalDXGIDevice >= 0 )
                {
                  GlobalDXGIDevice = CAppInstanceView::HandlePostActivationTasksCFD(this, frame.ptr_);
                  v15 = GlobalDXGIDevice;
                  if ( GlobalDXGIDevice >= 0 )
                  {
                    v25 = pfReactivated;
                    if ( pfReactivated )
                    {
                      pfReactivated = 0LL;
                      (*(void (__fastcall **)(bool *))(*(_QWORD *)v25 + 16LL))(v25);
                    }
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dcompDevice);
                    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&frame);
                    return 0LL;
                  }
                  v22 = 1696;
                }
                else
                {
                  v22 = 1695;
                }
              }
              else
              {
                v22 = 1694;
              }
            }
            else
            {
              v22 = 1692;
            }
          }
          else
          {
            v22 = 1691;
          }
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v22,
            "shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
            GlobalDXGIDevice);
          v24 = pfReactivated;
          if ( pfReactivated )
          {
            pfReactivated = 0LL;
            (*(void (__fastcall **)(bool *))(*(_QWORD *)v24 + 16LL))(v24);
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x699u,
            "shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
            GlobalDCompDevice);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dcompDevice);
        goto LABEL_27;
      }
      v19 = 1686;
    }
    else
    {
      v19 = 1685;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v19,
      "shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
      Instance);
LABEL_27:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&frame);
    return v15;
  }
  CAppInstanceView::_OnHostedApplicationReactivated(this);
  *v12 = 1;
  return 0LL;
}
