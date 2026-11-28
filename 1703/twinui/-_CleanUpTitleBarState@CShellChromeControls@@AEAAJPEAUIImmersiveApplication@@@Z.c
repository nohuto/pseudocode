/*
 * XREFs of ?_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x1801FF350
 * Callers:
 *     ?InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x1801FEB30 (-InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 *     ?InvokePrint@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x1801FEF80 (-InvokePrint@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 *     ?InvokeSearch@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x1801FF000 (-InvokeSearch@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 *     ?InvokeSettings@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x1801FF080 (-InvokeSettings@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@.c)
 *     ?InvokeShare@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x1801FF100 (-InvokeShare@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 *     ?InvokeTapAndSend@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x1801FF180 (-InvokeTapAndSend@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x1800426F8 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180051B2C (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180056920 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewTitlebarConfiguration@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008B4B0 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewTitlebarConfiguration@@U-$InterfaceLis.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewOperation@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008CA70 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewOperation@@U-$InterfaceList@VFtmBase@W.c)
 *     ??$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x1800B0E04 (--$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOperati.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1800BAACC (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VApplicationViewTitlebarConfiguration@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewTitlebarConfiguration@@@12@XZ @ 0x1801FD66C (--$Make@VApplicationViewTitlebarConfiguration@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicatio.c)
 */

__int64 __fastcall CShellChromeControls::_CleanUpTitleBarState(CShellChromeControls *this, IImmersiveApplication *pApp)
{
  Microsoft::WRL::ComPtr<IUnknown> *GITSitePtr; // rax
  HRESULT Service; // esi
  HRESULT v6; // r9d
  unsigned int v7; // edx
  int v8; // eax
  HRESULT v9; // eax
  int v10; // eax
  unsigned int v11; // edx
  Microsoft::WRL::ComPtr<IUnknown> *v12; // rax
  ApplicationViewOperation *ptr; // rdi
  ApplicationViewTitlebarConfiguration *v14; // rbx
  unsigned int v15; // edx
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration> *p_m_titleBarConfiguration; // rcx
  HRESULT v17; // eax
  Microsoft::WRL::ComPtr<IEdgeUiManager> edgeui; // [rsp+20h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+28h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IFullScreenManager> spFullScreenManager; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<ApplicationViewTitlebarConfiguration> titlebarConfiguration; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<ApplicationViewOperation> operation; // [rsp+40h] [rbp-10h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  int fFullScreen; // [rsp+80h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+88h] [rbp+38h] BYREF

  spFullScreenManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFullScreenManager);
  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(this, (Microsoft::WRL::ComPtr<IUnknown> *)&spView);
  Service = IUnknown_QueryService(
              GITSitePtr->ptr_,
              (const GUID *const)&SID_FullScreenManager,
              &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
              (void **)&spFullScreenManager.ptr_);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&spView);
  if ( Service >= 0 )
  {
    v8 = spFullScreenManager.ptr_->IsFullScreen(spFullScreenManager.ptr_, pApp, &fFullScreen);
    Service = v8;
    if ( v8 < 0 )
    {
      v6 = v8;
      v7 = 334;
      goto LABEL_5;
    }
    if ( fFullScreen || TabletModeHelpers::IsTabletMode() )
    {
      monitor.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
      v9 = pApp->GetMonitor(pApp, (IImmersiveMonitor **)&monitor);
      Service = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x152u,
          "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
          v9);
LABEL_30:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
        goto LABEL_33;
      }
      edgeui.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&edgeui);
      v10 = IUnknown_QueryService(
              monitor.ptr_,
              (const GUID *const)&SID_EdgeUi,
              &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
              (void **)&edgeui.ptr_);
      Service = v10;
      if ( v10 < 0 )
      {
        v11 = 345;
LABEL_14:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v11,
          "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
          v10);
LABEL_29:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&edgeui);
        goto LABEL_30;
      }
      v10 = ((__int64 (__fastcall *)(IEdgeUiManager *, __int64))edgeui.ptr_->DismissedUI)(edgeui.ptr_, 4LL);
      Service = v10;
      if ( v10 < 0 )
      {
        v11 = 346;
        goto LABEL_14;
      }
      spView.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
      v12 = CWRLObjectWithGITSite::_GetGITSitePtr(this, (Microsoft::WRL::ComPtr<IUnknown> *)&titlebarConfiguration);
      Service = ApplicationViewHelpers::GetViewForApplication(v12->ptr_, pApp, &spView.ptr_);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&titlebarConfiguration);
      if ( Service < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x15Du,
          "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
          Service);
LABEL_28:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
        goto LABEL_29;
      }
      Microsoft::WRL::Details::Make<ApplicationViewOperation>(&operation);
      Microsoft::WRL::Details::Make<ApplicationViewTitlebarConfiguration>(&titlebarConfiguration);
      ptr = operation.ptr_;
      v14 = titlebarConfiguration.ptr_;
      if ( !operation.ptr_ )
      {
        v15 = 353;
LABEL_21:
        Service = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v15,
          "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
          -2147024882);
LABEL_24:
        if ( v14 )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewTitlebarConfiguration,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v14);
        if ( ptr )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
        goto LABEL_28;
      }
      if ( !titlebarConfiguration.ptr_ )
      {
        v15 = 354;
        goto LABEL_21;
      }
      p_m_titleBarConfiguration = &operation.ptr_->m_titleBarConfiguration;
      titlebarConfiguration.ptr_->m_visible = TRIBIT_FALSE;
      Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
        (Microsoft::WRL::ComPtr<IRudeWindowWin32Functions> *)p_m_titleBarConfiguration,
        (IAppLayoutItem *)v14);
      v17 = spView.ptr_->ApplyOperation(spView.ptr_, ptr);
      Service = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x167u,
          "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
          v17);
        goto LABEL_24;
      }
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewTitlebarConfiguration,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v14);
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&edgeui);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
    }
    Service = 0;
    goto LABEL_33;
  }
  v6 = Service;
  v7 = 331;
LABEL_5:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v7,
    "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
    v6);
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFullScreenManager);
  return (unsigned int)Service;
}
