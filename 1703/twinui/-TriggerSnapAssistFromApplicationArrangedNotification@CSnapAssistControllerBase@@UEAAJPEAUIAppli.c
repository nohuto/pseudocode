/*
 * XREFs of ?TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@@Z @ 0x180423240
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180090B40 (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800F8FBC (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1SnapAssistProcessing@CSnapComponentTelemetry@@QEAA@XZ @ 0x180422584 (--1SnapAssistProcessing@CSnapComponentTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SnapAssistProcessing@CSnapComponentTelemetry@@QEAAXXZ @ 0x180422A9C (-StartActivity@SnapAssistProcessing@CSnapComponentTelemetry@@QEAAXXZ.c)
 *     ?_IsTabletMode@CSnapAssistControllerBase@@IEAA_NXZ @ 0x1804237D8 (-_IsTabletMode@CSnapAssistControllerBase@@IEAA_NXZ.c)
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@@PEAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x180423DB4 (-_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@.c)
 *     ?IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@AEBUCRect@Geometry@@@Z @ 0x180427948 (-IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@AEBUCRect@Geometry@@@Z.c)
 */

__int64 __fastcall CSnapAssistControllerBase::TriggerSnapAssistFromApplicationArrangedNotification(
        CSnapAssistControllerBase *this,
        IApplicationView *pArrangedApp)
{
  bool v4; // r8
  HRESULT v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edx
  const Geometry::CRect *v9; // rdx
  InputTrackerType v10; // r8d
  char v11; // al
  int v12; // ecx
  int v13; // edx
  SNAP_ASSIST_VIEW_FLAGS flags; // ecx
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+30h] [rbp-D0h] BYREF
  Geometry::CRect rcSnapAssistWorkArea; // [rsp+38h] [rbp-C8h] BYREF
  CSnapComponentTelemetry::SnapAssistProcessing snapAssistActivity; // [rsp+50h] [rbp-B0h] BYREF
  void *retaddr; // [rsp+1B8h] [rbp+B8h]

  if ( CSnapAssistControllerBase::_IsTabletMode(this) )
    return 2147947423LL;
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    &snapAssistActivity,
    "SnapAssistProcessing",
    v4);
  snapAssistActivity.__vftable = (CSnapComponentTelemetry::SnapAssistProcessing_vtbl *)CSnapComponentTelemetry::SnapAssistProcessing::`vftable';
  CSnapComponentTelemetry::SnapAssistProcessing::StartActivity(&snapAssistActivity);
  spMonitor.ptr_ = 0LL;
  *(_QWORD *)&rcSnapAssistWorkArea.left = 0LL;
  *(_QWORD *)&rcSnapAssistWorkArea.right = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  v6 = pArrangedApp->GetMonitor(pArrangedApp, (IImmersiveMonitor **)&spMonitor);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v6 = spMonitor.ptr_->GetWorkArea(spMonitor.ptr_, &rcSnapAssistWorkArea);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 39;
      goto LABEL_16;
    }
    if ( !SnapLayoutHelpers::IsSnappedWindow(pArrangedApp, v9) )
    {
LABEL_17:
      wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        &snapAssistActivity,
        0);
      v7 = 0;
      goto LABEL_18;
    }
    v10 = this->_spInputTracker.ptr_->GetLastCommittedInputTypeForApplication(this->_spInputTracker.ptr_, pArrangedApp);
    v11 = 1;
    if ( v10 == (TraceLogging|Telemetry) )
    {
      v12 = 1;
      v13 = 1;
    }
    else
    {
      v12 = 0;
      v13 = 0;
      if ( v10 == Telemetry )
        goto LABEL_12;
    }
    v11 = 0;
LABEL_12:
    flags = v12 | 2;
    if ( !v11 )
      flags = v13;
    v6 = CSnapAssistControllerBase::_SnapAssistTriggered(this, 0LL, spMonitor.ptr_, 0LL, flags);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 46;
      goto LABEL_16;
    }
    goto LABEL_17;
  }
  v8 = 38;
LABEL_16:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v8,
    "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
    v6);
LABEL_18:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  CSnapComponentTelemetry::SnapAssistProcessing::~SnapAssistProcessing(&snapAssistActivity);
  return v7;
}
