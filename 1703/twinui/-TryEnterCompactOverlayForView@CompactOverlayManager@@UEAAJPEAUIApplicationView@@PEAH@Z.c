/*
 * XREFs of ?TryEnterCompactOverlayForView@CompactOverlayManager@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x180201980
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800796E0 (-QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800D1E98 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Start@AEAPEAUIApplicationView@@AEBUtagSIZE@@W4CompactOverlayEnterStyle@OverlayModeTelemetry@@@EnterCompactOverlayModeForView@OverlayModeTelemetry@@SA?AV01@AEAPEAUIApplicationView@@AEBUtagSIZE@@$$QEAW4CompactOverlayEnterStyle@1@@Z @ 0x1801FFA30 (--$Start@AEAPEAUIApplicationView@@AEBUtagSIZE@@W4CompactOverlayEnterStyle@OverlayModeTelemetry@@.c)
 *     ??1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ @ 0x180200260 (--1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ.c)
 *     ?CanEnterCompactOverlayMode@CompactOverlayManager@@AEAA_NPEAUIApplicationView@@@Z @ 0x180200520 (-CanEnterCompactOverlayMode@CompactOverlayManager@@AEAA_NPEAUIApplicationView@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CompactOverlayManager::TryEnterCompactOverlayForView(
        CompactOverlayManager *this,
        IApplicationView *view,
        int *success)
{
  HRESULT Service; // eax
  unsigned int v7; // ebx
  HRESULT v8; // eax
  unsigned int v9; // edx
  HRESULT v10; // edx
  Microsoft::WRL::ComPtr<IShellPositionerManager> shellPositionerManager; // [rsp+20h] [rbp-E0h] BYREF
  OverlayModeTelemetry::CompactOverlayEnterStyle v13; // [rsp+28h] [rbp-D8h] BYREF
  tagSIZE size; // [rsp+30h] [rbp-D0h] BYREF
  IApplicationView *v15[3]; // [rsp+38h] [rbp-C8h] BYREF
  OverlayModeTelemetry::EnterCompactOverlayModeForView enterActivity; // [rsp+50h] [rbp-B0h] BYREF
  void *retaddr; // [rsp+1C8h] [rbp+C8h]

  v15[1] = (IApplicationView *)-2LL;
  v15[0] = view;
  *success = 0;
  if ( CompactOverlayManager::CanEnterCompactOverlayMode((CompactOverlayManager *)((char *)this - 64), view) )
  {
    shellPositionerManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellPositionerManager);
    Service = CImmersiveShellComponent::QueryService(
                (CImmersiveShellComponent *)&this[-1].m_currentFullscreenMonitors._Mask,
                &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                (void **)&shellPositionerManager.ptr_);
    v7 = Service;
    if ( Service < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x169u,
        "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        Service);
LABEL_9:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellPositionerManager);
      return v7;
    }
    size = 0LL;
    v13 = ExistingWindow;
    OverlayModeTelemetry::EnterCompactOverlayModeForView::Start<IApplicationView * &,tagSIZE const &,enum OverlayModeTelemetry::CompactOverlayEnterStyle>(
      &enterActivity,
      v15,
      &size,
      &v13);
    v8 = (*(__int64 (__fastcall **)(unsigned __int64, IApplicationView *))(*(_QWORD *)this->_rgPublish._celemCapacity
                                                                         + 96LL))(
           this->_rgPublish._celemCapacity,
           view);
    v7 = v8;
    if ( v8 < 0 )
    {
      v9 = 368;
LABEL_8:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v9,
        "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        v8);
      OverlayModeTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView(&enterActivity);
      goto LABEL_9;
    }
    v8 = shellPositionerManager.ptr_->AddPositionerForView(shellPositionerManager.ptr_, view, SPT_COMPACTOVERLAY);
    v7 = v8;
    if ( v8 < 0 )
    {
      v9 = 369;
      goto LABEL_8;
    }
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &enterActivity,
      v10);
    *success = 1;
    OverlayModeTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView(&enterActivity);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellPositionerManager);
  }
  return 0LL;
}
