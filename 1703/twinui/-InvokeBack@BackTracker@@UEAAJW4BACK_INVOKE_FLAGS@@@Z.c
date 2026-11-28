/*
 * XREFs of ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z @ 0x18041BF10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180092048 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x1800921D8 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_1800921D8.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800D1E98 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D9B64 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1HandlingInvocation@BackTelemetry@@QEAA@XZ @ 0x18041B2B8 (--1HandlingInvocation@BackTelemetry@@QEAA@XZ.c)
 *     ??4HandlingInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18041B300 (--4HandlingInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?AttemptingDismissBackContractHandler@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@@Z @ 0x18041B4D8 (-AttemptingDismissBackContractHandler@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDEN.c)
 *     ?AttemptingInAppBack@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x18041B584 (-AttemptingInAppBack@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 *     ?DismissBackContractHandlerOverridden@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@W4OverrideAction@@@Z @ 0x18041B9C0 (-DismissBackContractHandlerOverridden@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDEN.c)
 *     ?DismissedBackContractHandler@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@@Z @ 0x18041BA94 (-DismissedBackContractHandler@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@.c)
 *     ?IgnoreDueToActiveRequest@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x18041BB40 (-IgnoreDueToActiveRequest@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?InvokeSystemBack@BackTracker@@AEAAJXZ @ 0x18041C278 (-InvokeSystemBack@BackTracker@@AEAAJXZ.c)
 *     ?NoActionDueToStartVisibleOnEmptyBackstack@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x18041C4F4 (-NoActionDueToStartVisibleOnEmptyBackstack@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@W4BACK_INVOKE_FLAGS@@@Z @ 0x18041C570 (-StartActivity@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicatio.c)
 *     ?TryInAppFailed@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x18041CCEC (-TryInAppFailed@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 *     ?GetInAppBackOnTargetOverrideAction@BackStack@@QEAAXW4SHELL_TARGET_IDENTIFIER@@_NPEAW4OverrideAction@@@Z @ 0x18041DA58 (-GetInAppBackOnTargetOverrideAction@BackStack@@QEAAXW4SHELL_TARGET_IDENTIFIER@@_NPEAW4OverrideAc.c)
 *     ?HandleInAppBackOnTarget@BackStack@@QEAAJW4SHELL_TARGET_IDENTIFIER@@@Z @ 0x18041DAD8 (-HandleInAppBackOnTarget@BackStack@@QEAAJW4SHELL_TARGET_IDENTIFIER@@@Z.c)
 *     ?TryBack@@YAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x18041E300 (-TryBack@@YAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z.c)
 */

__int64 __fastcall BackTracker::InvokeBack(BackTracker *this, BACK_INVOKE_FLAGS flags, bool a3)
{
  Microsoft::WRL::ComPtr<ITabletModePositionerManager> *p_m_tabletModePositionerManager; // r15
  IApplicationView *ptr; // rdi
  SHELL_TARGET_IDENTIFIER v8; // edx
  SHELL_TARGET_IDENTIFIER v9; // ecx
  bool v10; // r12
  int v11; // eax
  HRESULT v12; // edx
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *p_activity; // rcx
  HRESULT v14; // eax
  unsigned int v15; // edi
  unsigned int v16; // edx
  HRESULT v17; // eax
  unsigned int v18; // edx
  bool v19; // al
  HRESULT v20; // edx
  Microsoft::WRL::ComPtr<IShellTargetingTrackerPrivate> tracker; // [rsp+20h] [rbp-E0h] BYREF
  BackTelemetry::HandlingInvocation activity; // [rsp+30h] [rbp-D0h] BYREF
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> v23; // [rsp+170h] [rbp+70h] BYREF
  void *retaddr; // [rsp+2E8h] [rbp+1E8h]

  if ( LODWORD(this->m_shellTargetingTracker.ptr_) <= 1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xD4u,
      "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      -2147019873);
    return 2147947423LL;
  }
  p_m_tabletModePositionerManager = &this->m_tabletModePositionerManager;
  ptr = (IApplicationView *)this->m_tabletModePositionerManager.ptr_;
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "HandlingInvocation",
    a3);
  v8 = (SHELL_TARGET_IDENTIFIER)this->m_tabletModeController.ptr_;
  activity.__vftable = (BackTelemetry::HandlingInvocation_vtbl *)BackTelemetry::HandlingInvocation::`vftable';
  BackTelemetry::HandlingInvocation::StartActivity(&activity, v8, ptr, flags);
  if ( BYTE4(this->m_shellTargetingTracker.ptr_) )
  {
    BackTelemetry::HandlingInvocation::IgnoreDueToActiveRequest(&activity);
    p_activity = &activity;
    goto LABEL_32;
  }
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &v23,
    &activity,
    0);
  v23.__vftable = (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>_vtbl *)BackTelemetry::HandlingInvocation::`vftable';
  BackTelemetry::HandlingInvocation::operator=(
    (BackTelemetry::HandlingInvocation *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellTargetingChangeNotification,Microsoft::WRL::Details::InterfaceList<ITabletModePositionerManagerNotification,Microsoft::WRL::Details::Nil> >,1,0>,
    (BackTelemetry::HandlingInvocation *)&v23);
  BackTelemetry::HandlingInvocation::~HandlingInvocation((BackTelemetry::HandlingInvocation *)&v23);
  v9 = (SHELL_TARGET_IDENTIFIER)this->m_tabletModeController.ptr_;
  v10 = LODWORD(this->m_shellTargetingTracker.ptr_) == 2;
  BYTE4(this->m_shellTargetingTracker.ptr_) = 1;
  if ( (unsigned int)v9 <= STI_APPLICATIONVIEW )
  {
    v19 = v10;
    if ( v9 == STI_APPLICATIONVIEW && p_m_tabletModePositionerManager->ptr_ )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=(
        (Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&this->m_viewCollection,
        (const Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)p_m_tabletModePositionerManager);
      BackTelemetry::HandlingInvocation::AttemptingInAppBack(
        (BackTelemetry::HandlingInvocation *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellTargetingChangeNotification,Microsoft::WRL::Details::InterfaceList<ITabletModePositionerManagerNotification,Microsoft::WRL::Details::Nil> >,1,0>,
        (IApplicationView *)this->m_viewCollection.ptr_);
      if ( TryBack(
             (IApplicationView *)this->m_viewCollection.ptr_,
             (IInAppBackHandlerNotifications *)((unsigned __int64)&this->_spunkSite & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1].m_dispatcher >> 64))) >= 0 )
        goto LABEL_33;
      BackTelemetry::HandlingInvocation::TryInAppFailed(
        (BackTelemetry::HandlingInvocation *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellTargetingChangeNotification,Microsoft::WRL::Details::InterfaceList<ITabletModePositionerManagerNotification,Microsoft::WRL::Details::Nil> >,1,0>,
        (IApplicationView *)p_m_tabletModePositionerManager->ptr_);
      v19 = v10;
    }
    if ( !v19 )
      goto LABEL_9;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_viewCollection);
    v14 = BackTracker::InvokeSystemBack((BackTracker *)((char *)this - 64));
    v15 = v14;
    if ( v14 < 0 )
    {
      v16 = 291;
LABEL_29:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v16,
        "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
        v14);
      goto LABEL_30;
    }
LABEL_33:
    v15 = 0;
    goto LABEL_34;
  }
  BackTelemetry::HandlingInvocation::AttemptingDismissBackContractHandler(
    (BackTelemetry::HandlingInvocation *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellTargetingChangeNotification,Microsoft::WRL::Details::InterfaceList<ITabletModePositionerManagerNotification,Microsoft::WRL::Details::Nil> >,1,0>,
    v9);
  BackStack::GetInAppBackOnTargetOverrideAction(
    (BackStack *)&this->_rgPublish._celemCapacity,
    (SHELL_TARGET_IDENTIFIER)this->m_tabletModeController.ptr_,
    LODWORD(this->m_shellTargetingTracker.ptr_) == 2,
    (OverrideAction *)&tracker);
  if ( LODWORD(tracker.ptr_) )
  {
    v11 = (int)this->m_tabletModeController.ptr_;
    if ( v11 == 2 && LODWORD(tracker.ptr_) == 2 )
    {
      BackTelemetry::HandlingInvocation::NoActionDueToStartVisibleOnEmptyBackstack((BackTelemetry::HandlingInvocation *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellTargetingChangeNotification,Microsoft::WRL::Details::InterfaceList<ITabletModePositionerManagerNotification,Microsoft::WRL::Details::Nil> >,1,0>);
LABEL_9:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_viewCollection);
      p_activity = (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellTargetingChangeNotification,Microsoft::WRL::Details::InterfaceList<ITabletModePositionerManagerNotification,Microsoft::WRL::Details::Nil> >,1,0>;
      BYTE4(this->m_shellTargetingTracker.ptr_) = 0;
LABEL_32:
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        p_activity,
        v12);
      goto LABEL_33;
    }
    if ( v11 == 5 && LODWORD(tracker.ptr_) == 1 )
    {
      BackTelemetry::HandlingInvocation::DismissBackContractHandlerOverridden(
        (BackTelemetry::HandlingInvocation *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellTargetingChangeNotification,Microsoft::WRL::Details::InterfaceList<ITabletModePositionerManagerNotification,Microsoft::WRL::Details::Nil> >,1,0>,
        STI_PLACEMODE,
        Telemetry);
      v14 = (*(__int64 (__fastcall **)(const char *, __int64, __int64))(*(_QWORD *)this->m_activity.m_activityData.m_failure.m_failureInfo.pszModule
                                                                      + 24LL))(
              this->m_activity.m_activityData.m_failure.m_failureInfo.pszModule,
              13LL,
              4LL);
      v15 = v14;
      if ( v14 >= 0 )
        goto LABEL_9;
      v16 = 248;
      goto LABEL_29;
    }
  }
  tracker.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tracker);
  v17 = (**(__int64 (__fastcall ***)(void *, GUID *, Microsoft::WRL::ComPtr<IShellTargetingTrackerPrivate> *))this->m_activity.m_activityData.m_failure.m_failureInfo.returnAddress)(
          this->m_activity.m_activityData.m_failure.m_failureInfo.returnAddress,
          &GUID_d8d4f85d_abf5_4193_9f20_77a36cd899f5,
          &tracker);
  v15 = v17;
  if ( v17 >= 0 )
  {
    v17 = tracker.ptr_->InvokeBackContract(tracker.ptr_, (SHELL_TARGET_IDENTIFIER)this->m_tabletModeController.ptr_);
    v15 = v17;
    if ( v17 >= 0 )
    {
      BackTelemetry::HandlingInvocation::DismissedBackContractHandler(
        (BackTelemetry::HandlingInvocation *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellTargetingChangeNotification,Microsoft::WRL::Details::InterfaceList<ITabletModePositionerManagerNotification,Microsoft::WRL::Details::Nil> >,1,0>,
        (SHELL_TARGET_IDENTIFIER)this->m_tabletModeController.ptr_);
      if ( LODWORD(this->m_shellTargetingTracker.ptr_) == 2 )
        BackStack::HandleInAppBackOnTarget(
          (BackStack *)&this->_rgPublish._celemCapacity,
          (SHELL_TARGET_IDENTIFIER)this->m_tabletModeController.ptr_);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tracker);
      goto LABEL_9;
    }
    v18 = 261;
  }
  else
  {
    v18 = 260;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v18,
    "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
    v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tracker);
LABEL_30:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_viewCollection);
  BYTE4(this->m_shellTargetingTracker.ptr_) = 0;
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellTargetingChangeNotification,Microsoft::WRL::Details::InterfaceList<ITabletModePositionerManagerNotification,Microsoft::WRL::Details::Nil> >,1,0>,
    v20);
LABEL_34:
  BackTelemetry::HandlingInvocation::~HandlingInvocation(&activity);
  return v15;
}
