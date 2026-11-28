/*
 * XREFs of ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z @ 0x1803E6AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x18007DABC (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_18007DABC.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18007DC70 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_18007DC70.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D3BDC (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800DF4A8 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1HandlingInvocation@BackTelemetry@@QEAA@XZ @ 0x1803E5EA8 (--1HandlingInvocation@BackTelemetry@@QEAA@XZ.c)
 *     ??4HandlingInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1803E5EF0 (--4HandlingInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?AttemptingDismissBackContractHandler@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@@Z @ 0x1803E60D8 (-AttemptingDismissBackContractHandler@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDEN.c)
 *     ?AttemptingInAppBack@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x1803E6180 (-AttemptingInAppBack@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 *     ?DismissBackContractHandlerOverridden@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@W4OverrideAction@@@Z @ 0x1803E6598 (-DismissBackContractHandlerOverridden@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDEN.c)
 *     ?DismissedBackContractHandler@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@@Z @ 0x1803E666C (-DismissedBackContractHandler@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@.c)
 *     ?IgnoreDueToActiveRequest@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x1803E6714 (-IgnoreDueToActiveRequest@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?InvokeSystemBack@BackTracker@@AEAAJXZ @ 0x1803E6E4C (-InvokeSystemBack@BackTracker@@AEAAJXZ.c)
 *     ?NoActionDueToStartVisibleOnEmptyBackstack@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x1803E70CC (-NoActionDueToStartVisibleOnEmptyBackstack@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@W4BACK_INVOKE_FLAGS@@@Z @ 0x1803E7148 (-StartActivity@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicatio.c)
 *     ?TryInAppFailed@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x1803E78C8 (-TryInAppFailed@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 *     ?GetInAppBackOnTargetOverrideAction@BackStack@@QEAAXW4SHELL_TARGET_IDENTIFIER@@_NPEAW4OverrideAction@@@Z @ 0x1803E8648 (-GetInAppBackOnTargetOverrideAction@BackStack@@QEAAXW4SHELL_TARGET_IDENTIFIER@@_NPEAW4OverrideAc.c)
 *     ?HandleInAppBackOnTarget@BackStack@@QEAAJW4SHELL_TARGET_IDENTIFIER@@@Z @ 0x1803E86BC (-HandleInAppBackOnTarget@BackStack@@QEAAJW4SHELL_TARGET_IDENTIFIER@@@Z.c)
 *     ?TryBack@@YAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x1803E8EE4 (-TryBack@@YAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z.c)
 */

__int64 __fastcall BackTracker::InvokeBack(BackTracker *this, BACK_INVOKE_FLAGS flags, bool a3)
{
  Microsoft::WRL::ComPtr<IShellTargetingTracker> *p_m_shellTargetingTracker; // r15
  IApplicationView *ptr; // rbx
  SHELL_TARGET_IDENTIFIER v8; // edx
  SHELL_TARGET_IDENTIFIER v9; // eax
  int m_pCopy; // r12d
  int v11; // ecx
  HRESULT v12; // edx
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *p_activity; // rcx
  HRESULT v14; // eax
  unsigned int v15; // edi
  unsigned int v16; // edx
  HRESULT v17; // eax
  unsigned int v18; // edx
  HRESULT v19; // edx
  Microsoft::WRL::ComPtr<IShellTargetingTrackerPrivate> tracker; // [rsp+20h] [rbp-E0h] BYREF
  BackTelemetry::HandlingInvocation activity; // [rsp+30h] [rbp-D0h] BYREF
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> v22; // [rsp+170h] [rbp+70h] BYREF
  void *retaddr; // [rsp+2E8h] [rbp+1E8h]

  if ( LODWORD(this->m_activity.m_sharedActivityData.m_pCopy) <= 1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xD4u,
      "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      -2147019873);
    return 2147947423LL;
  }
  p_m_shellTargetingTracker = &this->m_shellTargetingTracker;
  ptr = (IApplicationView *)this->m_shellTargetingTracker.ptr_;
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "HandlingInvocation",
    a3);
  v8 = (SHELL_TARGET_IDENTIFIER)this->m_launcher.ptr_;
  activity.__vftable = (BackTelemetry::HandlingInvocation_vtbl *)BackTelemetry::HandlingInvocation::`vftable';
  BackTelemetry::HandlingInvocation::StartActivity(&activity, v8, ptr, flags);
  if ( BYTE4(this->m_activity.m_sharedActivityData.m_pCopy) )
  {
    BackTelemetry::HandlingInvocation::IgnoreDueToActiveRequest(&activity);
    p_activity = &activity;
    goto LABEL_32;
  }
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &v22,
    &activity,
    0);
  v22.__vftable = (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>_vtbl *)BackTelemetry::HandlingInvocation::`vftable';
  BackTelemetry::HandlingInvocation::operator=(
    (BackTelemetry::HandlingInvocation *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInAppBackHandlerNotifications,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification>,
    (BackTelemetry::HandlingInvocation *)&v22);
  BackTelemetry::HandlingInvocation::~HandlingInvocation((BackTelemetry::HandlingInvocation *)&v22);
  v9 = (SHELL_TARGET_IDENTIFIER)this->m_launcher.ptr_;
  m_pCopy = (int)this->m_activity.m_sharedActivityData.m_pCopy;
  BYTE4(this->m_activity.m_sharedActivityData.m_pCopy) = 1;
  if ( (unsigned int)v9 <= STI_APPLICATIONVIEW )
  {
    if ( v9 == STI_APPLICATIONVIEW && p_m_shellTargetingTracker->ptr_ )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=(
        (Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&this->m_monitorManager,
        (const Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)p_m_shellTargetingTracker);
      BackTelemetry::HandlingInvocation::AttemptingInAppBack(
        (BackTelemetry::HandlingInvocation *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInAppBackHandlerNotifications,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification>,
        (IApplicationView *)this->m_monitorManager.ptr_);
      if ( TryBack(
             (IApplicationView *)this->m_monitorManager.ptr_,
             (IInAppBackHandlerNotifications *)((unsigned __int64)&this->gap8 & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1].m_viewCollection >> 64))) >= 0 )
        goto LABEL_33;
      BackTelemetry::HandlingInvocation::TryInAppFailed(
        (BackTelemetry::HandlingInvocation *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInAppBackHandlerNotifications,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification>,
        (IApplicationView *)p_m_shellTargetingTracker->ptr_);
    }
    if ( m_pCopy != 2 )
      goto LABEL_9;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_monitorManager);
    v14 = BackTracker::InvokeSystemBack((BackTracker *)((char *)this - 88));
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
    (BackTelemetry::HandlingInvocation *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInAppBackHandlerNotifications,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification>,
    v9);
  BackStack::GetInAppBackOnTargetOverrideAction(
    (BackStack *)&this->_rgPublish._celem,
    (SHELL_TARGET_IDENTIFIER)this->m_launcher.ptr_,
    LODWORD(this->m_activity.m_sharedActivityData.m_pCopy) == 2,
    (OverrideAction *)&tracker);
  if ( LODWORD(tracker.ptr_) )
  {
    v11 = (int)this->m_launcher.ptr_;
    if ( v11 == 2 )
    {
      if ( LODWORD(tracker.ptr_) == 2 )
      {
        BackTelemetry::HandlingInvocation::NoActionDueToStartVisibleOnEmptyBackstack((BackTelemetry::HandlingInvocation *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInAppBackHandlerNotifications,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification>);
LABEL_9:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_monitorManager);
        p_activity = (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInAppBackHandlerNotifications,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification>;
        BYTE4(this->m_activity.m_sharedActivityData.m_pCopy) = 0;
LABEL_32:
        wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
          p_activity,
          v12);
        goto LABEL_33;
      }
      goto LABEL_14;
    }
    if ( v11 == 5 && LODWORD(tracker.ptr_) == 1 )
    {
      BackTelemetry::HandlingInvocation::DismissBackContractHandlerOverridden(
        (BackTelemetry::HandlingInvocation *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInAppBackHandlerNotifications,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification>,
        STI_PLACEMODE,
        Telemetry);
      v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)&this->m_activity.m_activityData.m_failure.m_failureInfo.callContextCurrent.contextId
                                                                + 24LL))(
              *(_QWORD *)&this->m_activity.m_activityData.m_failure.m_failureInfo.callContextCurrent.contextId,
              13LL,
              4LL);
      v15 = v14;
      if ( v14 >= 0 )
        goto LABEL_9;
      v16 = 248;
      goto LABEL_29;
    }
  }
LABEL_14:
  tracker.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tracker);
  v17 = (**(__int64 (__fastcall ***)(const char *, GUID *, Microsoft::WRL::ComPtr<IShellTargetingTrackerPrivate> *))this->m_activity.m_activityData.m_failure.m_failureInfo.callContextCurrent.contextName)(
          this->m_activity.m_activityData.m_failure.m_failureInfo.callContextCurrent.contextName,
          &GUID_d8d4f85d_abf5_4193_9f20_77a36cd899f5,
          &tracker);
  v15 = v17;
  if ( v17 >= 0 )
  {
    v17 = tracker.ptr_->InvokeBackContract(tracker.ptr_, (SHELL_TARGET_IDENTIFIER)this->m_launcher.ptr_);
    v15 = v17;
    if ( v17 >= 0 )
    {
      BackTelemetry::HandlingInvocation::DismissedBackContractHandler(
        (BackTelemetry::HandlingInvocation *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInAppBackHandlerNotifications,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification>,
        (SHELL_TARGET_IDENTIFIER)this->m_launcher.ptr_);
      if ( LODWORD(this->m_activity.m_sharedActivityData.m_pCopy) == 2 )
        BackStack::HandleInAppBackOnTarget(
          (BackStack *)&this->_rgPublish._celem,
          (SHELL_TARGET_IDENTIFIER)this->m_launcher.ptr_);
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
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_monitorManager);
  BYTE4(this->m_activity.m_sharedActivityData.m_pCopy) = 0;
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInAppBackHandlerNotifications,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification>,
    v19);
LABEL_34:
  BackTelemetry::HandlingInvocation::~HandlingInvocation(&activity);
  return v15;
}
