/*
 * XREFs of ?CreateFacade@FacadeWindow@@UEAAJXZ @ 0x180443000
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ @ 0x1804434B8 (-RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ.c)
 */

__int64 __fastcall FacadeWindow::CreateFacade(FacadeWindow *this)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  const char *v4; // r9
  IImmersiveLauncher *ptr; // rbx
  HRESULT v7; // eax
  unsigned int v8; // edx
  void *retaddr; // [rsp+78h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+80h] [rbp+8h] BYREF

  v2 = this->m_monitorNotificationService.ptr_->Register(
         this->m_monitorNotificationService.ptr_,
         &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification>,
         &this->m_monitorServiceRegistrationCookie);
  v3 = v2;
  if ( v2 >= 0 )
  {
    CreateWindowInBand(136315008LL, L"FacadeWindow", 0LL, 0x80000000LL, 0, 0, 0, 0, 0LL, 0LL, &LInf, this, 5);
    if ( !this->_hwnd )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               0x6Eu,
               "shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
               v4);
    monitor.ptr_ = 0LL;
    ptr = this->m_launcher.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
    v7 = ptr->GetMonitor(ptr, &monitor.ptr_);
    v3 = v7;
    if ( v7 >= 0 )
    {
      v7 = monitor.ptr_->GetWorkArea(monitor.ptr_, &this->m_workArea);
      v3 = v7;
      if ( v7 >= 0 )
      {
        SetWindowPos(
          this->_hwnd,
          0LL,
          this->m_workArea.left,
          this->m_workArea.top,
          this->m_workArea.right - this->m_workArea.left,
          this->m_workArea.bottom - this->m_workArea.top,
          0x10u);
        v7 = FacadeWindow::RecreateDesktopThumbnail(this);
        v3 = v7;
        if ( v7 >= 0 )
        {
          ShowWindow(this->_hwnd, 8);
          v3 = 0;
          goto LABEL_13;
        }
        v8 = 117;
      }
      else
      {
        v8 = 114;
      }
    }
    else
    {
      v8 = 113;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
      v7);
LABEL_13:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
    return v3;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x5Du,
    "shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
    v2);
  return v3;
}
