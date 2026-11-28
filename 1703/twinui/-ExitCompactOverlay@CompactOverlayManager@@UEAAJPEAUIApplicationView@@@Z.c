/*
 * XREFs of ?ExitCompactOverlay@CompactOverlayManager@@UEAAJPEAUIApplicationView@@@Z @ 0x180200810
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800796E0 (-QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800D1E98 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Start@AEAPEAUIApplicationView@@W4CompactOverlayExitReason@OverlayModeTelemetry@@@ExitCompactOverlayModeForView@OverlayModeTelemetry@@SA?AV01@AEAPEAUIApplicationView@@$$QEAW4CompactOverlayExitReason@1@@Z @ 0x1801FFA94 (--$Start@AEAPEAUIApplicationView@@W4CompactOverlayExitReason@OverlayModeTelemetry@@@ExitCompactO.c)
 *     ??1ExitCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ @ 0x180200288 (--1ExitCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ.c)
 *     ?IsCompactOverlayMode@CompactOverlayManager@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x1802009E0 (-IsCompactOverlayMode@CompactOverlayManager@@UEAAJPEAUIApplicationView@@PEAH@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=2
__int64 __fastcall CompactOverlayManager::ExitCompactOverlay(CompactOverlayManager *this, IApplicationView *view)
{
  HRESULT IsCompactOverlayMode; // eax
  unsigned int v5; // ebx
  HRESULT Service; // eax
  unsigned int v8; // edx
  HRESULT v9; // edx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> alreadyInCompactOverlayMode; // [rsp+28h] [rbp-E0h] OVERLAPPED BYREF
  int isCompactOverlay[2]; // [rsp+30h] [rbp-D8h] BYREF
  IApplicationView *v12; // [rsp+38h] [rbp-D0h] BYREF
  OverlayModeTelemetry::ExitCompactOverlayModeForView exitActivity; // [rsp+40h] [rbp-C8h] BYREF
  void *retaddr; // [rsp+1B0h] [rbp+A8h]

  exitActivity.__vftable = (OverlayModeTelemetry::ExitCompactOverlayModeForView_vtbl *)-2LL;
  v12 = view;
  IsCompactOverlayMode = CompactOverlayManager::IsCompactOverlayMode(this, view, isCompactOverlay);
  v5 = IsCompactOverlayMode;
  if ( IsCompactOverlayMode < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x199u,
      "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      IsCompactOverlayMode);
    return v5;
  }
  if ( isCompactOverlay[0] )
  {
    isCompactOverlay[1] = 0;
    OverlayModeTelemetry::ExitCompactOverlayModeForView::Start<IApplicationView * &,enum OverlayModeTelemetry::CompactOverlayExitReason>(
      (OverlayModeTelemetry::ExitCompactOverlayModeForView *)&exitActivity.m_callbackHolder,
      &v12,
      (OverlayModeTelemetry::CompactOverlayExitReason *)&isCompactOverlay[1]);
    alreadyInCompactOverlayMode.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&alreadyInCompactOverlayMode);
    Service = CImmersiveShellComponent::QueryService(
                (CImmersiveShellComponent *)&this[-1].m_currentFullscreenMonitors._Mask,
                &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                (void **)&alreadyInCompactOverlayMode.ptr_);
    v5 = Service;
    if ( Service < 0 )
    {
      v8 = 415;
LABEL_9:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v8,
        "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        Service);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&alreadyInCompactOverlayMode);
      OverlayModeTelemetry::ExitCompactOverlayModeForView::~ExitCompactOverlayModeForView((OverlayModeTelemetry::ExitCompactOverlayModeForView *)&exitActivity.m_callbackHolder);
      return v5;
    }
    Service = alreadyInCompactOverlayMode.ptr_->__vftable[1].QueryInterface(
                alreadyInCompactOverlayMode.ptr_,
                (const _GUID *const)view,
                (void **)5);
    v5 = Service;
    if ( Service < 0 )
    {
      v8 = 416;
      goto LABEL_9;
    }
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&exitActivity.m_callbackHolder,
      v9);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&alreadyInCompactOverlayMode);
    OverlayModeTelemetry::ExitCompactOverlayModeForView::~ExitCompactOverlayModeForView((OverlayModeTelemetry::ExitCompactOverlayModeForView *)&exitActivity.m_callbackHolder);
  }
  return 0LL;
}
