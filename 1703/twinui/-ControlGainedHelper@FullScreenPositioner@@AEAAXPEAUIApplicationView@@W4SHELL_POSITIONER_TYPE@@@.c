/*
 * XREFs of ?ControlGainedHelper@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x18027FB7C
 * Callers:
 *     ?ControlGained@FullScreenPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x18027F9E0 (-ControlGained@FullScreenPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknow.c)
 *     ?ControlGainedForActivation@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x18027FA60 (-ControlGainedForActivation@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_.c)
 *     ?InitializePosition@FullScreenPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x180280500 (-InitializePosition@FullScreenPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InitAppViewData@ImmersiveApplicationLayout@@YAXPEAUAPPLICATION_VIEW_DATA@@@Z @ 0x18003875C (-InitAppViewData@ImmersiveApplicationLayout@@YAXPEAUAPPLICATION_VIEW_DATA@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180051B2C (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewOperation@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008CA70 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewOperation@@U-$InterfaceList@VFtmBase@W.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18008EA44 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x1800B0E04 (--$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOperati.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewPosition@@@Z @ 0x180188E74 (--4-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewPosition@.c)
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18018D9BC (-_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUCRect@Geometry@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUCRect@Geometry@@@Z @ 0x18027F504 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUCRect@Geome.c)
 *     ?SetPositionerMonitor@FullScreenPositioner@@CAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x18028069C (-SetPositionerMonitor@FullScreenPositioner@@CAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z.c)
 *     ?SetVisibleView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x180280704 (-SetVisibleView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?CreateTitlebarConfiguration@FullScreenPositionerHelpers@@YAJPEAUIApplicationView@@_NPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180280BDC (-CreateTitlebarConfiguration@FullScreenPositionerHelpers@@YAJPEAUIApplicationView@@_NPEAPEAUIApp.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall FullScreenPositioner::ControlGainedHelper(
        FullScreenPositioner *this,
        IApplicationView *view,
        SHELL_POSITIONER_TYPE a3)
{
  ApplicationViewOperation *ptr; // rbx
  int v6; // eax
  wil::ReportingKind v7; // edx
  unsigned __int64 v8; // r8
  ApplicationViewOperation *v9; // rsi
  HRESULT v10; // eax
  Microsoft::WRL::ComPtr<IApplicationViewPosition> isVisible; // [rsp+28h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration> titlebarConfiguration; // [rsp+30h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<ApplicationViewOperation> operation; // [rsp+38h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<ApplicationViewOperation> result; // [rsp+40h] [rbp-11h] BYREF
  APPLICATION_VIEW_DATA_UPDATE dataUpdate; // [rsp+48h] [rbp-9h] BYREF
  Geometry::CRect appRect; // [rsp+70h] [rbp+1Fh] BYREF
  __int64 v17; // [rsp+80h] [rbp+2Fh]
  void *retaddr; // [rsp+B0h] [rbp+5Fh]

  *(_QWORD *)&dataUpdate.newData.viewState = -2LL;
  FullScreenPositioner::SetPositionerMonitor(view, this->m_monitor.ptr_);
  *(_QWORD *)&appRect.right = 0LL;
  v17 = 0LL;
  if ( this->m_monitor.ptr_->GetDisplayRect(this->m_monitor.ptr_, (tagRECT *)&appRect.right) >= 0 )
  {
    Microsoft::WRL::Details::Make<ApplicationViewOperation>(&result);
    ptr = result.ptr_;
    if ( !result.ptr_ )
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        0x309u,
        "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp");
    isVisible.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&isVisible);
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,Geometry::CRect &>(
           (Microsoft::WRL::FtmBase **)&isVisible,
           (Geometry::CRect *)&appRect.right);
    if ( ptr && v6 >= 0 )
    {
      Microsoft::WRL::ComPtr<IApplicationViewPosition>::operator=(&ptr->m_position, (IAppLayoutItem *)isVisible.ptr_);
      ptr->m_chromeOptionsMask = AFCO_ALL;
      ptr->m_chromeOptions = AFCO_NONE;
      ptr->m_zbid = 8;
      ptr->m_touchBehavior = AFTB_DEFAULT;
      ptr->m_sizeConstraintOverrideMinPhysical = 0LL;
      ptr->m_sizeConstraintOverrideMaxPhysical = 0LL;
      ptr->m_sizeConstraintOverrideMinLogical = 0LL;
      ptr->m_sizeConstraintOverrideMaxLogical = 0LL;
      ptr->m_sizeHintSet = 1;
      ptr->m_sizeHint = 0LL;
      memset_0(&dataUpdate.newData.displayEdges, 0, sizeof(APPLICATION_VIEW_DATA_UPDATE));
      ImmersiveApplicationLayout::InitAppViewData((APPLICATION_VIEW_DATA *)&dataUpdate.newData.displayEdges, v7, v8);
      *(_OWORD *)&ptr->m_viewData.newData.viewState = *(_OWORD *)&dataUpdate.newData.displayEdges;
      *(_OWORD *)&ptr->m_viewData.newData.fIsFullScreenMode = *(_OWORD *)&dataUpdate.newData.presentationMode;
      *(_QWORD *)&ptr->m_viewData.newData.allowedViewModes = *(_QWORD *)&appRect.left;
      ptr->m_hasViewData = 1;
      operation.ptr_ = 0LL;
      FullScreenPositionerHelpers::CreateTitlebarConfiguration(
        view,
        this->m_isTabletMode,
        (IApplicationViewTitlebarConfiguration **)&operation);
      v9 = operation.ptr_;
      Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
        (Microsoft::WRL::ComPtr<IRudeWindowWin32Functions> *)&ptr->m_titleBarConfiguration,
        (IAppLayoutItem *)operation.ptr_);
      v10 = view->ApplyOperation(view, ptr);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x327u,
          "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
          v10);
      if ( v9 )
      {
        operation.ptr_ = 0LL;
        v9->Release(v9);
      }
    }
    if ( view->GetVisibility(view, (int *)&titlebarConfiguration) >= 0 && LODWORD(titlebarConfiguration.ptr_) )
      FullScreenPositioner::SetVisibleView(this, view);
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&isVisible);
    if ( ptr )
    {
      result.ptr_ = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
    }
  }
}
