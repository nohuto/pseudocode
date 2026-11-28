/*
 * XREFs of ?DisplaySettingsChange@FacadeWindow@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18047C7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x180052EF8 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ @ 0x18047CAB0 (-RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ.c)
 */

__int64 __fastcall FacadeWindow::DisplaySettingsChange(
        FacadeWindow *this,
        IImmersiveMonitor *monitor,
        IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS changeFlags)
{
  IDCompThumbnail *ptr; // rbx
  char v5; // r14
  HRESULT v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // edx
  Geometry::CRect v10; // xmm6
  int *v11; // rdx
  HRESULT v12; // eax
  Microsoft::WRL::ComPtr<ICallingProcessInfo> settingsChangedOnCurrentMonitor; // [rsp+48h] [rbp-9h] BYREF
  int v15; // [rsp+50h] [rbp-1h] BYREF
  Geometry::CRect x; // [rsp+58h] [rbp+7h] BYREF
  Geometry::CRect v17; // [rsp+68h] [rbp+17h] BYREF
  void *retaddr; // [rsp+B0h] [rbp+5Fh]

  ptr = this->m_dimmingThumbnail.ptr_;
  settingsChangedOnCurrentMonitor.ptr_ = 0LL;
  v5 = changeFlags;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&settingsChangedOnCurrentMonitor);
  v7 = ((__int64 (__fastcall *)(IDCompThumbnail *, Microsoft::WRL::ComPtr<ICallingProcessInfo> *))ptr->CustomPaint)(
         ptr,
         &settingsChangedOnCurrentMonitor);
  v8 = v7;
  if ( v7 >= 0 )
  {
    if ( settingsChangedOnCurrentMonitor.ptr_ )
    {
      v7 = monitor->IsEqual(monitor, (IImmersiveMonitor *)settingsChangedOnCurrentMonitor.ptr_, &v15);
      v8 = v7;
      if ( v7 < 0 )
      {
        v9 = 155;
        goto LABEL_11;
      }
      if ( v15 && this->CWRLImpWndProc<FacadeWindow>::__vftable && (v5 & 0x10) != 0 )
      {
        v7 = monitor->GetWorkArea(monitor, &v17);
        v8 = v7;
        if ( v7 < 0 )
        {
          v9 = 161;
          goto LABEL_11;
        }
        v10 = v17;
        x = v17;
        if ( !Geometry::operator==(&x, (const Geometry::CRect *)&this->m_monitorNotificationService) )
        {
          *(Geometry::CRect *)v11 = v10;
          SetWindowPos(
            (HWND)this->CWRLImpWndProc<FacadeWindow>::__vftable,
            0LL,
            *v11,
            HIDWORD(this->m_monitorNotificationService.ptr_),
            v11[2] - *v11,
            v11[3] - v11[1],
            0x14u);
          v12 = FacadeWindow::RecreateDesktopThumbnail((FacadeWindow *)((char *)this - 8));
          if ( v12 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0xA6u,
              "shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
              v12);
            ShowWindow((HWND)this->CWRLImpWndProc<FacadeWindow>::__vftable, 0);
          }
        }
      }
    }
    v8 = 0;
    goto LABEL_16;
  }
  v9 = 148;
LABEL_11:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v9,
    "shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
    v7);
LABEL_16:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&settingsChangedOnCurrentMonitor);
  return v8;
}
