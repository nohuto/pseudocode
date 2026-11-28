/*
 * XREFs of ?_SetDefaultLayout@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@_N@Z @ 0x18041876C
 * Callers:
 *     ?OnApplicationViewChanged@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18007F980 (-OnApplicationViewChanged@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CH.c)
 *     ?ControlGained@SurfaceHubPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x180417510 (-ControlGained@SurfaceHubPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknow.c)
 *     ?ControlGainedForActivation@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x1804175E0 (-ControlGainedForActivation@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_.c)
 *     ?InitializePosition@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x180417A50 (-InitializePosition@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?ResizeView@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@@Z @ 0x180417BB0 (-ResizeView@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@@Z.c)
 *     ?_ReLayoutAllApps@SurfaceHubPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180418380 (-_ReLayoutAllApps@SurfaceHubPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InitAppViewData@ImmersiveApplicationLayout@@YAXPEAUAPPLICATION_VIEW_DATA@@@Z @ 0x18003875C (-InitAppViewData@ImmersiveApplicationLayout@@YAXPEAUAPPLICATION_VIEW_DATA@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
 *     ?_CreateTitlebarConfiguration@SurfaceHubPositioner@@AEAAJPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180417CDC (-_CreateTitlebarConfiguration@SurfaceHubPositioner@@AEAAJPEAPEAUIApplicationViewTitlebarConfigur.c)
 *     ?_GetMonitorForLaunch@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIImmersiveMonitor@@@Z @ 0x180417E2C (-_GetMonitorForLaunch@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIImmersiveMonitor@.c)
 *     ?_SetPositionerMonitor@SurfaceHubPositioner@@CAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x180418A00 (-_SetPositionerMonitor@SurfaceHubPositioner@@CAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SurfaceHubPositioner::_SetDefaultLayout(
        SurfaceHubPositioner *this,
        IApplicationView *view,
        bool fSetVisibilityOn)
{
  HRESULT MonitorForLaunch; // eax
  unsigned int v7; // edi
  unsigned int v8; // edx
  IApplicationViewTitlebarConfiguration *ptr; // rbx
  ApplicationViewOperation *v10; // rbx
  int v11; // eax
  wil::ReportingKind v12; // edx
  unsigned __int64 v13; // r8
  SurfaceHubPositioner *v14; // rcx
  ApplicationViewOperation *v15; // rdi
  HRESULT v16; // eax
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+28h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration> titlebarConfiguration; // [rsp+30h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<ApplicationViewOperation> operation; // [rsp+38h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<ApplicationViewOperation> result; // [rsp+40h] [rbp-11h] BYREF
  APPLICATION_VIEW_DATA_UPDATE dataUpdate; // [rsp+48h] [rbp-9h] BYREF
  Geometry::CRect appRect; // [rsp+70h] [rbp+1Fh] BYREF
  __int64 v24; // [rsp+80h] [rbp+2Fh]
  void *retaddr; // [rsp+B0h] [rbp+5Fh]

  *(_QWORD *)&dataUpdate.newData.viewState = -2LL;
  titlebarConfiguration.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&titlebarConfiguration);
  MonitorForLaunch = SurfaceHubPositioner::_GetMonitorForLaunch(
                       this,
                       view,
                       (IImmersiveMonitor **)&titlebarConfiguration);
  v7 = MonitorForLaunch;
  if ( MonitorForLaunch < 0 )
  {
    v8 = 598;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
      MonitorForLaunch);
    goto LABEL_20;
  }
  ptr = titlebarConfiguration.ptr_;
  MonitorForLaunch = SurfaceHubPositioner::_SetPositionerMonitor(view, (IImmersiveMonitor *)titlebarConfiguration.ptr_);
  v7 = MonitorForLaunch;
  if ( MonitorForLaunch < 0 )
  {
    v8 = 601;
    goto LABEL_5;
  }
  *(_QWORD *)&appRect.right = 0LL;
  v24 = 0LL;
  if ( ptr->SetDragOptions(ptr, (TITLE_BAR_DRAG_OPTIONS)&appRect.right) >= 0 )
  {
    Microsoft::WRL::Details::Make<ApplicationViewOperation>(&result);
    v10 = result.ptr_;
    if ( !result.ptr_ )
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        0x263u,
        "shell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp");
    spMonitor.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease((Microsoft::WRL::ComPtr<IApplicationViewPosition> *)&spMonitor);
    v11 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,Geometry::CRect &>(
            (Microsoft::WRL::FtmBase **)&spMonitor,
            (Geometry::CRect *)&appRect.right);
    if ( v10 && v11 >= 0 )
    {
      Microsoft::WRL::ComPtr<IApplicationViewPosition>::operator=(&v10->m_position, (IAppLayoutItem *)spMonitor.ptr_);
      v10->m_chromeOptionsMask = AFCO_ALL;
      v10->m_chromeOptions = AFCO_NONE;
      v10->m_zbid = 1;
      if ( fSetVisibilityOn )
        v10->m_visible = TRIBIT_TRUE;
      v10->m_touchBehavior = AFTB_DEFAULT;
      v10->m_sizeConstraintOverrideMinPhysical = 0LL;
      v10->m_sizeConstraintOverrideMaxPhysical = 0LL;
      v10->m_sizeConstraintOverrideMinLogical = 0LL;
      v10->m_sizeConstraintOverrideMaxLogical = 0LL;
      v10->m_sizeHintSet = 1;
      v10->m_sizeHint = 0LL;
      memset_0(&dataUpdate.newData.displayEdges, 0, sizeof(APPLICATION_VIEW_DATA_UPDATE));
      ImmersiveApplicationLayout::InitAppViewData((APPLICATION_VIEW_DATA *)&dataUpdate.newData.displayEdges, v12, v13);
      *(_OWORD *)&v10->m_viewData.newData.viewState = *(_OWORD *)&dataUpdate.newData.displayEdges;
      *(_OWORD *)&v10->m_viewData.newData.fIsFullScreenMode = *(_OWORD *)&dataUpdate.newData.presentationMode;
      *(_QWORD *)&v10->m_viewData.newData.allowedViewModes = *(_QWORD *)&appRect.left;
      v10->m_hasViewData = 1;
      operation.ptr_ = 0LL;
      SurfaceHubPositioner::_CreateTitlebarConfiguration(v14, (Microsoft::WRL::FtmBase **)&operation);
      v15 = operation.ptr_;
      Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
        (Microsoft::WRL::ComPtr<IRudeWindowWin32Functions> *)&v10->m_titleBarConfiguration,
        (IAppLayoutItem *)operation.ptr_);
      v16 = view->ApplyOperation(view, v10);
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x285u,
          "shell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
          v16);
      if ( v15 )
      {
        operation.ptr_ = 0LL;
        v15->Release(v15);
      }
    }
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease((Microsoft::WRL::ComPtr<IApplicationViewPosition> *)&spMonitor);
    if ( v10 )
    {
      result.ptr_ = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v10);
    }
  }
  v7 = 0;
LABEL_20:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&titlebarConfiguration);
  return v7;
}
