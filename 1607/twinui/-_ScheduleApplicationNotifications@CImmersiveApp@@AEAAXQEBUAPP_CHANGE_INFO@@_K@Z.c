/*
 * XREFs of ?_ScheduleApplicationNotifications@CImmersiveApp@@AEAAXQEBUAPP_CHANGE_INFO@@_K@Z @ 0x180096220
 * Callers:
 *     ?_UpdateAppStateAndSendNotifications@CImmersiveApp@@AEAAXXZ @ 0x180096080 (-_UpdateAppStateAndSendNotifications@CImmersiveApp@@AEAAXXZ.c)
 *     ?ForgetThisApp@CImmersiveApp@@UEAAXW4ForgetReason@@PEA_N@Z @ 0x1800975A0 (-ForgetThisApp@CImmersiveApp@@UEAAXW4ForgetReason@@PEA_N@Z.c)
 *     ?HandleDestruction@CImmersiveApp@@UEAA?AW4WINDOW_DESTROYED_RESULT@@AEBVCTaskWindowFinder@@PEAPEAUITaskWindow@@@Z @ 0x1800978D0 (-HandleDestruction@CImmersiveApp@@UEAA-AW4WINDOW_DESTROYED_RESULT@@AEBVCTaskWindowFinder@@PEAPEA.c)
 *     ?HandleDeactivation@CImmersiveApp@@UEAAJW4ZBID@@@Z @ 0x180097A60 (-HandleDeactivation@CImmersiveApp@@UEAAJW4ZBID@@@Z.c)
 *     ?HandleActivation@CImmersiveApp@@UEAAJPEAUHWND__@@_N@Z @ 0x180097AD0 (-HandleActivation@CImmersiveApp@@UEAAJPEAUHWND__@@_N@Z.c)
 *     ?HandleInitialViewCreation@CImmersiveApp@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUITaskWindow@@@Z @ 0x180097C30 (-HandleInitialViewCreation@CImmersiveApp@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell.c)
 *     ?SetMonitorInternal@CImmersiveApp@@UEAAXPEAUIImmersiveMonitor@@PEAUUPDATE_MONITOR_SUPPLEMENTAL_DATA@@W4MonitorChangeOptions@@@Z @ 0x180098FD0 (-SetMonitorInternal@CImmersiveApp@@UEAAXPEAUIImmersiveMonitor@@PEAUUPDATE_MONITOR_SUPPLEMENTAL_D.c)
 *     _lambda_0ed677524a6dc3cf61a74a5bf9087e56_::operator() @ 0x18017C164 (_lambda_0ed677524a6dc3cf61a74a5bf9087e56_--operator().c)
 *     ?HandleViewAddition@CImmersiveApp@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4WindowAdditionReason@@PEAUITaskWindow@@@Z @ 0x1802A6BF0 (-HandleViewAddition@CImmersiveApp@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Intern.c)
 *     ?ReportVisibilityOverride@CImmersiveApp@@UEAA_NW4WINDOW_PRESENTED_OVERRIDE@@W4SESSION_IDLE_STATE@@W4OVERRIDE_IMMUNITY_CHANGE@@W4ReportVisibilityOverrideOptions@@@Z @ 0x1802A7D10 (-ReportVisibilityOverride@CImmersiveApp@@UEAA_NW4WINDOW_PRESENTED_OVERRIDE@@W4SESSION_IDLE_STATE.c)
 *     ?_CleanupPendingPresentedWindow@CImmersiveWindowCollection@CImmersiveApp@@AEAAXXZ @ 0x1802A8A30 (-_CleanupPendingPresentedWindow@CImmersiveWindowCollection@CImmersiveApp@@AEAAXXZ.c)
 * Callees:
 *     ?s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x18007F520 (-s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComP.c)
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x18007FDC0 (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 *     ?_ClearForegroundBoostHintedProcess@CImmersiveApp@@AEAAXXZ @ 0x180095D14 (-_ClearForegroundBoostHintedProcess@CImmersiveApp@@AEAAXXZ.c)
 *     ?IsApplicationInteractive@CImmersiveApp@@UEAA_NXZ @ 0x180097490 (-IsApplicationInteractive@CImmersiveApp@@UEAA_NXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveApplicationManager@@UIImmersiveShellHookNotification@@UIImmersiveApplicationArrayService@@UIImmersiveApplicationVisibilityOverride@@UIIAMServiceProvider@@UISpecialWindowMessageCallback@@UIImmersiveMonitorNotification@@UIApplicationManagerViewPosition@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveApplicationNotificationService@@UIImmersiveAppNotificationListeners@@UIImmersiveApplicationManagerInternal@@UIImmersiveApplicationManagerSafeForSyncCallouts@@UIApplicationStateChangeHandler@@UIImmersiveSessionIdleNotification@@UIRequestTrustedComponentForegroundControlInitialization@@UIAppSwitchingTestability@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIImmersiveApplicationPresentation@@UIApplicationViewReconstitution@@UIApplicationViewSerialization@@UIPrivilegedOperationsConsumer@@UIObjectProviderForWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@UIImmersiveApplicationTerminator@@UIImmersiveApplicationTitleBarManager@@UIUncloakWindowService@@VNil@Details@23@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@23@$00$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18009BB20 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceList@VCImmersi.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009EB70 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$WrapWithTask@V_lambda_9928eb333352994a41c4bfc26d3c15a3_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_9928eb333352994a41c4bfc26d3c15a3_@@@Z @ 0x1800BC828 (--$WrapWithTask@V_lambda_9928eb333352994a41c4bfc26d3c15a3_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?Clear@TaskList@ComTaskPool@Internal@Windows@@QEAAXXZ @ 0x1800C0C8C (-Clear@TaskList@ComTaskPool@Internal@Windows@@QEAAXXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIImmersiveMonitorNotificationService@@U?$InterfaceList@UIImmersiveShellComponent@@U?$InterfaceList@UIImmersiveMonitorManager@@U?$InterfaceList@UIImmersiveMonitorManagerInternal@@U?$InterfaceList@UIImmersiveShellHookNotification@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotification@@UIImmersiveSystemModeNotification@@UIImmersiveLauncherVisibilityListener@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800E6F10 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_1800E6F10.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Unmarshal@GlobalInterfaceTable@@SAJKAEBU_GUID@@PEAPEAX@Z @ 0x180165FE4 (-Unmarshal@GlobalInterfaceTable@@SAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIImmersiveShellComponent@@U?$InterfaceList@UIServiceProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18016A6D0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_18016A6D0.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18016A750 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIObjectW.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIApplicationActivationHistory@@U?$InterfaceList@UIImmersiveWindowManager@@U?$InterfaceList@UIImmersiveMonitorNotification@@U?$InterfaceList@UIImmersiveWindowManagerInternal@@U?$InterfaceList@UIObjectProvider@@U?$InterfaceList@UIPresentedWindowOverride@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18016B614 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_18016B614.c)
 *     ??$Make@VVisibilityChangedEventArgs@ViewManagerInterop@Desktop@Shell@Internal@Windows@@AEAE@Details@WRL@Microsoft@@YA?AV?$ComPtr@VVisibilityChangedEventArgs@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@12@AEAE@Z @ 0x1801744B8 (--$Make@VVisibilityChangedEventArgs@ViewManagerInterop@Desktop@Shell@Internal@Windows@@AEAE@Deta.c)
 *     ??$WrapWithTask@V_lambda_de7a847248f7e9ff51c83bca1460305a_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_de7a847248f7e9ff51c83bca1460305a_@@@Z @ 0x180174F98 (--$WrapWithTask@V_lambda_de7a847248f7e9ff51c83bca1460305a_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ??$CreateRefCountedObj@UAPP_NOTIFICATION_DATA@@U1@@@YA?AV?$ComPtr@V?$CRefCountedObject@UAPP_NOTIFICATION_DATA@@@@@WRL@Microsoft@@$$QEAUAPP_NOTIFICATION_DATA@@@Z @ 0x180176E70 (--$CreateRefCountedObj@UAPP_NOTIFICATION_DATA@@U1@@@YA-AV-$ComPtr@V-$CRefCountedObject@UAPP_NOTI.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801CDDFC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@VJumpListBrokered@JumpView@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180273F54 (--1-$ComPtr@VJumpListBrokered@JumpView@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18027C700 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=14
void __fastcall CImmersiveApp::_ScheduleApplicationNotifications(
        RTL_SRWLOCK *this,
        const struct APP_CHANGE_INFO *a2,
        unsigned __int64 a3)
{
  __int64 (__fastcall *v6)(RTL_SRWLOCK *, const struct _GUID *, void **); // rax
  unsigned int Ptr; // esi
  __int64 (__fastcall *v8)(PVOID, GUID *, void **); // rax
  __int64 *v9; // r9
  __int64 v10; // rax
  __int64 *v11; // rcx
  __int64 v12; // r11
  __int64 v13; // r11
  volatile signed __int64 *v14; // r9
  __int64 *v15; // r8
  void (__fastcall *v16)(volatile signed __int64 *); // rax
  signed __int64 v17; // rax
  signed __int64 v18; // rtt
  void *v19; // r12
  void *v20; // rcx
  unsigned __int64 v21; // rcx
  const struct APP_CHANGE_INFO *v22; // rax
  __int64 (*v23)(void); // rax
  char IsApplicationInteractive; // al
  RTL_SRWLOCK *v25; // rsi
  volatile signed __int64 *v26; // rbx
  signed __int64 v27; // rax
  signed __int64 v28; // rtt
  unsigned int v29; // r15d
  volatile int *v30; // rdx
  __int64 v31; // rdi
  int Error; // r15d
  HANDLE *v33; // rdi
  __int64 v34; // rcx
  signed __int64 v35; // rax
  unsigned int v36; // ecx
  signed __int64 v37; // rtt
  volatile signed __int64 *v38; // rbx
  volatile int *v39; // rdx
  signed __int64 v40; // rax
  unsigned int v41; // ecx
  signed __int64 v42; // rtt
  int v43; // ebx
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 (__fastcall *v46)(AgileRegistrationList::AgileCallbackArray *, unsigned int *); // rax
  __int64 v47; // rax
  unsigned __int64 v48; // r11
  unsigned __int64 v49; // r8
  const struct APP_CHANGE_INFO *v50; // rsi
  __m128i v51; // xmm1
  __m128i v52; // xmm2
  int *v53; // rcx
  __m128i v54; // xmm0
  __m128i v55; // xmm0
  __m128i v56; // xmm1
  __int64 v57; // r9
  __int64 v58; // r10
  int *v59; // rcx
  unsigned __int64 v60; // rdx
  unsigned __int64 v61; // rax
  void *v62; // rax
  void *v63; // r15
  char *v64; // rbx
  __int64 v65; // rax
  _QWORD *v66; // rdi
  unsigned __int8 (__fastcall *v67)(RTL_SRWLOCK *); // rax
  __int64 v68; // r8
  unsigned __int64 i; // rdx
  _QWORD *v70; // rdi
  __int64 v71; // rdi
  char v72; // bl
  unsigned int v73; // ebx
  __int64 v74; // r9
  __int64 v75; // rcx
  __int64 v76; // rcx
  _QWORD *v77; // rcx
  RTL_SRWLOCK *v78; // rcx
  _QWORD *v79; // rcx
  int v80; // [rsp+20h] [rbp-B9h]
  void *v81; // [rsp+40h] [rbp-99h] BYREF
  _QWORD *v82; // [rsp+48h] [rbp-91h] BYREF
  __int64 v83; // [rsp+50h] [rbp-89h] BYREF
  __int64 v84; // [rsp+58h] [rbp-81h] BYREF
  HANDLE hObject; // [rsp+60h] [rbp-79h]
  volatile signed __int64 *v86; // [rsp+68h] [rbp-71h] BYREF
  void *v87; // [rsp+70h] [rbp-69h]
  HANDLE *v88; // [rsp+78h] [rbp-61h] BYREF
  __int64 v89; // [rsp+80h] [rbp-59h] BYREF
  __int64 v90; // [rsp+88h] [rbp-51h] BYREF
  __int64 v91; // [rsp+90h] [rbp-49h] BYREF
  __int64 v92; // [rsp+98h] [rbp-41h] BYREF
  char v93; // [rsp+A0h] [rbp-39h]
  void *v94[2]; // [rsp+A8h] [rbp-31h] BYREF
  RTL_SRWLOCK *v95; // [rsp+B8h] [rbp-21h]
  _QWORD *v96; // [rsp+C0h] [rbp-19h]
  RTL_SRWLOCK *v97; // [rsp+C8h] [rbp-11h]
  RTL_SRWLOCK *v98; // [rsp+D0h] [rbp-9h] BYREF
  RTL_SRWLOCK *v99; // [rsp+D8h] [rbp-1h]
  volatile signed __int64 *v100; // [rsp+E0h] [rbp+7h]
  __int128 v101; // [rsp+E8h] [rbp+Fh] BYREF
  __int64 v102; // [rsp+F8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+5Fh]
  void *v104; // [rsp+140h] [rbp+67h] BYREF
  const struct APP_CHANGE_INFO *v105; // [rsp+148h] [rbp+6Fh]
  int v106; // [rsp+158h] [rbp+7Fh] BYREF

  v105 = a2;
  v102 = -2LL;
  v81 = 0LL;
  v6 = (__int64 (__fastcall *)(RTL_SRWLOCK *, const struct _GUID *, void **))*((_QWORD *)this[5].Ptr + 4);
  if ( v6 != CWRLObjectWithGITSite::GetSite )
  {
    v6(this + 5, &GUID_00000000_0000_0000_c000_000000000046, &v81);
    goto LABEL_42;
  }
  v81 = 0LL;
  Ptr = 0;
  AcquireSRWLockShared(this + 6);
  if ( !this[8].Ptr )
  {
    Ptr = (unsigned int)this[7].Ptr;
    goto LABEL_39;
  }
  v8 = **(__int64 (__fastcall ***)(PVOID, GUID *, void **))this[8].Ptr;
  if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotificationService,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManagerInternal,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    v81 = 0LL;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
    {
      goto LABEL_11;
    }
    if ( (int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                v9 + 3,
                &GUID_00000000_0000_0000_c000_000000000046) < 0 )
    {
      if ( !InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
      {
        if ( (int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotificationService,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManagerInternal,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>,1,0>::CanCastTo(
                    v9 + 1,
                    &GUID_00000000_0000_0000_c000_000000000046,
                    &v81) < 0 )
          goto LABEL_39;
        goto LABEL_10;
      }
LABEL_11:
      v81 = v9;
      goto LABEL_12;
    }
LABEL_10:
    v9 = (__int64 *)v81;
LABEL_12:
    v10 = *v9;
    v11 = v9;
LABEL_13:
    (*(void (__fastcall **)(__int64 *))(v10 + 8))(v11);
    goto LABEL_39;
  }
  if ( (char *)v8 != (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IApplicationActivationHistory,IImmersiveWindowManager,IImmersiveMonitorNotification,IImmersiveWindowManagerInternal,IObjectProvider,IPresentedWindowOverride,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    if ( (char *)v8 != (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveApplicationManager,IImmersiveShellHookNotification,IImmersiveApplicationArrayService,IImmersiveApplicationVisibilityOverride,IIAMServiceProvider,ISpecialWindowMessageCallback,IImmersiveMonitorNotification,IApplicationManagerViewPosition,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveApplicationNotificationService,IImmersiveAppNotificationListeners,IImmersiveApplicationManagerInternal,IImmersiveApplicationManagerSafeForSyncCallouts,IApplicationStateChangeHandler,IImmersiveSessionIdleNotification,IRequestTrustedComponentForegroundControlInitialization,IAppSwitchingTestability,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IImmersiveApplicationPresentation,IApplicationViewReconstitution,IApplicationViewSerialization,IPrivilegedOperationsConsumer,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectProviderForWindow,IImmersiveApplicationTerminator,IImmersiveApplicationTitleBarManager,IUncloakWindowService,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::QueryInterface )
    {
      v8(this[8].Ptr, &GUID_00000000_0000_0000_c000_000000000046, &v81);
      goto LABEL_39;
    }
    v81 = 0LL;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      v81 = (void *)v14;
      v16 = *(void (__fastcall **)(volatile signed __int64 *))(*v14 + 8);
      if ( (char *)v16 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveApplicationManager,IImmersiveShellHookNotification,IImmersiveApplicationArrayService,IImmersiveApplicationVisibilityOverride,IIAMServiceProvider,ISpecialWindowMessageCallback,IImmersiveMonitorNotification,IApplicationManagerViewPosition,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveApplicationNotificationService,IImmersiveAppNotificationListeners,IImmersiveApplicationManagerInternal,IImmersiveApplicationManagerSafeForSyncCallouts,IApplicationStateChangeHandler,IImmersiveSessionIdleNotification,IRequestTrustedComponentForegroundControlInitialization,IAppSwitchingTestability,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IImmersiveApplicationPresentation,IApplicationViewReconstitution,IApplicationViewSerialization,IPrivilegedOperationsConsumer,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectProviderForWindow,IImmersiveApplicationTerminator,IImmersiveApplicationTitleBarManager,IUncloakWindowService,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::AddRef )
      {
        v17 = *((_QWORD *)v14 + 40);
        while ( v17 >= 0 )
        {
          if ( (_DWORD)v17 != 0x7FFFFFFF )
          {
            v18 = v17;
            v17 = _InterlockedCompareExchange64(v14 + 40, v17 + 1, v17);
            if ( v18 != v17 )
              continue;
          }
          goto LABEL_39;
        }
        Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v17 + 16));
      }
      else
      {
        v16(v14);
      }
      goto LABEL_39;
    }
    if ( (int)Microsoft::WRL::FtmBase::CanCastTo(
                (Microsoft::WRL::FtmBase *)(v14 + 1),
                &GUID_00000000_0000_0000_c000_000000000046,
                &v81) < 0 )
    {
      if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000038_0000_0000_c000_000000000046) )
      {
        v81 = v15;
LABEL_29:
        v10 = *v15;
        v11 = v15;
        goto LABEL_13;
      }
      if ( (int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveApplicationManager,IImmersiveShellHookNotification,IImmersiveApplicationArrayService,IImmersiveApplicationVisibilityOverride,IIAMServiceProvider,ISpecialWindowMessageCallback,IImmersiveMonitorNotification,IApplicationManagerViewPosition,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveApplicationNotificationService,IImmersiveAppNotificationListeners,IImmersiveApplicationManagerInternal,IImmersiveApplicationManagerSafeForSyncCallouts,IApplicationStateChangeHandler,IImmersiveSessionIdleNotification,IRequestTrustedComponentForegroundControlInitialization,IAppSwitchingTestability,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IImmersiveApplicationPresentation,IApplicationViewReconstitution,IApplicationViewSerialization,IPrivilegedOperationsConsumer,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectProviderForWindow,IImmersiveApplicationTerminator,IImmersiveApplicationTitleBarManager,IUncloakWindowService,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>,1,1>::CanCastTo(
                  v15 + 1,
                  &GUID_00000000_0000_0000_c000_000000000046,
                  &v81) < 0 )
        goto LABEL_39;
    }
    v15 = (__int64 *)v81;
    goto LABEL_29;
  }
  v81 = 0LL;
  if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
  {
    goto LABEL_11;
  }
  if ( (int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
              v9 + 3,
              &GUID_00000000_0000_0000_c000_000000000046) >= 0
    || (int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
              v12 + 32,
              &GUID_00000000_0000_0000_c000_000000000046) >= 0 )
  {
    goto LABEL_10;
  }
  if ( (int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IApplicationActivationHistory,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowManagerInternal,Microsoft::WRL::Details::InterfaceList<IObjectProvider,Microsoft::WRL::Details::InterfaceList<IPresentedWindowOverride,Microsoft::WRL::Details::Nil>>>>>>,1,0>::CanCastTo(
              v13 + 80,
              &GUID_00000000_0000_0000_c000_000000000046,
              &v81) >= 0 )
  {
    v9 = (__int64 *)v81;
    goto LABEL_12;
  }
LABEL_39:
  ReleaseSRWLockShared(this + 6);
  if ( Ptr )
    GlobalInterfaceTable::Unmarshal(Ptr, &GUID_00000000_0000_0000_c000_000000000046, &v81);
LABEL_42:
  v19 = v81;
  v87 = v81;
  if ( v81 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v81 + 8LL))(v81);
  v20 = v81;
  if ( v81 )
  {
    v81 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
  }
  if ( v19 )
  {
    if ( !LOBYTE(this[78].Ptr) )
      goto LABEL_56;
    if ( ((__int64)this[58].Ptr & 1) != 0 )
    {
      if ( !this[44].Ptr || (v21 = 0LL, !a3) )
      {
LABEL_56:
        if ( !BYTE4(CApplicationManagerUtility::g_pIAMGlobals[11].Ptr) )
          goto LABEL_174;
        v23 = (__int64 (*)(void))*((_QWORD *)this[10].Ptr + 49);
        if ( (char *)v23 == (char *)CImmersiveApp::IsApplicationInteractive )
          IsApplicationInteractive = CImmersiveApp::IsApplicationInteractive((CImmersiveApp *)&this[10]);
        else
          IsApplicationInteractive = v23();
        LOBYTE(v104) = IsApplicationInteractive != 0;
        v25 = this + 12;
        Microsoft::WRL::Details::Make<Windows::Internal::Shell::Desktop::ViewManagerInterop::VisibilityChangedEventArgs,unsigned char &>(
          &v86,
          &v104);
        v26 = v86;
        if ( v86 )
        {
          v97 = this + 12;
          if ( this != (RTL_SRWLOCK *)-96LL )
            (*((void (__fastcall **)(RTL_SRWLOCK *))v25->Ptr + 1))(this + 12);
          v98 = this + 12;
          v99 = this + 12;
          if ( this != (RTL_SRWLOCK *)-96LL )
            (*((void (__fastcall **)(RTL_SRWLOCK *))v25->Ptr + 1))(this + 12);
          v100 = v26;
          v27 = *((_QWORD *)v26 + 6);
          while ( v27 >= 0 )
          {
            if ( (_DWORD)v27 != 0x7FFFFFFF )
            {
              v28 = v27;
              v27 = _InterlockedCompareExchange64(v26 + 6, v27 + 1, v27);
              if ( v28 != v27 )
                continue;
            }
            goto LABEL_72;
          }
          Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v27 + 16));
LABEL_72:
          v29 = (unsigned int)this[16].Ptr;
          v31 = *(_QWORD *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_de7a847248f7e9ff51c83bca1460305a_>(
                             &v89,
                             &v98);
          if ( v31 )
          {
            hObject = 0LL;
            v88 = 0LL;
            v101 = 0LL;
            AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
            Error = Windows::Internal::ComTaskPool::s_QueuePoolTaskUnderLock(
                      (__int64)hObject,
                      0,
                      2u,
                      v29,
                      v31,
                      &v101,
                      (struct Windows::Internal::ComTaskPool::CThread **)&v88);
            ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
            Windows::Internal::ComTaskPool::TaskList::Clear((Windows::Internal::ComTaskPool::TaskList *)&v101);
            v33 = v88;
            if ( Error >= 0 && v88 )
            {
              Error = 0;
              if ( WaitForSingleObject(v88[7], 0xFFFFFFFF) == -1 )
                Error = ResultFromKnownLastError();
              if ( (*((_BYTE *)v33 + 132) & 2) == 0 )
              {
                CloseHandle(v33[7]);
                v33[7] = 0LL;
              }
              if ( Error >= 0 )
                Error = *((_DWORD *)v33 + 12);
            }
            if ( hObject )
            {
              AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
              if ( !Windows::Internal::ComTaskPool::s_hEventCache )
              {
                Windows::Internal::ComTaskPool::s_hEventCache = hObject;
                hObject = 0LL;
              }
              ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
              if ( hObject )
                CloseHandle(hObject);
            }
            if ( v33 )
              (*((void (__fastcall **)(HANDLE *))*v33 + 2))(v33);
          }
          else
          {
            Error = -2147024882;
          }
          v34 = v89;
          if ( v89 )
          {
            v89 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
          }
          v100 = 0LL;
          v35 = *((_QWORD *)v26 + 6);
          while ( v35 >= 0 )
          {
            if ( (_DWORD)v35 == 0x7FFFFFFF )
              goto LABEL_100;
            v36 = v35 - 1;
            v37 = v35;
            v35 = _InterlockedCompareExchange64(v26 + 6, v35 - 1, v35);
            if ( v37 == v35 )
              goto LABEL_97;
          }
          v36 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v35 + 16), v30);
LABEL_97:
          if ( v36 )
          {
LABEL_100:
            v38 = v86;
            goto LABEL_101;
          }
          v38 = v86;
          (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*v86 + 56))(v86, 1LL);
          if ( Microsoft::WRL::Details::ModuleBase::module_ )
            (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                 + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
LABEL_101:
          v99 = 0LL;
          (*((void (__fastcall **)(RTL_SRWLOCK *))v25->Ptr + 2))(this + 12);
          if ( Error < 0 )
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x4A,
              (unsigned int)"shell\\twinui\\appmanager\\lib\\ShellObjectHelpers.h",
              (const char *)(unsigned int)Error,
              v80);
          v97 = 0LL;
          (*((void (__fastcall **)(RTL_SRWLOCK *))v25->Ptr + 2))(this + 12);
          v86 = 0LL;
          v40 = *((_QWORD *)v38 + 6);
          while ( v40 >= 0 )
          {
            if ( (_DWORD)v40 == 0x7FFFFFFF )
              goto LABEL_112;
            v41 = v40 - 1;
            v42 = v40;
            v40 = _InterlockedCompareExchange64(v38 + 6, v40 - 1, v40);
            if ( v42 == v40 )
              goto LABEL_109;
          }
          v41 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v40 + 16), v39);
LABEL_109:
          if ( !v41 )
          {
            (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*v38 + 56))(v38, 1LL);
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                   + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
          }
LABEL_112:
          v19 = v87;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x40,
            (unsigned int)"shell\\twinui\\appmanager\\lib\\ShellObjectHelpers.h",
            (const char *)0x8007000ELL,
            v80);
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::JumpView::JumpListBrokered>::~ComPtr<Windows::Internal::Shell::JumpView::JumpListBrokered>(&v86);
        }
        v82 = 0LL;
        v83 = 0LL;
        v84 = 0LL;
        v43 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v19)(
                v19,
                &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
                &v84);
        if ( v43 >= 0 )
          v43 = (*(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v84 + 24LL))(
                  v84,
                  &SID_ImmersiveApplicationListeners,
                  &GUID_747669b9_e53c_46ce_b0d5_6629c216fafc,
                  &v83);
        v44 = v84;
        if ( v84 )
        {
          v84 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
        }
        if ( v43 >= 0 )
          v43 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v83 + 24LL))(v83, &v82);
        v45 = v83;
        if ( v83 )
        {
          v83 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
        }
        if ( v43 < 0 )
          goto LABEL_172;
        v46 = *(__int64 (__fastcall **)(AgileRegistrationList::AgileCallbackArray *, unsigned int *))(*v82 + 24LL);
        if ( v46 == AgileRegistrationList::AgileCallbackArray::GetCount )
        {
          v47 = (__int64)(v82[6] - v82[5]) >> 3;
          v106 = v47;
        }
        else
        {
          if ( (int)v46((AgileRegistrationList::AgileCallbackArray *)v82, (unsigned int *)&v106) < 0 )
          {
LABEL_172:
            v79 = v82;
            if ( v82 )
            {
              v82 = 0LL;
              (*(void (__fastcall **)(_QWORD *))(*v79 + 16LL))(v79);
            }
            goto LABEL_174;
          }
          LODWORD(v47) = v106;
        }
        if ( (_DWORD)v47 )
        {
          v48 = a3;
          v49 = 0LL;
          v50 = v105;
          if ( a3 >= 4 )
          {
            v51 = 0LL;
            v52 = 0LL;
            v53 = (int *)((char *)v105 + 32);
            do
            {
              *(double *)v54.m128i_i64 = dbl_18077C630[4 * *(v53 - 8)];
              *(double *)&v54.m128i_i64[1] = dbl_18077C630[4 * *(v53 - 4)];
              v51 = _mm_add_epi64(v54, v51);
              *(double *)v54.m128i_i64 = dbl_18077C630[4 * *v53];
              *(double *)&v54.m128i_i64[1] = dbl_18077C630[4 * v53[4]];
              v55 = _mm_add_epi64(v54, v52);
              v52 = v55;
              v49 += 4LL;
              v53 += 16;
            }
            while ( v49 < a3 - (a3 & 3) );
            v56 = _mm_add_epi64(v51, v55);
            v48 = a3 + _mm_add_epi64(v56, _mm_srli_si128(v56, 8)).m128i_u64[0];
          }
          v57 = 0LL;
          v58 = 0LL;
          if ( v49 < a3 )
          {
            if ( a3 - v49 >= 2 )
            {
              v59 = (int *)((char *)v105 + 16 * v49);
              v60 = ((a3 - v49 - 2) >> 1) + 1;
              v49 += 2 * v60;
              do
              {
                v57 += *((_QWORD *)&unk_18077C620 + 4 * *v59 + 2);
                v58 += *((_QWORD *)&unk_18077C620 + 4 * v59[4] + 2);
                v59 += 8;
                --v60;
              }
              while ( v60 );
            }
            if ( v49 < a3 )
              v48 += *((_QWORD *)&unk_18077C620 + 4 * *((int *)v105 + 4 * v49) + 2);
            v48 += v57 + v58;
          }
          v61 = 16 * v48;
          if ( !is_mul_ok(v48, 0x10uLL) )
            v61 = -1LL;
          v62 = operator new[](v61, (const struct std::nothrow_t *)&std::nothrow);
          v63 = v62;
          v104 = v62;
          if ( v62 )
          {
            v64 = (char *)v62;
            if ( a3 )
            {
              do
              {
                *(_OWORD *)v64 = *(_OWORD *)v50;
                if ( *(_DWORD *)v64 != 6 && *(_DWORD *)v64 != 12 && !*((_QWORD *)v64 + 1) )
                {
                  v65 = 0LL;
                  if ( this[44].Ptr )
                    v65 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this[43].Ptr + 32LL))(*(_QWORD *)this[43].Ptr);
                  *((_QWORD *)v64 + 1) = v65;
                }
                v66 = (_QWORD *)((char *)&unk_18077C620 + 32 * *(int *)v50);
                if ( v66[1] )
                {
                  v67 = (unsigned __int8 (__fastcall *)(RTL_SRWLOCK *))v66[3];
                  if ( !v67 || v67(this) )
                  {
                    v68 = *((_QWORD *)v64 + 1);
                    for ( i = 0LL; i < v66[2]; ++i )
                    {
                      v64 += 16;
                      *(_DWORD *)v64 = *(_DWORD *)(v66[1] + 4 * i);
                      *((_QWORD *)v64 + 1) = v68;
                    }
                  }
                }
                v64 += 16;
                v50 = (const struct APP_CHANGE_INFO *)((char *)v50 + 16);
                --a3;
              }
              while ( a3 );
              v63 = v104;
            }
            v70 = v82;
            v94[0] = v63;
            v94[1] = (void *)((v64 - (_BYTE *)v63) >> 4);
            v95 = this + 9;
            if ( this != (RTL_SRWLOCK *)-72LL )
              (*((void (__fastcall **)(RTL_SRWLOCK *))this[9].Ptr + 1))(this + 9);
            v96 = v70;
            if ( v70 )
              (*(void (__fastcall **)(_QWORD *))(*v70 + 8LL))(v70);
            CreateRefCountedObj<APP_NOTIFICATION_DATA,APP_NOTIFICATION_DATA>(&v91, v94);
            v71 = v91;
            if ( v91 )
            {
              v72 = BYTE4(this[74].Ptr);
              v92 = v91;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v91 + 8LL))(v91);
              v93 = v72;
              v73 = (unsigned int)CApplicationManagerUtility::g_pIAMGlobals[11].Ptr;
              v74 = *(_QWORD *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_9928eb333352994a41c4bfc26d3c15a3_>(
                                 &v90,
                                 &v92);
              if ( v74 )
                Windows::Internal::ComTaskPool::s_QueuePoolTask(0, 2u, v73, v74);
              v75 = v90;
              if ( v90 )
              {
                v90 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v75 + 16LL))(v75);
              }
              v76 = v92;
              if ( v92 )
              {
                v92 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v76 + 16LL))(v76);
              }
            }
            if ( v71 )
            {
              v91 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v71 + 16LL))(v71);
            }
            operator delete[](v94[0]);
            v77 = v96;
            if ( v96 )
            {
              v96 = 0LL;
              (*(void (__fastcall **)(_QWORD *))(*v77 + 16LL))(v77);
            }
            v78 = v95;
            if ( v95 )
            {
              v95 = 0LL;
              (*((void (__fastcall **)(RTL_SRWLOCK *))v78->Ptr + 2))(v78);
            }
          }
        }
        goto LABEL_172;
      }
      v22 = a2;
      while ( *(_DWORD *)v22 != 8 )
      {
        ++v21;
        v22 = (const struct APP_CHANGE_INFO *)((char *)v22 + 16);
        if ( v21 >= a3 )
          goto LABEL_56;
      }
    }
    CImmersiveApp::_ClearForegroundBoostHintedProcess(&this->Ptr);
    LOBYTE(this[78].Ptr) = 0;
    goto LABEL_56;
  }
LABEL_174:
  if ( v19 )
  {
    v87 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
  }
}
