/*
 * XREFs of ?InitHostTargetAndRootVisual@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x1803572D8
 * Callers:
 *     ?Initialize@ComponentUIHostedActivationManager@@UEAAJPEAUIDCompositionDesktopDevice@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAUIDXGIDevice1@@PEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x180357470 (-Initialize@ComponentUIHostedActivationManager@@UEAAJPEAUIDCompositionDesktopDevice@@PEAUHWND__@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ComponentUIHostedActivationManager::InitHostTargetAndRootVisual(
        ComponentUIHostedActivationManager *this)
{
  IDCompositionDesktopDevice *ptr; // rbx
  Microsoft::WRL::ComPtr<IDCompositionVisual2> *p_m_hostVisual; // rsi
  HRESULT v4; // ebx
  unsigned int v5; // edx
  IDCompositionDesktopDevice *v6; // rbx
  HRESULT v7; // eax
  unsigned int v8; // edx
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<IDCompositionVisual> visualForTarget; // [rsp+60h] [rbp+8h] BYREF
  HWND__ *targetWindow; // [rsp+68h] [rbp+10h] BYREF

  ptr = this->m_dcompDevice.ptr_;
  p_m_hostVisual = &this->m_hostVisual;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_hostVisual);
  v4 = ptr->CreateVisual(ptr, &p_m_hostVisual->ptr_);
  if ( v4 >= 0 )
  {
    v4 = this->m_targetFrame.ptr_->GetFrameWindow(this->m_targetFrame.ptr_, &targetWindow);
    if ( v4 < 0 )
    {
      v5 = 155;
      goto LABEL_3;
    }
    v6 = this->m_dcompDevice.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_hostVisualTarget);
    v4 = v6->CreateTargetForHwnd(v6, targetWindow, 1, &this->m_hostVisualTarget.ptr_);
    if ( v4 < 0 )
    {
      v5 = 156;
      goto LABEL_3;
    }
    visualForTarget.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&visualForTarget);
    v7 = p_m_hostVisual->ptr_->QueryInterface(
           p_m_hostVisual->ptr_,
           &GUID_4d93059d_097b_4651_9a60_f0f25116e2f3,
           (void **)&visualForTarget.ptr_);
    v4 = v7;
    if ( v7 >= 0 )
    {
      v7 = this->m_hostVisualTarget.ptr_->SetRoot(this->m_hostVisualTarget.ptr_, visualForTarget.ptr_);
      v4 = v7;
      if ( v7 >= 0 )
      {
        v7 = this->m_dcompDevice.ptr_->Commit(this->m_dcompDevice.ptr_);
        v4 = v7;
        if ( v7 >= 0 )
        {
          v4 = 0;
          goto LABEL_16;
        }
        v8 = 166;
      }
      else
      {
        v8 = 163;
      }
    }
    else
    {
      v8 = 160;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      v7);
LABEL_16:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&visualForTarget);
    return (unsigned int)v4;
  }
  v5 = 151;
LABEL_3:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v5,
    "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    v4);
  return (unsigned int)v4;
}
