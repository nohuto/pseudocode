/*
 * XREFs of ?ExitCompactOverlay@CompactOverlayManager@@UEAAJPEAUIApplicationView@@@Z @ 0x1801E2030
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18005D9A0 (-QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18007DC70 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_18007DC70.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800DF4A8 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1ExitCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ @ 0x1801E1AAC (--1ExitCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ.c)
 *     ?IsCompactOverlayMode@CompactOverlayManager@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x1801E2210 (-IsCompactOverlayMode@CompactOverlayManager@@UEAAJPEAUIApplicationView@@PEAH@Z.c)
 *     ?StartActivity@ExitCompactOverlayModeForView@OverlayModeTelemetry@@QEAAXPEAUIApplicationView@@W4CompactOverlayExitReason@2@@Z @ 0x1801E2B50 (-StartActivity@ExitCompactOverlayModeForView@OverlayModeTelemetry@@QEAAXPEAUIApplicationView@@W4.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=2
__int64 __fastcall CompactOverlayManager::ExitCompactOverlay(CompactOverlayManager *this, IApplicationView *view)
{
  HRESULT IsCompactOverlayMode; // eax
  bool v5; // r8
  unsigned int v6; // ebx
  HRESULT v8; // eax
  unsigned int v9; // edx
  HRESULT v10; // edx
  void *alreadyInCompactOverlayMode; // [rsp+28h] [rbp-E0h] OVERLAPPED BYREF
  int isCompactOverlay[2]; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v13; // [rsp+38h] [rbp-D0h]
  OverlayModeTelemetry::ExitCompactOverlayModeForView exitActivity; // [rsp+40h] [rbp-C8h] BYREF
  void *retaddr; // [rsp+1B0h] [rbp+A8h]

  v13 = -2LL;
  IsCompactOverlayMode = CompactOverlayManager::IsCompactOverlayMode(this, view, isCompactOverlay);
  v6 = IsCompactOverlayMode;
  if ( IsCompactOverlayMode < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x193u,
      "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      IsCompactOverlayMode);
    return v6;
  }
  if ( isCompactOverlay[0] )
  {
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&exitActivity.m_callbackHolder,
      "ExitCompactOverlayModeForView",
      v5);
    exitActivity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)OverlayModeTelemetry::ExitCompactOverlayModeForView::`vftable';
    OverlayModeTelemetry::ExitCompactOverlayModeForView::StartActivity(
      (OverlayModeTelemetry::ExitCompactOverlayModeForView *)&exitActivity.m_callbackHolder,
      view,
      SystemGenerated);
    alreadyInCompactOverlayMode = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&alreadyInCompactOverlayMode);
    v8 = CImmersiveShellComponent::QueryService(
           (CImmersiveShellComponent *)&this[-1].m_currentFullscreenMonitors._Vec._Mylast,
           &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
           &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
           &alreadyInCompactOverlayMode);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 409;
LABEL_9:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v9,
        "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        v8);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&alreadyInCompactOverlayMode);
      OverlayModeTelemetry::ExitCompactOverlayModeForView::~ExitCompactOverlayModeForView((OverlayModeTelemetry::ExitCompactOverlayModeForView *)&exitActivity.m_callbackHolder);
      return v6;
    }
    v8 = (*(__int64 (__fastcall **)(void *, IApplicationView *, __int64))(*(_QWORD *)alreadyInCompactOverlayMode + 32LL))(
           alreadyInCompactOverlayMode,
           view,
           5LL);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 410;
      goto LABEL_9;
    }
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&exitActivity.m_callbackHolder,
      v10);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&alreadyInCompactOverlayMode);
    OverlayModeTelemetry::ExitCompactOverlayModeForView::~ExitCompactOverlayModeForView((OverlayModeTelemetry::ExitCompactOverlayModeForView *)&exitActivity.m_callbackHolder);
  }
  return 0LL;
}
