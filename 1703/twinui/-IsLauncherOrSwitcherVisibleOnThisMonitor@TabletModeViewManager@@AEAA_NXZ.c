/*
 * XREFs of ?IsLauncherOrSwitcherVisibleOnThisMonitor@TabletModeViewManager@@AEAA_NXZ @ 0x18045EF04
 * Callers:
 *     ?StartSwipeHelper@TabletModeViewManager@@AEAAJIUtagPOINT@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@@Z @ 0x18045FAC4 (-StartSwipeHelper@TabletModeViewManager@@AEAAJIUtagPOINT@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@IEAAKXZ @ 0x18007958C (-InternalRelease@-$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveLauncher@@PEA_N@Z @ 0x180245B64 (-IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveLauncher@@P.c)
 */

char __fastcall TabletModeViewManager::IsLauncherOrSwitcherVisibleOnThisMonitor(TabletModeViewManager *this)
{
  char v1; // bl
  Microsoft::WRL::ComPtr<IImmersiveLauncher> *p_m_launcher; // rsi
  bool v3; // zf
  int Service; // eax
  HRESULT IsLauncherVisibleOnMonitor; // eax
  Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityService> *p_m_mtvVisibilityService; // rsi
  int v8; // eax
  HRESULT v9; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  MULTITASKING_VIEW_TYPES visibleViews; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  p_m_launcher = &this->m_launcher;
  v3 = this->m_launcher.ptr_ == 0LL;
  LOBYTE(visibleViews) = 0;
  if ( v3 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_launcher);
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
    goto LABEL_8;
  IsLauncherVisibleOnMonitor = ImmersiveMultimonHelpers::IsLauncherVisibleOnMonitor(
                                 this->_spunkSite.ptr_,
                                 (ITabletModeViewManager *)p_m_launcher->ptr_,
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
LABEL_8:
    p_m_mtvVisibilityService = &this->m_mtvVisibilityService;
    if ( !this->m_mtvVisibilityService.ptr_ )
    {
      Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityService>::InternalRelease(&this->m_mtvVisibilityService);
      v8 = IUnknown_QueryService(
             this->_spunkSite.ptr_,
             (const GUID *const)&SID_MultitaskingViewVisibilityService,
             &GUID_ac11cda3_1601_4ad7_a40e_fe2ced187307,
             (void **)&this->m_mtvVisibilityService.ptr_);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x2DFu,
          "shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
          v8);
    }
    if ( p_m_mtvVisibilityService->ptr_ )
    {
      v9 = p_m_mtvVisibilityService->ptr_->IsViewVisible(
             p_m_mtvVisibilityService->ptr_,
             MVT_PPI_ALL_UP_VIEW|MVT_ALL_UP_VIEW|MVT_ALT_TAB_VIEW,
             &visibleViews);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x2E6u,
          "shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
          v9);
      return visibleViews != MVT_NONE;
    }
  }
  return v1;
}
