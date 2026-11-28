/*
 * XREFs of ?InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x1803E6940
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x18007DABC (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_18007DABC.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800DF4A8 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     SHIsSameObject_4 @ 0x1800F66F0 (SHIsSameObject_4.c)
 *     ??1HandlingInvocation@BackTelemetry@@QEAA@XZ @ 0x1803E5EA8 (--1HandlingInvocation@BackTelemetry@@QEAA@XZ.c)
 *     ??4HandlingInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1803E5EF0 (--4HandlingInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?DesktopModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x1803E6328 (-DesktopModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 *     ?IgnoreInAppResponse@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x1803E6790 (-IgnoreInAppResponse@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?InAppBack@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x1803E680C (-InAppBack@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 *     ?InvokeSystemBack@BackTracker@@AEAAJXZ @ 0x1803E6E4C (-InvokeSystemBack@BackTracker@@AEAAJXZ.c)
 *     ?TabletModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x1803E7768 (-TabletModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 *     ?TransferToCurrentThread@HandlingInvocation@BackTelemetry@@QEAA?AV12@XZ @ 0x1803E7894 (-TransferToCurrentThread@HandlingInvocation@BackTelemetry@@QEAA-AV12@XZ.c)
 *     ?UnexpectedAppResponse@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x1803E79F4 (-UnexpectedAppResponse@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall BackTracker::InAppBackResult(BackTracker *this, IApplicationView *view, InAppBackResponse response)
{
  unsigned int v6; // ebx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *p_m_shellTargetingTracker; // rsi
  HRESULT v8; // edx
  HRESULT v9; // eax
  HRESULT v10; // edx
  HRESULT v11; // edx
  BackTelemetry::HandlingInvocation activity; // [rsp+20h] [rbp-E0h] BYREF
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> v14; // [rsp+160h] [rbp+60h] BYREF
  void *retaddr; // [rsp+2D8h] [rbp+1D8h]

  if ( *(_DWORD *)&this->m_activity.m_activityData.m_lock.m_lock.0 > 1u )
  {
    BackTelemetry::HandlingInvocation::TransferToCurrentThread(
      (BackTelemetry::HandlingInvocation *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBackComponentService,IInAppBackHandlerNotifications,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification>,
      &activity);
    if ( !BYTE4(this->m_activity.m_activityData.m_lock.m_lock.Ptr) )
    {
      BackTelemetry::HandlingInvocation::IgnoreInAppResponse(&activity);
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        &activity,
        v11);
      goto LABEL_14;
    }
    p_m_shellTargetingTracker = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this[-1].m_shellTargetingTracker;
    if ( (unsigned int)SHIsSameObject_4(
                         (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)view,
                         (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)this->m_activity.m_sharedActivityData.m_pCopy) )
    {
      if ( response )
      {
        if ( this->m_activity.m_activityData.m_lock.m_lock.0 == 2 )
        {
          BackTelemetry::HandlingInvocation::TabletModeInAppNotHandled(&activity, view);
          wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
            &v14,
            &activity,
            0);
          v14.__vftable = (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>_vtbl *)BackTelemetry::HandlingInvocation::`vftable';
          BackTelemetry::HandlingInvocation::operator=(
            (BackTelemetry::HandlingInvocation *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBackComponentService,IInAppBackHandlerNotifications,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification>,
            (BackTelemetry::HandlingInvocation *)&v14);
          BackTelemetry::HandlingInvocation::~HandlingInvocation((BackTelemetry::HandlingInvocation *)&v14);
          v9 = BackTracker::InvokeSystemBack((BackTracker *)((char *)this - 96));
          v6 = v9;
          if ( v9 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x158u,
              "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
              v9);
            wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
              &activity,
              v10);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(p_m_shellTargetingTracker + 73);
            BYTE4(p_m_shellTargetingTracker[72].ptr_) = 0;
LABEL_15:
            BackTelemetry::HandlingInvocation::~HandlingInvocation(&activity);
            return v6;
          }
LABEL_14:
          v6 = 0;
          goto LABEL_15;
        }
        BackTelemetry::HandlingInvocation::DesktopModeInAppNotHandled(&activity, view);
      }
      else
      {
        BackTelemetry::HandlingInvocation::InAppBack(&activity, view);
      }
    }
    else
    {
      BackTelemetry::HandlingInvocation::UnexpectedAppResponse(&activity, view);
    }
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &activity,
      v8);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(p_m_shellTargetingTracker + 73);
    BYTE4(p_m_shellTargetingTracker[72].ptr_) = 0;
    goto LABEL_14;
  }
  v6 = -2147019873;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x132u,
    "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
    -2147019873);
  return v6;
}
