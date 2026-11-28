/*
 * XREFs of ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ @ 0x18027CFCC
 * Callers:
 *     ?OnViewDestroying@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18027BED0 (-OnViewDestroying@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewHidden@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18027BF50 (-OnViewHidden@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800B1998 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?IsUserOOBE@@YA_NXZ @ 0x1800B6914 (-IsUserOOBE@@YA_NXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUHMONITOR__@@@Z @ 0x1802534F0 (-GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUHMONITOR__@@@Z.c)
 *     _lambda_8a37f2e726ac050eed6e6966b78968e6_::operator() @ 0x18027A50C (_lambda_8a37f2e726ac050eed6e6966b78968e6_--operator().c)
 *     ?BlockImmediateReshow@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAXXZ @ 0x18027A964 (-BlockImmediateReshow@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAXXZ.c)
 *     ?Disconnect@Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAXXZ @ 0x18027AC18 (-Disconnect@Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBaseTrayFlyoutExperienceManager::UpdateFocusOnDismiss(CBaseTrayFlyoutExperienceManager *this)
{
  CBaseTrayFlyoutExperienceManager::DebounceDetection *p_debounceDetection; // rdi
  CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification *ptr; // rcx
  HWND ForegroundWindow; // rsi
  HRESULT v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edx
  ITaskService *v8; // rcx
  ITaskService *v10; // rcx
  IServiceProvider *v11; // rbx
  HRESULT v12; // eax
  void *v13; // rcx
  unsigned int v14; // edx
  HMONITOR v15; // rax
  HWND TrayWindowForMonitor; // rax
  Microsoft::WRL::ComPtr<ITaskService> v17; // [rsp+38h] [rbp-49h] BYREF
  int *v18[2]; // [rsp+40h] [rbp-41h] BYREF
  wchar_t className[50]; // [rsp+50h] [rbp-31h] BYREF
  void *retaddr; // [rsp+E0h] [rbp+5Fh]

  *(_QWORD *)className = -2LL;
  p_debounceDetection = &this->_debounceDetection;
  this->_debounceDetection._dismissTime = 0LL;
  ptr = this->_debounceDetection._notification.ptr_;
  if ( ptr )
  {
    CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification::Disconnect(ptr);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&p_debounceDetection->_notification);
  }
  ForegroundWindow = GetForegroundWindow();
  if ( !GetClassNameW(ForegroundWindow, &className[4], 50)
    || CompareStringOrdinal(&className[4], -1, L"Shell_TrayWnd", -1, 1) != 2
    && CompareStringOrdinal(&className[4], -1, L"Shell_SecondaryTrayWnd", -1, 1) != 2 )
  {
    if ( ForegroundWindow != ExperienceManagerUtils::WindowFromViewWrapper(this->_viewExperience._viewWrapper.ptr_) )
      return 0LL;
    LODWORD(v17.ptr_) = 0;
    v18[0] = (int *)this;
    v18[1] = (int *)&v17;
    lambda_8a37f2e726ac050eed6e6966b78968e6_::operator()(v18);
    if ( LODWORD(v17.ptr_) )
    {
      v17.ptr_ = 0LL;
      v5 = this->_immersiveShell.ptr_->QueryService(
             this->_immersiveShell.ptr_,
             &IID_IRealmActivationHistory,
             &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
             (void **)&v17);
      v6 = v5;
      if ( v5 >= 0 )
      {
        v5 = v17.ptr_->GetTypeInfoCount(v17.ptr_, (unsigned int *)0xFFFF);
        v6 = v5;
        if ( v5 >= 0 )
        {
          v10 = v17.ptr_;
          if ( v17.ptr_ )
          {
            v17.ptr_ = 0LL;
            v10->Release(v10);
          }
          return 0LL;
        }
        v7 = 882;
      }
      else
      {
        v7 = 881;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v7,
        "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
        v5);
      v8 = v17.ptr_;
      if ( v17.ptr_ )
      {
        v17.ptr_ = 0LL;
        v8->Release(v8);
      }
      return v6;
    }
    if ( !IsUserOOBE() )
    {
      v15 = MonitorFromRect(&this->_trayItemRect, 1u);
      TrayWindowForMonitor = TaskbarHelpers::GetTrayWindowForMonitor(v15);
      if ( SetForegroundWindow(TrayWindowForMonitor) )
        return 0LL;
      v6 = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x38Eu,
        "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
        -2147467259);
      return v6;
    }
    v17.ptr_ = 0LL;
    v11 = this->_immersiveShell.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    v12 = v11->QueryService(
            v11,
            &GUID_ef7bed12_9337_4a18_ab1b_63f9639eac49,
            &GUID_ef7bed12_9337_4a18_ab1b_63f9639eac49,
            (void **)&v17.ptr_);
    v13 = retaddr;
    if ( v12 >= 0 )
    {
      CoAllowSetForegroundWindow(v17.ptr_, 0LL);
      v12 = ((__int64 (__fastcall *)(ITaskService *))v17.ptr_->GetIDsOfNames)(v17.ptr_);
      v13 = retaddr;
      if ( v12 >= 0 )
      {
LABEL_24:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        return 0LL;
      }
      v14 = 893;
    }
    else
    {
      v14 = 890;
    }
    wil::details::in1diag3::_Log_Hr(
      v13,
      v14,
      "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v12);
    goto LABEL_24;
  }
  CBaseTrayFlyoutExperienceManager::DebounceDetection::BlockImmediateReshow(p_debounceDetection);
  return 0LL;
}
