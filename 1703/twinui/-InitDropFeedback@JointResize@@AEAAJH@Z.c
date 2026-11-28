/*
 * XREFs of ?InitDropFeedback@JointResize@@AEAAJH@Z @ 0x1802D4FE8
 * Callers:
 *     _lambda_a32dbabbfc6b0364fbf3531478a147ca_::operator() @ 0x1802D4684 (_lambda_a32dbabbfc6b0364fbf3531478a147ca_--operator().c)
 * Callees:
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800340E0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?HideDropFeedback@JointResize@@AEAAJ_N@Z @ 0x1802D4E4C (-HideDropFeedback@JointResize@@AEAAJ_N@Z.c)
 *     ?CDropFeedback_CreateInstance@@YAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@W4DROP_FEEDBACK_INIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18048E038 (-CDropFeedback_CreateInstance@@YAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@W4DROP_FEEDBACK_.c)
 *     ?CDropFeedbackList_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18049015C (-CDropFeedbackList_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall JointResize::InitDropFeedback(JointResize *this, const int part)
{
  HRESULT ScaleFactorForMonitor; // ebx
  unsigned int v4; // edx
  IImmersiveMonitor *ptr; // rcx
  const _GUID *v6; // r9
  HRESULT v7; // eax
  char v8; // r14
  IPriviledgedPositioner *v9; // rdi
  IPriviledgedPositioner_vtbl *v10; // rbx
  HWND__ *v11; // rax
  HRESULT v12; // eax
  const _GUID *v13; // rcx
  HRESULT Instance; // eax
  unsigned int v15; // edx
  Microsoft::WRL::ComPtr<IDropFeedback> dropFeedback; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IDropFeedbackArray> dropFeedbackArray; // [rsp+38h] [rbp-48h] BYREF
  HMONITOR__ *monitor; // [rsp+40h] [rbp-40h] BYREF
  LAYOUT_ENVIRONMENT_DETAILS layoutEnv; // [rsp+48h] [rbp-38h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]

  JointResize::HideDropFeedback(this, 0);
  ScaleFactorForMonitor = this->m_monitor.ptr_->GetDisplayRect(this->m_monitor.ptr_, &layoutEnv.rcMonitor);
  if ( ScaleFactorForMonitor >= 0 )
  {
    ptr = this->m_monitor.ptr_;
    layoutEnv.rcWorkArea = (tagRECT)this->m_workArea;
    ScaleFactorForMonitor = ptr->GetHandle(ptr, &monitor);
    if ( ScaleFactorForMonitor < 0 )
    {
      v4 = 543;
      goto LABEL_3;
    }
    ScaleFactorForMonitor = GetScaleFactorForMonitor(monitor, &layoutEnv.scaleFactor);
    if ( ScaleFactorForMonitor < 0 )
    {
      v4 = 544;
      goto LABEL_3;
    }
    dropFeedback.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dropFeedback);
    v7 = CDropFeedback_CreateInstance(
           this->_spunkSite.ptr_,
           &layoutEnv,
           DFIF_JOINTRESIZE,
           v6,
           (void **)&dropFeedback.ptr_);
    ScaleFactorForMonitor = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x223u,
        "shell\\twinui\\jointresize\\lib\\jointresize.cpp",
        v7);
LABEL_24:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dropFeedback);
      return (unsigned int)ScaleFactorForMonitor;
    }
    v8 = 1;
    v9 = this->m_priviledgedPositioner.ptr_;
    v10 = v9->__vftable;
    v11 = dropFeedback.ptr_->GetWindow(dropFeedback.ptr_);
    v12 = v10->InsertAfterWindow(v9, v11, this->m_primaryWindow);
    ScaleFactorForMonitor = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x22Au,
        "shell\\twinui\\jointresize\\lib\\jointresize.cpp",
        v12);
      goto LABEL_23;
    }
    dropFeedbackArray.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dropFeedbackArray);
    Instance = CDropFeedbackList_CreateInstance(v13, (void **)&dropFeedbackArray.ptr_);
    ScaleFactorForMonitor = Instance;
    if ( Instance >= 0 )
    {
      Instance = this->m_secondaryView.ptr_->GetExtendedFramePosition(
                   this->m_secondaryView.ptr_,
                   &this->m_secondaryViewRect);
      ScaleFactorForMonitor = Instance;
      if ( Instance >= 0 )
      {
        dropFeedbackArray.ptr_->RegisterView(
          dropFeedbackArray.ptr_,
          (unsigned int)this->m_secondaryView.ptr_,
          this->m_secondaryView.ptr_,
          &this->m_secondaryViewRect);
        Instance = dropFeedback.ptr_->UpdateDropFeedback(dropFeedback.ptr_, dropFeedbackArray.ptr_, 0LL);
        ScaleFactorForMonitor = Instance;
        if ( Instance >= 0 )
        {
          Instance = dropFeedback.ptr_->Show(dropFeedback.ptr_);
          ScaleFactorForMonitor = Instance;
          if ( Instance >= 0 )
          {
            Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(
              (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->m_dropFeedback,
              (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&dropFeedback);
            v8 = 0;
            ScaleFactorForMonitor = 0;
LABEL_22:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dropFeedbackArray);
            if ( !v8 )
              goto LABEL_24;
LABEL_23:
            IUnknown_SetSite(dropFeedback.ptr_, 0LL);
            goto LABEL_24;
          }
          v15 = 565;
        }
        else
        {
          v15 = 564;
        }
      }
      else
      {
        v15 = 559;
      }
    }
    else
    {
      v15 = 557;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v15,
      "shell\\twinui\\jointresize\\lib\\jointresize.cpp",
      Instance);
    goto LABEL_22;
  }
  v4 = 539;
LABEL_3:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v4,
    "shell\\twinui\\jointresize\\lib\\jointresize.cpp",
    ScaleFactorForMonitor);
  return (unsigned int)ScaleFactorForMonitor;
}
