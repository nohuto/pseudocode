/*
 * XREFs of ?InitializeInstance@TabletModeCoverWindow@@AEAAJXZ @ 0x180054D08
 * Callers:
 *     ?v_WndProc@TabletModeCoverWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180054B20 (-v_WndProc@TabletModeCoverWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180032FB0 (-GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?TabletModeChanged@TabletModeCoverWindow@@UEAAJ_N@Z @ 0x180055100 (-TabletModeChanged@TabletModeCoverWindow@@UEAAJ_N@Z.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18005E698 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1800A2E84 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeCoverWindow::InitializeInstance(TabletModeCoverWindow *this)
{
  Microsoft::WRL::ComPtr<IImmersiveMonitor> *p_m_monitor; // rsi
  Microsoft::WRL::ComPtr<IUnknown> *GITSitePtr; // rax
  int Service; // ebx
  CImmersiveMonitor *ptr; // rcx
  __int64 (__fastcall *GetWorkArea)(CImmersiveMonitor *, tagRECT *); // rax
  Geometry::CRect *p_m_workArea; // rdx
  int WorkArea; // eax
  bool IsTabletMode; // al
  HRESULT v10; // eax
  unsigned int v12; // edx
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> result; // [rsp+68h] [rbp+10h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&lock, &this->m_lock.SRWLock_);
  p_m_monitor = &this->m_monitor;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_monitor);
  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(this, &result);
  Service = IUnknown_QueryService(
              GITSitePtr->ptr_,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              (void **)&this->m_monitor.ptr_);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&result);
  if ( Service < 0 )
  {
    v12 = 389;
LABEL_11:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v12,
      "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
      Service);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
LABEL_13:
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&lock, &this->m_lock.SRWLock_);
    this->m_tabletMode = 0;
    ShowWindow(this->_hwnd, 0);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
    return (unsigned int)Service;
  }
  ptr = (CImmersiveMonitor *)p_m_monitor->ptr_;
  GetWorkArea = (__int64 (__fastcall *)(CImmersiveMonitor *, tagRECT *))p_m_monitor->ptr_->GetWorkArea;
  p_m_workArea = &this->m_workArea;
  if ( GetWorkArea == CImmersiveMonitor::GetWorkArea )
    WorkArea = CImmersiveMonitor::GetWorkArea(ptr, p_m_workArea);
  else
    WorkArea = GetWorkArea(ptr, p_m_workArea);
  Service = WorkArea;
  if ( WorkArea < 0 )
  {
    v12 = 390;
    goto LABEL_11;
  }
  SetWindowPos(
    this->_hwnd,
    0LL,
    this->m_workArea.left,
    this->m_workArea.top,
    this->m_workArea.right - this->m_workArea.left,
    this->m_workArea.bottom - this->m_workArea.top,
    0x14u);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
  IsTabletMode = TabletModeHelpers::IsTabletMode();
  v10 = TabletModeCoverWindow::TabletModeChanged(
          (TabletModeCoverWindow *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeChrome>,
          IsTabletMode);
  Service = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x18Bu,
      "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
      v10);
    goto LABEL_13;
  }
  return 0;
}
