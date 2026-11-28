/*
 * XREFs of ?IsLauncherOrSwitcherVisibleOnThisMonitor@TabletModeViewManager@@AEAA_NXZ @ 0x180424A34
 * Callers:
 *     ?StartSwipeHelper@TabletModeViewManager@@AEAAJIUtagPOINT@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@@Z @ 0x180425604 (-StartSwipeHelper@TabletModeViewManager@@AEAAJIUtagPOINT@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@IEAAKXZ @ 0x18002095C (-InternalRelease@-$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveLauncher@@PEA_N@Z @ 0x180228814 (-IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveLauncher@@P.c)
 */

char __fastcall TabletModeViewManager::IsLauncherOrSwitcherVisibleOnThisMonitor(TabletModeViewManager *this)
{
  char v1; // bl
  Microsoft::WRL::ComPtr<IImmersiveLauncher> *p_m_launcher; // rdi
  bool v3; // zf
  IImmersiveLauncher *ptr; // rcx
  int Service; // eax
  HRESULT IsLauncherVisibleOnMonitor; // eax
  Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityService> *p_m_mtvVisibilityService; // rdi
  int v9; // eax
  HRESULT v10; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  MULTITASKING_VIEW_TYPES visibleViews; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  p_m_launcher = &this->m_launcher;
  v3 = this->m_launcher.ptr_ == 0LL;
  LOBYTE(visibleViews) = 0;
  if ( v3 )
  {
    ptr = p_m_launcher->ptr_;
    if ( p_m_launcher->ptr_ )
    {
      p_m_launcher->ptr_ = 0LL;
      ptr->Release(ptr);
    }
    Service = IUnknown_QueryService(
                this->_spunkSite.ptr_,
                (const GUID *const)&SID_ImmersiveLauncher,
                &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
                (void **)&p_m_launcher->ptr_);
    if ( Service < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x2D3u,
        "shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
        Service);
  }
  if ( !p_m_launcher->ptr_ )
    goto LABEL_10;
  IsLauncherVisibleOnMonitor = ImmersiveMultimonHelpers::IsLauncherVisibleOnMonitor(
                                 this->_spunkSite.ptr_,
                                 (IInAppBackHandlerNotifications *)p_m_launcher->ptr_,
                                 (bool *)&visibleViews);
  if ( IsLauncherVisibleOnMonitor < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x2D8u,
      "shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
      IsLauncherVisibleOnMonitor);
  v1 = visibleViews;
  if ( !(_BYTE)visibleViews )
  {
LABEL_10:
    p_m_mtvVisibilityService = &this->m_mtvVisibilityService;
    if ( !this->m_mtvVisibilityService.ptr_ )
    {
      Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityService>::InternalRelease(&this->m_mtvVisibilityService);
      v9 = IUnknown_QueryService(
             this->_spunkSite.ptr_,
             (const GUID *const)&SID_MultitaskingViewVisibilityService,
             &GUID_ac11cda3_1601_4ad7_a40e_fe2ced187307,
             (void **)&this->m_mtvVisibilityService.ptr_);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x2DFu,
          "shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
          v9);
    }
    if ( p_m_mtvVisibilityService->ptr_ )
    {
      v10 = p_m_mtvVisibilityService->ptr_->IsViewVisible(
              p_m_mtvVisibilityService->ptr_,
              MVT_PPI_ALL_UP_VIEW|MVT_ALL_UP_VIEW|MVT_ALT_TAB_VIEW,
              &visibleViews);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x2E6u,
          "shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
          v10);
      return visibleViews != MVT_NONE;
    }
  }
  return v1;
}
