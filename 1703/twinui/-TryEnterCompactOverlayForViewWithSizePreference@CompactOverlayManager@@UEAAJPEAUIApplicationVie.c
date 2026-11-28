/*
 * XREFs of ?TryEnterCompactOverlayForViewWithSizePreference@CompactOverlayManager@@UEAAJPEAUIApplicationView@@UtagSIZE@@PEAH@Z @ 0x180201B20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     wil::ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___ @ 0x180011D7C (wil--ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800796E0 (-QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800D1E98 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Start@AEAPEAUIApplicationView@@AEBUtagSIZE@@W4CompactOverlayEnterStyle@OverlayModeTelemetry@@@EnterCompactOverlayModeForView@OverlayModeTelemetry@@SA?AV01@AEAPEAUIApplicationView@@AEBUtagSIZE@@$$QEAW4CompactOverlayEnterStyle@1@@Z @ 0x1801FFA30 (--$Start@AEAPEAUIApplicationView@@AEBUtagSIZE@@W4CompactOverlayEnterStyle@OverlayModeTelemetry@@.c)
 *     ??1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ @ 0x180200260 (--1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ.c)
 *     ?CanEnterCompactOverlayMode@CompactOverlayManager@@AEAA_NPEAUIApplicationView@@@Z @ 0x180200520 (-CanEnterCompactOverlayMode@CompactOverlayManager@@AEAA_NPEAUIApplicationView@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CompactOverlayManager::TryEnterCompactOverlayForViewWithSizePreference(
        CompactOverlayManager *this,
        IApplicationView *view,
        tagSIZE preferredSize,
        int *success)
{
  SttExperienceManager *p_Vec; // r15
  HRESULT Service; // eax
  unsigned int v9; // edi
  unsigned int v10; // edx
  HRESULT v11; // eax
  HRESULT v12; // edx
  Microsoft::WRL::ComPtr<IShellPositionerManager> shellPositionerManager; // [rsp+20h] [rbp-E0h] BYREF
  IApplicationView *v15; // [rsp+28h] [rbp-D8h] BYREF
  OverlayModeTelemetry::CompactOverlayEnterStyle v16; // [rsp+30h] [rbp-D0h] BYREF
  SttExperienceManager::put_DesiredPosition::__l2::<lambda_336d2229fc27e1256820ac0c9c9ae072> v17; // [rsp+38h] [rbp-C8h] BYREF
  wil::details::ScopeExitFn<<lambda_a0eea8f6494290f83c0e22118a8ab1dd> > addPositionerFailure; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+60h] [rbp-A0h]
  OverlayModeTelemetry::EnterCompactOverlayModeForView enterActivity; // [rsp+70h] [rbp-90h] BYREF
  void *retaddr; // [rsp+1F8h] [rbp+F8h]

  v19 = -2LL;
  v15 = view;
  v17.__this = (SttExperienceManager *const)preferredSize;
  *success = 0;
  p_Vec = (SttExperienceManager *)&this[-1].m_currentFullscreenMonitors._Vec;
  if ( CompactOverlayManager::CanEnterCompactOverlayMode((CompactOverlayManager *)((char *)this - 64), view) )
  {
    shellPositionerManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellPositionerManager);
    Service = CImmersiveShellComponent::QueryService(
                (CImmersiveShellComponent *)&this[-1].m_currentFullscreenMonitors._Mask,
                &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                (void **)&shellPositionerManager.ptr_);
    v9 = Service;
    if ( Service < 0 )
    {
      v10 = 384;
LABEL_6:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v10,
        "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        Service);
LABEL_11:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellPositionerManager);
      return v9;
    }
    Service = (*(__int64 (__fastcall **)(unsigned __int64, IApplicationView *, tagSIZE))(*(_QWORD *)this->_rgPublish._celemCapacity
                                                                                       + 88LL))(
                this->_rgPublish._celemCapacity,
                v15,
                preferredSize);
    v9 = Service;
    if ( Service < 0 )
    {
      v10 = 389;
      goto LABEL_6;
    }
    v16 = ExistingWindow;
    OverlayModeTelemetry::EnterCompactOverlayModeForView::Start<IApplicationView * &,tagSIZE const &,enum OverlayModeTelemetry::CompactOverlayEnterStyle>(
      &enterActivity,
      &v15,
      (const tagSIZE *)&v17,
      &v16);
    v17.__this = p_Vec;
    v17.initialPosition = (Windows::Gaming::UI::GameChatOverlayPosition *)&v15;
    wil::ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___(
      (wil::details::ScopeExitFn<<lambda_336d2229fc27e1256820ac0c9c9ae072> > *)&addPositionerFailure,
      &v17);
    v11 = shellPositionerManager.ptr_->AddPositionerForView(shellPositionerManager.ptr_, v15, SPT_COMPACTOVERLAY);
    v9 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x18Du,
        "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        v11);
      if ( addPositionerFailure.m_shouldRun )
      {
        addPositionerFailure.m_shouldRun = 0;
        addPositionerFailure.m_exitFunctor.__this->m_compactOverlayPositioner.ptr_->EnsureSizePreferenceCleared(
          addPositionerFailure.m_exitFunctor.__this->m_compactOverlayPositioner.ptr_,
          *addPositionerFailure.m_exitFunctor.view);
      }
      OverlayModeTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView(&enterActivity);
      goto LABEL_11;
    }
    addPositionerFailure.m_shouldRun = 0;
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &enterActivity,
      v12);
    *success = 1;
    OverlayModeTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView(&enterActivity);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellPositionerManager);
  }
  return 0LL;
}
