/*
 * XREFs of ?SubscribeToServices@TabletModePositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x18007B1E0
 * Callers:
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x1800847E0 (-SubscribeToServices@CImmersiveMonitor@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_TabletModeMultiWindowApp2AppEnhancements@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180039D2C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_TabletModeMultiWindowApp2AppEnhancem.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x1800591C0 (-Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z.c)
 *     ?Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z @ 0x18005B9F0 (-Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z.c)
 *     ?AddClient@CBandWorkArea@@UEAAJPEAUIImmersiveLayoutClient@@PEAK@Z @ 0x180068CE0 (-AddClient@CBandWorkArea@@UEAAJPEAUIImmersiveLayoutClient@@PEAK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@IEAAKXZ @ 0x18007958C (-InternalRelease@-$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x180079EB4 (-InternalRelease@-$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z @ 0x18007DB30 (-GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     ?RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z @ 0x18007DC90 (-RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z.c)
 *     ?RegisterForTransitionNotifications@TransitionCoordinator@@UEAAJPEAUITransitionNotification@@PEAK@Z @ 0x18007F320 (-RegisterForTransitionNotifications@TransitionCoordinator@@UEAAJPEAUITransitionNotification@@PEA.c)
 *     ?QueryService@CNonLockingImmersiveMonitor@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800853C0 (-QueryService@CNonLockingImmersiveMonitor@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Register@MultitaskingViewVisibilityService@@UEAAJPEAUIMultitaskingViewVisibilityNotification@@PEAK@Z @ 0x180095BC0 (-Register@MultitaskingViewVisibilityService@@UEAAJPEAUIMultitaskingViewVisibilityNotification@@P.c)
 *     ?Initialize@ScreenManager@@UEAAJAEBUScreenManangerInitParams@@@Z @ 0x18009E810 (-Initialize@ScreenManager@@UEAAJAEBUScreenManangerInitParams@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A3958 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositioner::SubscribeToServices(
        TabletModePositioner *this,
        CNonLockingImmersiveMonitor *serviceProvider)
{
  Microsoft::WRL::ComPtr<IPositionAdjustmentHistory> *p_m_positionAdjustmentHistory; // rbx
  HRESULT (__fastcall *QueryService)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  int Service; // eax
  unsigned int v7; // ebx
  Microsoft::WRL::ComPtr<IAppLayoutOperation> *p_m_pendingLayoutOp; // r9
  HRESULT (__fastcall *v9)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  int v10; // eax
  Microsoft::WRL::ComPtr<IApplicationViewCollection> *p_m_viewCollection; // r9
  HRESULT (__fastcall *v12)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  int v13; // eax
  Microsoft::WRL::ComPtr<IApplicationViewVisibilityDebouncedNotificationService> *p_m_viewNotificationService; // r9
  HRESULT (__fastcall *v15)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  int v16; // eax
  Microsoft::WRL::ComPtr<ITabletModeController> *p_m_tabletModeController; // rdx
  ITabletModeController *ptr; // rcx
  HRESULT (__fastcall *v19)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  int v20; // eax
  Microsoft::WRL::ComPtr<IShellPositionerManager> *p_m_shellPositionerManager; // r9
  HRESULT (__fastcall *v22)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  int v23; // eax
  ITabletModePositionerManagerPriv *v24; // rcx
  Microsoft::WRL::ComPtr<ITabletModePositionerManagerPriv> *p_m_tabletModePositionerManager; // r9
  HRESULT (__fastcall *v26)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  int v27; // eax
  IVirtualDesktopManagerInternal *v28; // rcx
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal> *p_m_virtualDesktopManager; // r9
  HRESULT (__fastcall *v30)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  int v31; // eax
  HRESULT (__fastcall *v32)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  int v33; // eax
  Microsoft::WRL::ComPtr<IShellRotationManager> *p_m_rotationManager; // r12
  Microsoft::WRL::ComPtr<IShellRotationManager> *v35; // r9
  HRESULT (__fastcall *v36)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  int v37; // eax
  Microsoft::WRL::ComPtr<IAppTransitionManager> *p_m_appTransitionManager; // r13
  Microsoft::WRL::ComPtr<IAppTransitionManager> *v39; // r9
  HRESULT (__fastcall *v40)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  int v41; // eax
  HRESULT (__fastcall *v42)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  int v43; // eax
  IImmersiveShellHookService *v44; // rcx
  Microsoft::WRL::ComPtr<IImmersiveShellHookService> *p_m_shellHookService; // r9
  HRESULT (__fastcall *v46)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  int v47; // eax
  unsigned int *p_m_mtvVisibilityCookie; // r15
  int v49; // eax
  Microsoft::WRL::ComPtr<IApplicationViewCollection> *v50; // r14
  int *p_top; // r8
  ITabletModeChangeListener *v52; // rdx
  IApplicationViewCollection *v53; // rcx
  HRESULT (__fastcall *GetViewInFocus)(IApplicationViewCollection *, IApplicationView **); // rax
  int v55; // eax
  TabletModeController *v56; // rcx
  _TABLETMODESTATE *v57; // rdx
  HRESULT (__fastcall *GetViews)(IApplicationViewCollection *, IObjectArray **); // rax
  Microsoft::WRL::ComPtr<IFullScreenPositioner> *p_m_fullscreenPositioner; // r14
  IFullScreenPositioner *v60; // rcx
  Microsoft::WRL::ComPtr<IFullScreenPositioner> *v61; // r9
  HRESULT (__fastcall *v62)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  int v63; // eax
  unsigned int *p_m_monitorServiceRegistrationCookie; // r8
  ITransitionNotification *v65; // rdx
  TransitionCoordinator *v66; // rcx
  HRESULT (__fastcall *GetPosition)(IBasicPositioner *, HWND__ *, const _GUID *, void **); // rax
  int v68; // eax
  int *p_right; // r8
  IImmersiveMonitorNotification *v70; // rdx
  HRESULT (__fastcall *Register)(IImmersiveMonitorNotificationService *, IImmersiveMonitorNotification *, unsigned int *); // rax
  int v72; // eax
  IImmersiveShellHookNotification *v73; // r9
  CImmersiveShellHookService *v74; // rcx
  HRESULT (__fastcall *EnableAutoRotationPreferences)(IShellRotationManager *); // rax
  int v76; // eax
  unsigned int *p_m_applicationViewRegistrationCookie; // r8
  IMultitaskingViewVisibilityNotification *v78; // rdx
  MultitaskingViewVisibilityService *v79; // rcx
  HRESULT (__fastcall *BeginAppTransitionAnimationRequest)(IAppTransitionManager *, IUnknown *, IImmersiveMonitor *, IImmersiveApplicationManagerSafeForSyncCallouts *); // rax
  int v81; // eax
  unsigned int *p_m_tabletModeRegistrationCookie; // r8
  IShellTargetingChangeNotification *v83; // rdx
  HRESULT (__fastcall *RegisterForTargetingChanges)(IShellTargetingTracker *, IShellTargetingChangeNotification *, unsigned int *); // rax
  int v85; // eax
  wil::ReportingKind v86; // edx
  bool v87; // cl
  unsigned __int64 v88; // r8
  ScreenManager *v89; // rcx
  HRESULT (__fastcall *Initialize)(IScreenManager *, const ScreenManangerInitParams *); // rax
  int v91; // eax
  unsigned int v93; // edx
  HRESULT v94; // r9d
  ScreenManangerInitParams initParams; // [rsp+30h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+38h]
  Microsoft::WRL::ComPtr<IShellTargetingTracker> shellTargetingTracker; // [rsp+90h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService> monitorService; // [rsp+98h] [rbp+48h] BYREF

  p_m_positionAdjustmentHistory = &this->m_positionAdjustmentHistory;
  monitorService.ptr_ = 0LL;
  shellTargetingTracker.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_positionAdjustmentHistory);
  QueryService = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))serviceProvider->QueryService;
  if ( (char *)QueryService == (char *)CNonLockingImmersiveMonitor::QueryService )
    Service = CNonLockingImmersiveMonitor::QueryService(
                serviceProvider,
                &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
                &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
                (void **)&p_m_positionAdjustmentHistory->ptr_);
  else
    Service = QueryService(
                serviceProvider,
                &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
                &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
                (void **)&p_m_positionAdjustmentHistory->ptr_);
  v7 = Service;
  if ( Service < 0 )
  {
    v93 = 320;
LABEL_126:
    v94 = v7;
    goto LABEL_127;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_pendingLayoutOp);
  p_m_pendingLayoutOp = &this->m_pendingLayoutOp;
  v9 = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))serviceProvider->QueryService;
  if ( (char *)v9 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v10 = CNonLockingImmersiveMonitor::QueryService(
            serviceProvider,
            &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
            &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
            (void **)&p_m_pendingLayoutOp->ptr_);
  else
    v10 = v9(
            serviceProvider,
            &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
            &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
            (void **)&p_m_pendingLayoutOp->ptr_);
  v7 = v10;
  if ( v10 < 0 )
  {
    v93 = 321;
    goto LABEL_126;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_viewCollection);
  p_m_viewCollection = &this->m_viewCollection;
  v12 = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))serviceProvider->QueryService;
  if ( (char *)v12 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v13 = CNonLockingImmersiveMonitor::QueryService(
            serviceProvider,
            &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
            &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
            (void **)&p_m_viewCollection->ptr_);
  else
    v13 = v12(
            serviceProvider,
            &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
            &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
            (void **)&p_m_viewCollection->ptr_);
  v7 = v13;
  if ( v13 < 0 )
  {
    v93 = 322;
    goto LABEL_126;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_viewNotificationService);
  p_m_viewNotificationService = &this->m_viewNotificationService;
  v15 = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))serviceProvider->QueryService;
  if ( (char *)v15 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v16 = CNonLockingImmersiveMonitor::QueryService(
            serviceProvider,
            &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
            &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
            (void **)&p_m_viewNotificationService->ptr_);
  else
    v16 = v15(
            serviceProvider,
            &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
            &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
            (void **)&p_m_viewNotificationService->ptr_);
  v7 = v16;
  if ( v16 < 0 )
  {
    v93 = 323;
    goto LABEL_126;
  }
  p_m_tabletModeController = &this->m_tabletModeController;
  ptr = this->m_tabletModeController.ptr_;
  if ( ptr )
  {
    p_m_tabletModeController->ptr_ = 0LL;
    ptr->Release(ptr);
    p_m_tabletModeController = &this->m_tabletModeController;
  }
  v19 = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))serviceProvider->QueryService;
  if ( (char *)v19 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v20 = CNonLockingImmersiveMonitor::QueryService(
            serviceProvider,
            &GUID_05ac56a6_baf7_414f_b92c_7156052701de,
            &GUID_2010122c_468a_480f_8cd1_b85e76f5882e,
            (void **)&p_m_tabletModeController->ptr_);
  else
    v20 = v19(
            serviceProvider,
            &GUID_05ac56a6_baf7_414f_b92c_7156052701de,
            &GUID_2010122c_468a_480f_8cd1_b85e76f5882e,
            (void **)&p_m_tabletModeController->ptr_);
  v7 = v20;
  if ( v20 < 0 )
  {
    v93 = 324;
    goto LABEL_126;
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal> *)&this->m_shellPositionerManager);
  p_m_shellPositionerManager = &this->m_shellPositionerManager;
  v22 = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))serviceProvider->QueryService;
  if ( (char *)v22 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v23 = CNonLockingImmersiveMonitor::QueryService(
            serviceProvider,
            (const _GUID *)&SID_VirtualDesktopManager,
            &GUID_f31574d6_b682_4cdc_bd56_1827860abec6,
            (void **)&p_m_shellPositionerManager->ptr_);
  else
    v23 = v22(
            serviceProvider,
            (const _GUID *)&SID_VirtualDesktopManager,
            &GUID_f31574d6_b682_4cdc_bd56_1827860abec6,
            (void **)&p_m_shellPositionerManager->ptr_);
  v7 = v23;
  if ( v23 < 0 )
  {
    v93 = 325;
    goto LABEL_126;
  }
  v24 = this->m_tabletModePositionerManager.ptr_;
  if ( v24 )
  {
    this->m_tabletModePositionerManager.ptr_ = 0LL;
    v24->Release(v24);
  }
  p_m_tabletModePositionerManager = &this->m_tabletModePositionerManager;
  v26 = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))serviceProvider->QueryService;
  if ( (char *)v26 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v27 = CNonLockingImmersiveMonitor::QueryService(
            serviceProvider,
            &GUID_6fdc29fe_42bd_4dc0_b783_b7854dcba425,
            &GUID_6fdc29fe_42bd_4dc0_b783_b7854dcba425,
            (void **)&p_m_tabletModePositionerManager->ptr_);
  else
    v27 = v26(
            serviceProvider,
            &GUID_6fdc29fe_42bd_4dc0_b783_b7854dcba425,
            &GUID_6fdc29fe_42bd_4dc0_b783_b7854dcba425,
            (void **)&p_m_tabletModePositionerManager->ptr_);
  v7 = v27;
  if ( v27 < 0 )
  {
    v93 = 326;
    goto LABEL_126;
  }
  v28 = this->m_virtualDesktopManager.ptr_;
  if ( v28 )
  {
    this->m_virtualDesktopManager.ptr_ = 0LL;
    v28->Release(v28);
  }
  p_m_virtualDesktopManager = &this->m_virtualDesktopManager;
  v30 = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))serviceProvider->QueryService;
  if ( (char *)v30 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v31 = CNonLockingImmersiveMonitor::QueryService(
            serviceProvider,
            (const _GUID *)&SID_AppTransitionManager,
            &GUID_bed1afcc_2de8_451c_9d0f_b5e62404b714,
            (void **)&p_m_virtualDesktopManager->ptr_);
  else
    v31 = v30(
            serviceProvider,
            (const _GUID *)&SID_AppTransitionManager,
            &GUID_bed1afcc_2de8_451c_9d0f_b5e62404b714,
            (void **)&p_m_virtualDesktopManager->ptr_);
  v7 = v31;
  if ( v31 < 0 )
  {
    v93 = 327;
    goto LABEL_126;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitorService);
  v32 = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))serviceProvider->QueryService;
  if ( (char *)v32 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v33 = CNonLockingImmersiveMonitor::QueryService(
            serviceProvider,
            (const _GUID *)&SID_IImmersiveMonitorService,
            &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
            (void **)&monitorService.ptr_);
  else
    v33 = v32(
            serviceProvider,
            (const _GUID *)&SID_IImmersiveMonitorService,
            &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
            (void **)&monitorService.ptr_);
  v7 = v33;
  if ( v33 < 0 )
  {
    v93 = 328;
    goto LABEL_126;
  }
  p_m_rotationManager = &this->m_rotationManager;
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveShellHookService> *)&this->m_rotationManager);
  v35 = &this->m_rotationManager;
  v36 = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))serviceProvider->QueryService;
  if ( (char *)v36 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v37 = CNonLockingImmersiveMonitor::QueryService(
            serviceProvider,
            (const _GUID *)&SID_ImmersiveShellHookService,
            &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
            (void **)&v35->ptr_);
  else
    v37 = v36(
            serviceProvider,
            (const _GUID *)&SID_ImmersiveShellHookService,
            &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
            (void **)&v35->ptr_);
  v7 = v37;
  if ( v37 < 0 )
  {
    v93 = 329;
    goto LABEL_126;
  }
  p_m_appTransitionManager = &this->m_appTransitionManager;
  Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityService>::InternalRelease((Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityService> *)&this->m_appTransitionManager);
  v39 = &this->m_appTransitionManager;
  v40 = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))serviceProvider->QueryService;
  if ( (char *)v40 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v41 = CNonLockingImmersiveMonitor::QueryService(
            serviceProvider,
            (const _GUID *)&SID_MultitaskingViewVisibilityService,
            &GUID_ac11cda3_1601_4ad7_a40e_fe2ced187307,
            (void **)&v39->ptr_);
  else
    v41 = v40(
            serviceProvider,
            (const _GUID *)&SID_MultitaskingViewVisibilityService,
            &GUID_ac11cda3_1601_4ad7_a40e_fe2ced187307,
            (void **)&v39->ptr_);
  v7 = v41;
  if ( v41 < 0 )
  {
    v93 = 330;
    goto LABEL_126;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellTargetingTracker);
  v42 = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))serviceProvider->QueryService;
  if ( (char *)v42 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v43 = CNonLockingImmersiveMonitor::QueryService(
            serviceProvider,
            (const _GUID *)&SID_ShellTargetingTracker,
            &GUID_e535b915_429c_4e9f_b0e9_94819002d685,
            (void **)&shellTargetingTracker.ptr_);
  else
    v43 = v42(
            serviceProvider,
            (const _GUID *)&SID_ShellTargetingTracker,
            &GUID_e535b915_429c_4e9f_b0e9_94819002d685,
            (void **)&shellTargetingTracker.ptr_);
  v7 = v43;
  if ( v43 < 0 )
  {
    v93 = 331;
    goto LABEL_126;
  }
  v44 = this->m_shellHookService.ptr_;
  if ( v44 )
  {
    this->m_shellHookService.ptr_ = 0LL;
    v44->Release(v44);
  }
  p_m_shellHookService = &this->m_shellHookService;
  v46 = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))serviceProvider->QueryService;
  if ( (char *)v46 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v47 = CNonLockingImmersiveMonitor::QueryService(
            serviceProvider,
            &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
            &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
            (void **)&p_m_shellHookService->ptr_);
  else
    v47 = v46(
            serviceProvider,
            &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
            &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
            (void **)&p_m_shellHookService->ptr_);
  v7 = v47;
  if ( v47 < 0 )
  {
    v93 = 332;
    goto LABEL_126;
  }
  p_m_mtvVisibilityCookie = &this[-1].m_mtvVisibilityCookie;
  v49 = ((__int64 (__fastcall *)(IAppLayoutOperation *, _QWORD, Geometry::CRect *))this->m_pendingLayoutOp.ptr_->GetCount)(
          this->m_pendingLayoutOp.ptr_,
          (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IStartDismissalPolicy,Microsoft::WRL::Details::InterfaceList<IShellPositionerViewHandoff,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerWindowingDelegationHandler,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification,IShellTargetingChangeNotification,IFullScreenPositionerPrivateNotification,ITransitionNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > > >,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1].m_mtvVisibilityCookie >> 64),
          &this->m_allowNextWindowPosChangeRect);
  v7 = v49;
  if ( v49 < 0 )
  {
    v94 = v49;
    v93 = 334;
LABEL_127:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v93,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      v94);
    goto LABEL_80;
  }
  v50 = &this->m_viewCollection;
  p_top = &this->m_allowNextWindowPosChangeRect.top;
  v52 = (ITabletModeChangeListener *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellPositionerViewHandoff,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerWindowingDelegationHandler,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification,IShellTargetingChangeNotification,IFullScreenPositionerPrivateNotification,ITransitionNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > >,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)p_m_mtvVisibilityCookie >> 64));
  v53 = this->m_viewCollection.ptr_;
  GetViewInFocus = v53->GetViewInFocus;
  if ( (char *)GetViewInFocus == (char *)TabletModeController::RegisterForTabletModeChanges )
    v55 = TabletModeController::RegisterForTabletModeChanges((TabletModeController *)v53, v52, (unsigned int *)p_top);
  else
    v55 = ((__int64 (__fastcall *)(IApplicationViewCollection *, ITabletModeChangeListener *, int *))GetViewInFocus)(
            v53,
            v52,
            p_top);
  v7 = v55;
  if ( v55 < 0 )
  {
    v93 = 336;
    goto LABEL_126;
  }
  v56 = (TabletModeController *)v50->ptr_;
  v57 = (_TABLETMODESTATE *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<ITabletModePositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ITabletModePositionerPriv,IStartDismissalPolicy,IShellPositionerViewHandoff,IApplicationViewChangeListener,ITabletModeChangeListener,IImmersiveMonitorNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerWindowingDelegationHandler,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification,IShellTargetingChangeNotification,IFullScreenPositionerPrivateNotification,ITransitionNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITabletModePositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<ITabletModePositionerPriv,Microsoft::WRL::Details::InterfaceList<IStartDismissalPolicy,Microsoft::WRL::Details::InterfaceList<IShellPositionerViewHandoff,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerWindowingDelegationHandler,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification,IShellTargetingChangeNotification,IFullScreenPositionerPrivateNotification,ITransitionNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > > > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITabletModePositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<ITabletModePositionerPriv,Microsoft::WRL::Details::InterfaceList<IStartDismissalPolicy,Microsoft::WRL::Details::InterfaceList<IShellPositionerViewHandoff,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerWindowingDelegationHandler,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification,IShellTargetingChangeNotification,IFullScreenPositionerPrivateNotification,ITransitionNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > > > > > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITabletModePositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<ITabletModePositionerPriv,Microsoft::WRL::Details::InterfaceList<IStartDismissalPolicy,Microsoft::WRL::Details::InterfaceList<IShellPositionerViewHandoff,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerWindowingDelegationHandler,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification,IShellTargetingChangeNotification,IFullScreenPositionerPrivateNotification,ITransitionNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > > > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITabletModePositionerPriv,Microsoft::WRL::Details::InterfaceList<IStartDismissalPolicy,Microsoft::WRL::Details::InterfaceList<IShellPositionerViewHandoff,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerWindowingDelegationHandler,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification,IShellTargetingChangeNotification,IFullScreenPositionerPrivateNotification,ITransitionNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IStartDismissalPolicy,Microsoft::WRL::Details::InterfaceList<IShellPositionerViewHandoff,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerWindowingDelegationHandler,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification,IShellTargetingChangeNotification,IFullScreenPositionerPrivateNotification,ITransitionNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellPositionerViewHandoff,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerWindowingDelegationHandler,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification,IShellTargetingChangeNotification,IFullScreenPositionerPrivateNotification,ITransitionNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerWindowingDelegationHandler,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification,IShellTargetingChangeNotification,IFullScreenPositionerPrivateNotification,ITransitionNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerWindowingDelegationHandler,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification,IShellTargetingChangeNotification,IFullScreenPositionerPrivateNotification,ITransitionNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerWindowingDelegationHandler,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification,IShellTargetingChangeNotification,IFullScreenPositionerPrivateNotification,ITransitionNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerWindowingDelegationHandler,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification,IShellTargetingChangeNotification,IFullScreenPositionerPrivateNotification,ITransitionNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,1,1>::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerWindowingDelegationHandler,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification,IShellTargetingChangeNotification,IFullScreenPositionerPrivateNotification,ITransitionNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellPositionerWindowingDelegationHandler,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewVisibilityNotification,Microsoft::WRL::Details::InterfaceList<IShellTargetingChangeNotification,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerPrivateNotification,Microsoft::WRL::Details::InterfaceList<ITransitionNotification,Microsoft::WRL::Details::Nil> > > > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewVisibilityNotification,Microsoft::WRL::Details::InterfaceList<IShellTargetingChangeNotification,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerPrivateNotification,Microsoft::WRL::Details::InterfaceList<ITransitionNotification,Microsoft::WRL::Details::Nil> > > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewVisibilityNotification,Microsoft::WRL::Details::InterfaceList<IShellTargetingChangeNotification,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerPrivateNotification,Microsoft::WRL::Details::InterfaceList<ITransitionNotification,Microsoft::WRL::Details::Nil> > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellTargetingChangeNotification,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerPrivateNotification,Microsoft::WRL::Details::InterfaceList<ITransitionNotification,Microsoft::WRL::Details::Nil> > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerPrivateNotification,Microsoft::WRL::Details::InterfaceList<ITransitionNotification,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITransitionNotification,Microsoft::WRL::Details::Nil>,1,0>::ITransitionNotification::IUnknown::__vftable
      + 1;
  GetViews = v50->ptr_->GetViews;
  if ( (char *)GetViews == (char *)TabletModeController::GetMode )
    TabletModeController::GetMode(v56, v57);
  else
    GetViews((IApplicationViewCollection *)v56, (IObjectArray **)v57);
  p_m_fullscreenPositioner = &this->m_fullscreenPositioner;
  v60 = this->m_fullscreenPositioner.ptr_;
  if ( v60 )
  {
    p_m_fullscreenPositioner->ptr_ = 0LL;
    v60->Release(v60);
  }
  v61 = &this->m_fullscreenPositioner;
  v62 = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))serviceProvider->QueryService;
  if ( (char *)v62 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v63 = CNonLockingImmersiveMonitor::QueryService(
            serviceProvider,
            (const _GUID *)&SID_TransitionCoordinator,
            &GUID_b1bed1ae_63da_4687_8063_c89ec276d28a,
            (void **)&v61->ptr_);
  else
    v63 = v62(
            serviceProvider,
            (const _GUID *)&SID_TransitionCoordinator,
            &GUID_b1bed1ae_63da_4687_8063_c89ec276d28a,
            (void **)&v61->ptr_);
  v7 = v63;
  if ( v63 < 0 )
  {
    v93 = 339;
    goto LABEL_126;
  }
  p_m_monitorServiceRegistrationCookie = &this->m_monitorServiceRegistrationCookie;
  v65 = (ITransitionNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellTargetingChangeNotification,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerPrivateNotification,Microsoft::WRL::Details::InterfaceList<ITransitionNotification,Microsoft::WRL::Details::Nil> > >,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)p_m_mtvVisibilityCookie >> 64));
  v66 = (TransitionCoordinator *)p_m_fullscreenPositioner->ptr_;
  GetPosition = p_m_fullscreenPositioner->ptr_->GetPosition;
  if ( (char *)GetPosition == (char *)TransitionCoordinator::RegisterForTransitionNotifications )
    v68 = TransitionCoordinator::RegisterForTransitionNotifications(v66, v65, p_m_monitorServiceRegistrationCookie);
  else
    v68 = ((__int64 (__fastcall *)(TransitionCoordinator *, ITransitionNotification *, unsigned int *))GetPosition)(
            v66,
            v65,
            p_m_monitorServiceRegistrationCookie);
  v7 = v68;
  if ( v68 < 0 )
  {
    v93 = 340;
    goto LABEL_126;
  }
  p_right = &this->m_allowNextWindowPosChangeRect.right;
  v70 = (IImmersiveMonitorNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerWindowingDelegationHandler,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification,IShellTargetingChangeNotification,IFullScreenPositionerPrivateNotification,ITransitionNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > >,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)p_m_mtvVisibilityCookie >> 64));
  Register = monitorService.ptr_->Register;
  if ( (char *)Register == (char *)CImmersiveMonitorManager::Register )
    v72 = CImmersiveMonitorManager::Register(
            (CImmersiveMonitorManager *)monitorService.ptr_,
            v70,
            (unsigned int *)p_right);
  else
    v72 = Register(monitorService.ptr_, v70, (unsigned int *)p_right);
  v7 = v72;
  if ( v72 < 0 )
  {
    v93 = 342;
    goto LABEL_126;
  }
  v73 = (IImmersiveShellHookNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerWindowingDelegationHandler,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification,IShellTargetingChangeNotification,IFullScreenPositionerPrivateNotification,ITransitionNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,1,0> & -(__int64)(this != (TabletModePositioner *)16));
  v74 = (CImmersiveShellHookService *)p_m_rotationManager->ptr_;
  EnableAutoRotationPreferences = p_m_rotationManager->ptr_->EnableAutoRotationPreferences;
  if ( (char *)EnableAutoRotationPreferences == (char *)CImmersiveShellHookService::Register )
    v76 = CImmersiveShellHookService::Register(
            v74,
            messages,
            1u,
            v73,
            (unsigned int *)&this->m_allowNextWindowPosChangeRect.bottom);
  else
    v76 = ((__int64 (__fastcall *)(CImmersiveShellHookService *, const unsigned __int64 *, __int64, IImmersiveShellHookNotification *))EnableAutoRotationPreferences)(
            v74,
            messages,
            1LL,
            v73);
  v7 = v76;
  if ( v76 < 0 )
  {
    v93 = 348;
    goto LABEL_126;
  }
  p_m_applicationViewRegistrationCookie = &this->m_applicationViewRegistrationCookie;
  v78 = (IMultitaskingViewVisibilityNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerWindowingDelegationHandler,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification,IShellTargetingChangeNotification,IFullScreenPositionerPrivateNotification,ITransitionNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,1,1> & ((unsigned __int128)-(__int128)(unsigned __int64)p_m_mtvVisibilityCookie >> 64));
  v79 = (MultitaskingViewVisibilityService *)p_m_appTransitionManager->ptr_;
  BeginAppTransitionAnimationRequest = p_m_appTransitionManager->ptr_->BeginAppTransitionAnimationRequest;
  if ( (char *)BeginAppTransitionAnimationRequest == (char *)MultitaskingViewVisibilityService::Register )
    v81 = MultitaskingViewVisibilityService::Register(v79, v78, p_m_applicationViewRegistrationCookie);
  else
    v81 = ((__int64 (__fastcall *)(MultitaskingViewVisibilityService *, IMultitaskingViewVisibilityNotification *, unsigned int *))BeginAppTransitionAnimationRequest)(
            v79,
            v78,
            p_m_applicationViewRegistrationCookie);
  v7 = v81;
  if ( v81 < 0 )
  {
    v93 = 349;
    goto LABEL_126;
  }
  p_m_tabletModeRegistrationCookie = &this->m_tabletModeRegistrationCookie;
  v83 = (IShellTargetingChangeNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewVisibilityNotification,Microsoft::WRL::Details::InterfaceList<IShellTargetingChangeNotification,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerPrivateNotification,Microsoft::WRL::Details::InterfaceList<ITransitionNotification,Microsoft::WRL::Details::Nil> > > > >,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)p_m_mtvVisibilityCookie >> 64));
  RegisterForTargetingChanges = shellTargetingTracker.ptr_->RegisterForTargetingChanges;
  if ( (char *)RegisterForTargetingChanges == (char *)CBandWorkArea::AddClient )
    v85 = CBandWorkArea::AddClient(
            (ShellTargetingTracker *)shellTargetingTracker.ptr_,
            v83,
            p_m_tabletModeRegistrationCookie);
  else
    v85 = RegisterForTargetingChanges(shellTargetingTracker.ptr_, v83, p_m_tabletModeRegistrationCookie);
  v7 = v85;
  if ( v85 < 0 )
  {
    v93 = 350;
    goto LABEL_126;
  }
  wil::Feature<__WilFeatureTraits_Feature_TabletModeMultiWindowApp2AppEnhancements>::ReportUsageToService(v87, v86, v88);
  initParams.viewCollection = (IApplicationViewCollection *)this->m_positionAdjustmentHistory.ptr_;
  initParams.tabletModeController = (ITabletModeController *)this->m_viewCollection.ptr_;
  initParams.tabletModePositionerManager = (ITabletModePositionerManager *)this->m_tabletModeController.ptr_;
  if ( this == (TabletModePositioner *)16 )
    initParams.tabletModePositioner = 0LL;
  else
    initParams.tabletModePositioner = (ITabletModePositioner *)&this->_rgPublish._parrayT;
  v89 = (ScreenManager *)this->m_flashTimer.ptr_;
  Initialize = v89->Initialize;
  if ( (char *)Initialize == (char *)ScreenManager::Initialize )
    v91 = ScreenManager::Initialize(v89, &initParams);
  else
    v91 = Initialize(v89, &initParams);
  v7 = v91;
  if ( v91 < 0 )
  {
    v93 = 361;
    goto LABEL_126;
  }
  v7 = 0;
LABEL_80:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellTargetingTracker);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitorService);
  return v7;
}
