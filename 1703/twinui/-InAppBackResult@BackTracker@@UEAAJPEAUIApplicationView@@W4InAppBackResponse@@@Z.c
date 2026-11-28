/*
 * XREFs of ?InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x18041BD60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x1800921D8 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_1800921D8.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800D1E98 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     ??1HandlingInvocation@BackTelemetry@@QEAA@XZ @ 0x18041B2B8 (--1HandlingInvocation@BackTelemetry@@QEAA@XZ.c)
 *     ??4HandlingInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18041B300 (--4HandlingInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?DesktopModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x18041B768 (-DesktopModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 *     ?IgnoreInAppResponse@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x18041BBBC (-IgnoreInAppResponse@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?InAppBack@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x18041BC38 (-InAppBack@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 *     ?InvokeSystemBack@BackTracker@@AEAAJXZ @ 0x18041C278 (-InvokeSystemBack@BackTracker@@AEAAJXZ.c)
 *     ?TabletModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x18041CB90 (-TabletModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 *     ?TransferToCurrentThread@HandlingInvocation@BackTelemetry@@QEAA?AV12@XZ @ 0x18041CCB8 (-TransferToCurrentThread@HandlingInvocation@BackTelemetry@@QEAA-AV12@XZ.c)
 *     ?UnexpectedAppResponse@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x18041CE14 (-UnexpectedAppResponse@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall BackTracker::InAppBackResult(BackTracker *this, IApplicationView *view, InAppBackResponse response)
{
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *p_m_tabletModePositionerManager; // rbx
  HRESULT v8; // edx
  HRESULT v9; // eax
  unsigned int v10; // edi
  HRESULT v11; // edx
  HRESULT v12; // edx
  BackTelemetry::HandlingInvocation activity; // [rsp+20h] [rbp-E0h] BYREF
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> v14; // [rsp+160h] [rbp+60h] BYREF
  void *retaddr; // [rsp+2D8h] [rbp+1D8h]

  p_m_tabletModePositionerManager = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this[-1].m_tabletModePositionerManager;
  if ( LODWORD(this->m_launcher.ptr_) <= 1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x132u,
      "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      -2147019873);
    return 2147947423LL;
  }
  BackTelemetry::HandlingInvocation::TransferToCurrentThread(
    (BackTelemetry::HandlingInvocation *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IShellTargetingChangeNotification,Microsoft::WRL::Details::InterfaceList<ITabletModePositionerManagerNotification,Microsoft::WRL::Details::Nil> > >,1,0>,
    &activity);
  if ( !BYTE4(this->m_launcher.ptr_) )
  {
    BackTelemetry::HandlingInvocation::IgnoreInAppResponse(&activity);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &activity,
      v12);
    goto LABEL_14;
  }
  if ( !(unsigned int)SHIsSameObject_4(
                        (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)view,
                        (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this->m_shellTargetingTracker.ptr_) )
  {
    BackTelemetry::HandlingInvocation::UnexpectedAppResponse(&activity, view);
    goto LABEL_12;
  }
  if ( response == Unknown )
  {
    BackTelemetry::HandlingInvocation::InAppBack(&activity, view);
LABEL_12:
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &activity,
      v8);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(p_m_tabletModePositionerManager + 70);
    BYTE4(p_m_tabletModePositionerManager[69].ptr_) = 0;
    goto LABEL_14;
  }
  if ( LODWORD(this->m_launcher.ptr_) != 2 )
  {
    BackTelemetry::HandlingInvocation::DesktopModeInAppNotHandled(&activity, view);
    goto LABEL_12;
  }
  BackTelemetry::HandlingInvocation::TabletModeInAppNotHandled(&activity, view);
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &v14,
    &activity,
    0);
  v14.__vftable = (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>_vtbl *)BackTelemetry::HandlingInvocation::`vftable';
  BackTelemetry::HandlingInvocation::operator=(
    (BackTelemetry::HandlingInvocation *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IShellTargetingChangeNotification,Microsoft::WRL::Details::InterfaceList<ITabletModePositionerManagerNotification,Microsoft::WRL::Details::Nil> > >,1,0>,
    (BackTelemetry::HandlingInvocation *)&v14);
  BackTelemetry::HandlingInvocation::~HandlingInvocation((BackTelemetry::HandlingInvocation *)&v14);
  v9 = BackTracker::InvokeSystemBack((BackTracker *)p_m_tabletModePositionerManager);
  v10 = v9;
  if ( v9 >= 0 )
  {
LABEL_14:
    v10 = 0;
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x158u,
    "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
    v9);
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &activity,
    v11);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(p_m_tabletModePositionerManager + 70);
  BYTE4(p_m_tabletModePositionerManager[69].ptr_) = 0;
LABEL_15:
  BackTelemetry::HandlingInvocation::~HandlingInvocation(&activity);
  return v10;
}
