/*
 * XREFs of ?SubscribeToServices@TabletModePositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x18006CB00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewVisibilityDebouncedNotificationService@@@WRL@Microsoft@@IEAAKXZ @ 0x180068918 (-InternalRelease@-$ComPtr@UIApplicationViewVisibilityDebouncedNotificationService@@@WRL@Microsof.c)
 *     ?QueryService@CNonLockingImmersiveMonitor@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006E9B0 (-QueryService@CNonLockingImmersiveMonitor@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z @ 0x1800743B0 (-Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z.c)
 *     ?RegisterForApplicationViewChanges@ApplicationViewManagerVisibilityDebouncer@@UEAAJPEAUIApplicationViewChangeListener@@PEAK@Z @ 0x18008D930 (-RegisterForApplicationViewChanges@ApplicationViewManagerVisibilityDebouncer@@UEAAJPEAUIApplicat.c)
 *     ?Register@MultitaskingViewVisibilityService@@UEAAJPEAUIMultitaskingViewVisibilityNotification@@PEAK@Z @ 0x1800D4FE0 (-Register@MultitaskingViewVisibilityService@@UEAAJPEAUIMultitaskingViewVisibilityNotification@@P.c)
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z @ 0x1800D7F48 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z.c)
 *     ?AddClient@CBandWorkArea@@UEAAJPEAUIImmersiveLayoutClient@@PEAK@Z @ 0x1800E46F0 (-AddClient@CBandWorkArea@@UEAAJPEAUIImmersiveLayoutClient@@PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180102884 (-InternalRelease@-$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z @ 0x180107560 (-RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z.c)
 *     ?GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z @ 0x1801076B0 (-GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x18010ADA0 (-Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z.c)
 *     ?RegisterForTransitionNotifications@TransitionCoordinator@@UEAAJPEAUITransitionNotification@@PEAK@Z @ 0x1801310D0 (-RegisterForTransitionNotifications@TransitionCoordinator@@UEAAJPEAUITransitionNotification@@PEA.c)
 *     ?Initialize@ScreenManager@@UEAAJAEBUScreenManangerInitParams@@@Z @ 0x180133990 (-Initialize@ScreenManager@@UEAAJAEBUScreenManangerInitParams@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ @ 0x180135FD0 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x18014CF70 (-InternalRelease@-$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@IEAAKXZ @ 0x1801A20FC (-InternalRelease@-$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositioner::SubscribeToServices(TabletModePositioner *this, struct IServiceProvider *a2)
{
  void **v2; // rbx
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  int Service; // eax
  unsigned int v7; // ebx
  char *v8; // r15
  void **v9; // r9
  HRESULT (__cdecl *v10)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  int v11; // eax
  void **v12; // r9
  HRESULT (__cdecl *v13)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  int v14; // eax
  void **v15; // r9
  HRESULT (__cdecl *v16)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  int v17; // eax
  void **v18; // r9
  HRESULT (__cdecl *v19)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  int v20; // eax
  void **v21; // r9
  HRESULT (__cdecl *v22)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  int v23; // eax
  __int64 v24; // rcx
  void **v25; // r9
  HRESULT (__cdecl *v26)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  int v27; // eax
  void **v28; // r9
  HRESULT (__cdecl *v29)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  int v30; // eax
  HRESULT (__cdecl *v31)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  int v32; // eax
  char *v33; // r12
  void **v34; // r9
  HRESULT (__cdecl *v35)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  int v36; // eax
  char *v37; // r13
  void **v38; // r9
  HRESULT (__cdecl *v39)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  int v40; // eax
  HRESULT (__cdecl *v41)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  int v42; // eax
  __int64 v43; // rcx
  void **v44; // r9
  HRESULT (__cdecl *v45)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  int v46; // eax
  struct IApplicationViewChangeListener *v47; // rdx
  ApplicationViewManagerVisibilityDebouncer *v48; // rcx
  unsigned int *v49; // r8
  __int64 (__fastcall *v50)(ApplicationViewManagerVisibilityDebouncer *__hidden, struct IApplicationViewChangeListener *, unsigned int *); // rax
  int v51; // eax
  struct ITabletModeChangeListener *v52; // rdx
  char *v53; // r15
  TabletModeController *v54; // rcx
  unsigned int *v55; // r8
  int (*v56)(TabletModeController *__hidden, struct ITabletModeChangeListener *, unsigned int *); // rax
  int v57; // eax
  TabletModeController *v58; // rcx
  enum _TABLETMODESTATE *v59; // rdx
  __int64 (__fastcall *v60)(TabletModeController *__hidden, enum _TABLETMODESTATE *); // rax
  char *v61; // r15
  __int64 v62; // rcx
  void **v63; // r9
  HRESULT (__cdecl *v64)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  int v65; // eax
  struct ITransitionNotification *v66; // rdx
  TransitionCoordinator *v67; // rcx
  unsigned int *v68; // r8
  __int64 (__fastcall *v69)(TransitionCoordinator *__hidden, struct ITransitionNotification *, unsigned int *); // rax
  int v70; // eax
  struct IImmersiveMonitorNotification *v71; // rdx
  unsigned int *v72; // r8
  __int64 (__fastcall *v73)(CImmersiveMonitorManager *__hidden, struct IImmersiveMonitorNotification *, unsigned int *); // rax
  int v74; // eax
  struct IImmersiveShellHookNotification *v75; // r9
  CImmersiveShellHookService *v76; // rcx
  int (*v77)(CImmersiveShellHookService *__hidden, const unsigned __int64 *const, unsigned int, struct IImmersiveShellHookNotification *, unsigned int *); // rax
  int v78; // eax
  struct IMultitaskingViewVisibilityNotification *v79; // rdx
  MultitaskingViewVisibilityService *v80; // rcx
  unsigned int *v81; // r8
  __int64 (__fastcall *v82)(MultitaskingViewVisibilityService *__hidden, struct IMultitaskingViewVisibilityNotification *, unsigned int *); // rax
  int v83; // eax
  struct IImmersiveLayoutClient *v84; // rdx
  unsigned int *v85; // r8
  __int64 (__fastcall *v86)(CBandWorkArea *__hidden, struct IImmersiveLayoutClient *, unsigned int *); // rax
  int v87; // eax
  __int64 v88; // r8
  __int64 v89; // r9
  ScreenManager *v90; // rcx
  __int64 (__fastcall *v91)(ScreenManager *__hidden, const struct ScreenManangerInitParams *); // rax
  int v92; // eax
  __int64 v94; // rdx
  int v95; // [rsp+20h] [rbp-30h]
  unsigned int *v96; // [rsp+20h] [rbp-30h]
  _QWORD v97[3]; // [rsp+30h] [rbp-20h] BYREF
  char *v98; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  CBandWorkArea *v100; // [rsp+90h] [rbp+40h] BYREF
  CImmersiveMonitorManager *v101; // [rsp+98h] [rbp+48h] BYREF

  v2 = (void **)((char *)this + 264);
  v101 = 0LL;
  v100 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease((char *)this + 264);
  QueryService = a2->QueryService;
  if ( (char *)QueryService == (char *)CNonLockingImmersiveMonitor::QueryService )
    Service = CNonLockingImmersiveMonitor::QueryService(
                (CNonLockingImmersiveMonitor *)a2,
                &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
                &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
                v2);
  else
    Service = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, void **))QueryService)(
                a2,
                &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
                &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
                v2);
  v7 = Service;
  if ( Service < 0 )
  {
    v94 = 313LL;
LABEL_146:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v94,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)v7,
      v95);
    goto LABEL_92;
  }
  v8 = (char *)this + 272;
  Microsoft::WRL::ComPtr<IApplicationViewVisibilityDebouncedNotificationService>::InternalRelease((__int64 *)this + 34);
  v9 = (void **)((char *)this + 272);
  v10 = a2->QueryService;
  if ( (char *)v10 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v11 = CNonLockingImmersiveMonitor::QueryService(
            (CNonLockingImmersiveMonitor *)a2,
            &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
            &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
            v9);
  else
    v11 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, void **))v10)(
            a2,
            &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
            &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
            v9);
  v7 = v11;
  if ( v11 < 0 )
  {
    v94 = 314LL;
    goto LABEL_146;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 35);
  v12 = (void **)((char *)this + 280);
  v13 = a2->QueryService;
  if ( (char *)v13 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v14 = CNonLockingImmersiveMonitor::QueryService(
            (CNonLockingImmersiveMonitor *)a2,
            &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
            &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
            v12);
  else
    v14 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, void **))v13)(
            a2,
            &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
            &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
            v12);
  v7 = v14;
  if ( v14 < 0 )
  {
    v94 = 315LL;
    goto LABEL_146;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 36);
  v15 = (void **)((char *)this + 288);
  v16 = a2->QueryService;
  if ( (char *)v16 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v17 = CNonLockingImmersiveMonitor::QueryService(
            (CNonLockingImmersiveMonitor *)a2,
            &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
            &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
            v15);
  else
    v17 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, void **))v16)(
            a2,
            &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
            &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
            v15);
  v7 = v17;
  if ( v17 < 0 )
  {
    v94 = 316LL;
    goto LABEL_146;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 37);
  v18 = (void **)((char *)this + 296);
  v19 = a2->QueryService;
  if ( (char *)v19 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v20 = CNonLockingImmersiveMonitor::QueryService(
            (CNonLockingImmersiveMonitor *)a2,
            &GUID_05ac56a6_baf7_414f_b92c_7156052701de,
            &GUID_2010122c_468a_480f_8cd1_b85e76f5882e,
            v18);
  else
    v20 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, void **))v19)(
            a2,
            &GUID_05ac56a6_baf7_414f_b92c_7156052701de,
            &GUID_2010122c_468a_480f_8cd1_b85e76f5882e,
            v18);
  v7 = v20;
  if ( v20 < 0 )
  {
    v94 = 317LL;
    goto LABEL_146;
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::InternalRelease((char *)this + 304);
  v21 = (void **)((char *)this + 304);
  v22 = a2->QueryService;
  if ( (char *)v22 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v23 = CNonLockingImmersiveMonitor::QueryService(
            (CNonLockingImmersiveMonitor *)a2,
            (const struct _GUID *)&SID_VirtualDesktopManager,
            &GUID_f31574d6_b682_4cdc_bd56_1827860abec6,
            v21);
  else
    v23 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, void **))v22)(
            a2,
            &SID_VirtualDesktopManager,
            &GUID_f31574d6_b682_4cdc_bd56_1827860abec6,
            v21);
  v7 = v23;
  if ( v23 < 0 )
  {
    v94 = 318LL;
    goto LABEL_146;
  }
  v24 = *((_QWORD *)this + 39);
  if ( v24 )
  {
    *((_QWORD *)this + 39) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  v25 = (void **)((char *)this + 312);
  v26 = a2->QueryService;
  if ( (char *)v26 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v27 = CNonLockingImmersiveMonitor::QueryService(
            (CNonLockingImmersiveMonitor *)a2,
            &GUID_6fdc29fe_42bd_4dc0_b783_b7854dcba425,
            &GUID_6fdc29fe_42bd_4dc0_b783_b7854dcba425,
            v25);
  else
    v27 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, void **))v26)(
            a2,
            &GUID_6fdc29fe_42bd_4dc0_b783_b7854dcba425,
            &GUID_6fdc29fe_42bd_4dc0_b783_b7854dcba425,
            v25);
  v7 = v27;
  if ( v27 < 0 )
  {
    v94 = 319LL;
    goto LABEL_146;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 40);
  v28 = (void **)((char *)this + 320);
  v29 = a2->QueryService;
  if ( (char *)v29 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v30 = CNonLockingImmersiveMonitor::QueryService(
            (CNonLockingImmersiveMonitor *)a2,
            (const struct _GUID *)&SID_AppTransitionManager,
            &GUID_bed1afcc_2de8_451c_9d0f_b5e62404b714,
            v28);
  else
    v30 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, void **))v29)(
            a2,
            &SID_AppTransitionManager,
            &GUID_bed1afcc_2de8_451c_9d0f_b5e62404b714,
            v28);
  v7 = v30;
  if ( v30 < 0 )
  {
    v94 = 320LL;
    goto LABEL_146;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v101);
  v31 = a2->QueryService;
  if ( (char *)v31 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v32 = CNonLockingImmersiveMonitor::QueryService(
            (CNonLockingImmersiveMonitor *)a2,
            (const struct _GUID *)&SID_IImmersiveMonitorService,
            &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
            (void **)&v101);
  else
    v32 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, CImmersiveMonitorManager **))v31)(
            a2,
            &SID_IImmersiveMonitorService,
            &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
            &v101);
  v7 = v32;
  if ( v32 < 0 )
  {
    v94 = 321LL;
    goto LABEL_146;
  }
  v33 = (char *)this + 328;
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease((char *)this + 328);
  v34 = (void **)((char *)this + 328);
  v35 = a2->QueryService;
  if ( (char *)v35 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v36 = CNonLockingImmersiveMonitor::QueryService(
            (CNonLockingImmersiveMonitor *)a2,
            (const struct _GUID *)&SID_ImmersiveShellHookService,
            &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
            v34);
  else
    v36 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, void **))v35)(
            a2,
            &SID_ImmersiveShellHookService,
            &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
            v34);
  v7 = v36;
  if ( v36 < 0 )
  {
    v94 = 322LL;
    goto LABEL_146;
  }
  v37 = (char *)this + 336;
  Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityService>::InternalRelease((char *)this + 336);
  v38 = (void **)((char *)this + 336);
  v39 = a2->QueryService;
  if ( (char *)v39 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v40 = CNonLockingImmersiveMonitor::QueryService(
            (CNonLockingImmersiveMonitor *)a2,
            (const struct _GUID *)&SID_MultitaskingViewVisibilityService,
            &GUID_ac11cda3_1601_4ad7_a40e_fe2ced187307,
            v38);
  else
    v40 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, void **))v39)(
            a2,
            &SID_MultitaskingViewVisibilityService,
            &GUID_ac11cda3_1601_4ad7_a40e_fe2ced187307,
            v38);
  v7 = v40;
  if ( v40 < 0 )
  {
    v94 = 323LL;
    goto LABEL_146;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v100);
  v41 = a2->QueryService;
  if ( (char *)v41 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v42 = CNonLockingImmersiveMonitor::QueryService(
            (CNonLockingImmersiveMonitor *)a2,
            (const struct _GUID *)&SID_ShellTargetingTracker,
            &GUID_e535b915_429c_4e9f_b0e9_94819002d685,
            (void **)&v100);
  else
    v42 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, CBandWorkArea **))v41)(
            a2,
            &SID_ShellTargetingTracker,
            &GUID_e535b915_429c_4e9f_b0e9_94819002d685,
            &v100);
  v7 = v42;
  if ( v42 < 0 )
  {
    v94 = 324LL;
    goto LABEL_146;
  }
  v43 = *((_QWORD *)this + 43);
  if ( v43 )
  {
    *((_QWORD *)this + 43) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
  }
  v44 = (void **)((char *)this + 344);
  v45 = a2->QueryService;
  if ( (char *)v45 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v46 = CNonLockingImmersiveMonitor::QueryService(
            (CNonLockingImmersiveMonitor *)a2,
            &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
            &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
            v44);
  else
    v46 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, void **))v45)(
            a2,
            &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
            &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
            v44);
  v7 = v46;
  if ( v46 < 0 )
  {
    v94 = 325LL;
    goto LABEL_146;
  }
  if ( this == (TabletModePositioner *)16 )
    v47 = 0LL;
  else
    v47 = (TabletModePositioner *)((char *)this + 80);
  v48 = *(ApplicationViewManagerVisibilityDebouncer **)v8;
  v49 = (unsigned int *)((char *)this + 384);
  v50 = *(__int64 (__fastcall **)(ApplicationViewManagerVisibilityDebouncer *__hidden, struct IApplicationViewChangeListener *, unsigned int *))(**(_QWORD **)v8 + 24LL);
  if ( v50 == ApplicationViewManagerVisibilityDebouncer::RegisterForApplicationViewChanges )
    v51 = ApplicationViewManagerVisibilityDebouncer::RegisterForApplicationViewChanges(v48, v47, v49);
  else
    v51 = v50(v48, v47, v49);
  v7 = v51;
  if ( v51 < 0 )
  {
    v94 = 327LL;
    goto LABEL_146;
  }
  if ( this == (TabletModePositioner *)16 )
    v52 = 0LL;
  else
    v52 = (TabletModePositioner *)((char *)this + 88);
  v53 = (char *)this + 280;
  v54 = (TabletModeController *)*((_QWORD *)this + 35);
  v55 = (unsigned int *)((char *)this + 388);
  v56 = *(int (**)(TabletModeController *__hidden, struct ITabletModeChangeListener *, unsigned int *))(*(_QWORD *)v54 + 72LL);
  if ( v56 == TabletModeController::RegisterForTabletModeChanges )
    v57 = TabletModeController::RegisterForTabletModeChanges(v54, v52, v55);
  else
    v57 = ((__int64 (__fastcall *)(TabletModeController *, struct ITabletModeChangeListener *, unsigned int *))v56)(
            v54,
            v52,
            v55);
  v7 = v57;
  if ( v57 < 0 )
  {
    v94 = 329LL;
    goto LABEL_146;
  }
  v58 = *(TabletModeController **)v53;
  v59 = (TabletModePositioner *)((char *)this + 164);
  v60 = *(__int64 (__fastcall **)(TabletModeController *__hidden, enum _TABLETMODESTATE *))(**(_QWORD **)v53 + 24LL);
  if ( v60 == TabletModeController::GetMode )
    TabletModeController::GetMode(v58, v59);
  else
    v60(v58, v59);
  v61 = (char *)this + 360;
  v62 = *((_QWORD *)this + 45);
  if ( v62 )
  {
    *(_QWORD *)v61 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
  }
  v63 = (void **)((char *)this + 360);
  v64 = a2->QueryService;
  if ( (char *)v64 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v65 = CNonLockingImmersiveMonitor::QueryService(
            (CNonLockingImmersiveMonitor *)a2,
            (const struct _GUID *)&SID_TransitionCoordinator,
            &GUID_b1bed1ae_63da_4687_8063_c89ec276d28a,
            v63);
  else
    v65 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, void **))v64)(
            a2,
            &SID_TransitionCoordinator,
            &GUID_b1bed1ae_63da_4687_8063_c89ec276d28a,
            v63);
  v7 = v65;
  if ( v65 < 0 )
  {
    v94 = 332LL;
    goto LABEL_146;
  }
  if ( this == (TabletModePositioner *)16 )
    v66 = 0LL;
  else
    v66 = (TabletModePositioner *)((char *)this + 144);
  v67 = *(TransitionCoordinator **)v61;
  v68 = (unsigned int *)((char *)this + 408);
  v69 = *(__int64 (__fastcall **)(TransitionCoordinator *__hidden, struct ITransitionNotification *, unsigned int *))(**(_QWORD **)v61 + 24LL);
  if ( v69 == TransitionCoordinator::RegisterForTransitionNotifications )
    v70 = TransitionCoordinator::RegisterForTransitionNotifications(v67, v66, v68);
  else
    v70 = v69(v67, v66, v68);
  v7 = v70;
  if ( v70 < 0 )
  {
    v94 = 333LL;
    goto LABEL_146;
  }
  if ( this == (TabletModePositioner *)16 )
    v71 = 0LL;
  else
    v71 = (TabletModePositioner *)((char *)this + 96);
  v72 = (unsigned int *)((char *)this + 392);
  v73 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *__hidden, struct IImmersiveMonitorNotification *, unsigned int *))(*(_QWORD *)v101 + 24LL);
  if ( v73 == CImmersiveMonitorManager::Register )
    v74 = CImmersiveMonitorManager::Register(v101, v71, v72);
  else
    v74 = v73(v101, v71, v72);
  v7 = v74;
  if ( v74 < 0 )
  {
    v94 = 335LL;
    goto LABEL_146;
  }
  if ( this == (TabletModePositioner *)16 )
    v75 = 0LL;
  else
    v75 = (TabletModePositioner *)((char *)this + 112);
  v76 = *(CImmersiveShellHookService **)v33;
  v96 = (unsigned int *)((char *)this + 396);
  v77 = *(int (**)(CImmersiveShellHookService *__hidden, const unsigned __int64 *const, unsigned int, struct IImmersiveShellHookNotification *, unsigned int *))(**(_QWORD **)v33 + 24LL);
  if ( v77 == CImmersiveShellHookService::Register )
    v78 = CImmersiveShellHookService::Register(v76, &qword_1806421B8, 1u, v75, v96);
  else
    v78 = ((__int64 (__fastcall *)(CImmersiveShellHookService *, const unsigned __int64 *, __int64, struct IImmersiveShellHookNotification *, unsigned int *))v77)(
            v76,
            &qword_1806421B8,
            1LL,
            v75,
            v96);
  v7 = v78;
  if ( v78 < 0 )
  {
    v94 = 341LL;
    goto LABEL_146;
  }
  if ( this == (TabletModePositioner *)16 )
    v79 = 0LL;
  else
    v79 = (TabletModePositioner *)((char *)this + 120);
  v80 = *(MultitaskingViewVisibilityService **)v37;
  v81 = (unsigned int *)((char *)this + 400);
  v82 = *(__int64 (__fastcall **)(MultitaskingViewVisibilityService *__hidden, struct IMultitaskingViewVisibilityNotification *, unsigned int *))(**(_QWORD **)v37 + 32LL);
  if ( v82 == MultitaskingViewVisibilityService::Register )
    v83 = MultitaskingViewVisibilityService::Register(v80, v79, v81);
  else
    v83 = v82(v80, v79, v81);
  v7 = v83;
  if ( v83 < 0 )
  {
    v94 = 342LL;
    goto LABEL_146;
  }
  if ( this == (TabletModePositioner *)16 )
    v84 = 0LL;
  else
    v84 = (TabletModePositioner *)((char *)this + 128);
  v85 = (unsigned int *)((char *)this + 404);
  v86 = *(__int64 (__fastcall **)(CBandWorkArea *__hidden, struct IImmersiveLayoutClient *, unsigned int *))(*(_QWORD *)v100 + 24LL);
  if ( v86 == CBandWorkArea::AddClient )
    v87 = CBandWorkArea::AddClient(v100, v84, v85);
  else
    v87 = v86(v100, v84, v85);
  v7 = v87;
  if ( v87 < 0 )
  {
    v94 = 343LL;
    goto LABEL_146;
  }
  LOBYTE(v89) = 3;
  LOBYTE(v88) = 1;
  wil::details::ReportUsageToService(
    5871990LL,
    &`wil::Feature<__WilFeatureTraits_Feature_TabletModeMultiWindowApp2AppEnhancements>::GetFeaturePropertyCache'::`2'::data,
    v88,
    v89);
  v97[0] = *((_QWORD *)this + 33);
  v97[1] = *((_QWORD *)this + 35);
  v97[2] = *((_QWORD *)this + 37);
  if ( this == (TabletModePositioner *)16 )
    v98 = 0LL;
  else
    v98 = (char *)this + 48;
  v90 = (ScreenManager *)*((_QWORD *)this + 29);
  v91 = *(__int64 (__fastcall **)(ScreenManager *__hidden, const struct ScreenManangerInitParams *))(*(_QWORD *)v90 + 24LL);
  if ( v91 == ScreenManager::Initialize )
    v92 = ScreenManager::Initialize(v90, (const struct ScreenManangerInitParams *)v97);
  else
    v92 = v91(v90, (const struct ScreenManangerInitParams *)v97);
  v7 = v92;
  if ( v92 < 0 )
  {
    v94 = 354LL;
    goto LABEL_146;
  }
  v7 = 0;
LABEL_92:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v100);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v101);
  return v7;
}
