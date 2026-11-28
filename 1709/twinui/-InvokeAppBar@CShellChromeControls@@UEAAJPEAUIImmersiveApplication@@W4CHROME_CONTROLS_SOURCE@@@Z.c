/*
 * XREFs of ?InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x1801E0420
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18005E698 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a7ea105f6658f528f23323f1edb24096___ @ 0x1801DF228 (Windows--Internal--ComTaskPool--QueueTask__lambda_a7ea105f6658f528f23323f1edb24096___.c)
 *     ?_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x1801E0C1C (-_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ??$ChromeControlsInvokeAppBar@AEAPEAUIImmersiveApplication@@AEAHAEAW4CHROME_CONTROLS_SOURCE@@@ChromeControlsTelemetryImpl@@SAXAEAPEAUIImmersiveApplication@@AEAHAEAW4CHROME_CONTROLS_SOURCE@@@Z @ 0x18049A0C4 (--$ChromeControlsInvokeAppBar@AEAPEAUIImmersiveApplication@@AEAHAEAW4CHROME_CONTROLS_SOURCE@@@Ch.c)
 */

__int64 __fastcall CShellChromeControls::InvokeAppBar(
        CShellChromeControls *this,
        IImmersiveMonitor *pApp,
        CHROME_CONTROLS_SOURCE src)
{
  IUnknown **GITSitePtr; // rax
  bool v7; // bl
  HRESULT v8; // eax
  HRESULT v9; // ebx
  HRESULT v10; // eax
  Windows::Internal::TaskApartment v11; // ecx
  int ptr; // [rsp+20h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+28h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IFullScreenManager> spFullScreenManager; // [rsp+30h] [rbp-20h] BYREF
  CShellChromeControls::InvokeAppBar::__l24::<lambda_a7ea105f6658f528f23323f1edb24096> v16; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  Microsoft::WRL::ComPtr<IUnknown> fFullScreen; // [rsp+70h] [rbp+20h] BYREF
  CHROME_CONTROLS_SOURCE v19; // [rsp+88h] [rbp+38h] BYREF

  spFullScreenManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFullScreenManager);
  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(
                 (CShellChromeControls *)((char *)this - 144),
                 (Microsoft::WRL::FtmBase **)&fFullScreen);
  v7 = IUnknown_QueryService(
         *GITSitePtr,
         (const GUID *const)&SID_FullScreenManager,
         &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
         (void **)&spFullScreenManager.ptr_) >= 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&fFullScreen);
  if ( v7
    && spFullScreenManager.ptr_->IsFullScreen(
         spFullScreenManager.ptr_,
         (IImmersiveApplication *)pApp,
         (int *)&fFullScreen) >= 0 )
  {
    ptr = (int)fFullScreen.ptr_;
    v19 = src;
    v16.monitor.ptr_ = pApp;
    ChromeControlsTelemetryImpl::ChromeControlsInvokeAppBar<IImmersiveApplication * &,int &,enum CHROME_CONTROLS_SOURCE &>(
      (IImmersiveApplication **)&v16,
      &ptr,
      &v19);
  }
  v8 = CShellChromeControls::_CleanUpTitleBarState(
         (CShellChromeControls *)((char *)this - 144),
         (IImmersiveApplication *)pApp);
  v9 = v8;
  if ( v8 >= 0 )
  {
    monitor.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
    v10 = ((__int64 (__fastcall *)(IImmersiveMonitor *, Microsoft::WRL::ComPtr<IImmersiveMonitor> *))pApp->__vftable[1].GetEffectiveDpi)(
            pApp,
            &monitor);
    v9 = v10;
    if ( v10 >= 0 )
    {
      fFullScreen.ptr_ = pApp;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&fFullScreen);
      v16.monitor = monitor;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v16);
      v16.app.ptr_ = (IImmersiveApplication *)pApp;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v16.app);
      v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_a7ea105f6658f528f23323f1edb24096___(v11, &v16);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v16.app);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v16);
      if ( v9 < 0 )
        wil::details::in1diag3::Return_Hr(retaddr, 0x65u, "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v9);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&fFullScreen);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x5Bu,
        "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
        v10);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x57u,
      "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFullScreenManager);
  return (unsigned int)v9;
}
