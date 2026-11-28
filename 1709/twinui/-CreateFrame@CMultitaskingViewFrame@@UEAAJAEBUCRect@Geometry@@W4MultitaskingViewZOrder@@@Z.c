/*
 * XREFs of ?CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z @ 0x1800D4B70
 * Callers:
 *     ?Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@Z @ 0x1800DB8A0 (-Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180063708 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPosition@CMultitaskingViewElementBase@@UEAA?AUCRect@Geometry@@XZ @ 0x1800A3C70 (-GetPosition@CMultitaskingViewElementBase@@UEAA-AUCRect@Geometry@@XZ.c)
 *     ?CSwitchItemGrid_CreateInstance@@YAJAEBUGridMetrics@@AEBUCSize@Geometry@@PEAUIElementFactory@@PEAUISwitchThumbnailFactory@@PEAUISwitchItemController@@PEAUIObservableObjectArray@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BABA8 (-CSwitchItemGrid_CreateInstance@@YAJAEBUGridMetrics@@AEBUCSize@Geometry@@PEAUIElementFactory@@PE.c)
 *     ?SetAnimationCoordinator@CMultitaskingViewElementBase@@UEAAXPEAUIAnimationCoordinator@@@Z @ 0x1800C0920 (-SetAnimationCoordinator@CMultitaskingViewElementBase@@UEAAXPEAUIAnimationCoordinator@@@Z.c)
 *     ?SetEventSink@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElementEvents@@@Z @ 0x1800C3160 (-SetEventSink@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElementEvents@@@Z.c)
 *     ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@@Z @ 0x1800C3210 (-SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@@Z.c)
 *     ?CreateFactoryForWindow@CSwitchThumbnailDeviceManager@@UEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800C9810 (-CreateFactoryForWindow@CSwitchThumbnailDeviceManager@@UEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_IN.c)
 *     ?SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z @ 0x1800D1130 (-SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z.c)
 *     ?SetConfig@CSwitchItemElementFactory@@UEAAJAEBUMultitaskingViewConfig@@@Z @ 0x1800D3100 (-SetConfig@CSwitchItemElementFactory@@UEAAJAEBUMultitaskingViewConfig@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3AC8 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D3BDC (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_CloakWindow@CMultitaskingViewFrame@@AEAAJ_N@Z @ 0x1800D48C4 (-_CloakWindow@CMultitaskingViewFrame@@AEAAJ_N@Z.c)
 *     ?_EnsureDesktopZOrder@CMultitaskingViewFrame@@AEAAXXZ @ 0x1800D48FC (-_EnsureDesktopZOrder@CMultitaskingViewFrame@@AEAAXXZ.c)
 *     ?s_GetMinimumScrollViewerSize@CMultitaskingViewFrame@@CA?AUCSize@Geometry@@W4MultitaskingViewControlFlags@@AEBUMultitaskingViewConfig@@AEBU23@@Z @ 0x1800D7DB4 (-s_GetMinimumScrollViewerSize@CMultitaskingViewFrame@@CA-AUCSize@Geometry@@W4MultitaskingViewCon.c)
 *     ?CScrollViewerHost_CreateInstance@@YAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU_MARGINS@@AEBURelativeMargins@@IPEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E5BF0 (-CScrollViewerHost_CreateInstance@@YAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU.c)
 *     ?InternalRelease@?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E5FA8 (-InternalRelease@-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMultitaskingViewFrameElement@@UIMultitaskingViewElement@@AEBUFrameMetrics@@AEAPEAUHWND__@@AEBVAsyncFrameEvents@@AEAPEAUISwitchThumbnailFactory@@AEAPEAU2@AEAPEAU2@AEAPEAUIAnimationCoordinator@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@AEBUFrameMetrics@@AEAPEAUHWND__@@AEBVAsyncFrameEvents@@AEAPEAUISwitchThumbnailFactory@@AEAPEAU3@5AEAPEAUIAnimationCoordinator@@@Z @ 0x1800E65C4 (--$MakeAndInitialize@VCMultitaskingViewFrameElement@@UIMultitaskingViewElement@@AEBUFrameMetrics.c)
 *     ??$As@UIMultitaskingViewElement@@@?$ComPtr@UIScrollableElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800E685C (--$As@UIMultitaskingViewElement@@@-$ComPtr@UIScrollableElement@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     ?ScaleMetricsByDPI@MultitaskingViewConfigHelpers@@YAXAEBUMultitaskingViewConfig@@IPEAU2@@Z @ 0x1800E7160 (-ScaleMetricsByDPI@MultitaskingViewConfigHelpers@@YAXAEBUMultitaskingViewConfig@@IPEAU2@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$MakeAndInitialize@VCVirtualDesktopBarElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEBUCRect@Geometry@@PEAUIObservableObjectArray@@PEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEBUCRect@Geometry@@$$QEAPEAUIObservableObjectArray@@$$QEAPEAUIVirtualDesktopElementFactory@@$$QEAPEAUISwitchThumbnailFactory@@@Z @ 0x1802F4198 (--$MakeAndInitialize@VCVirtualDesktopBarElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMe.c)
 *     ??$As@UIVirtualDesktopBarElement@@@?$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopBarElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x180313A90 (--$As@UIVirtualDesktopBarElement@@@-$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@.c)
 */

__int64 __fastcall CMultitaskingViewFrame::CreateFrame(
        CMultitaskingViewFrame *this,
        IAnimationCoordinator *rcInitPos,
        MultitaskingViewZOrder zOrder)
{
  HICON__ *CursorW; // rax
  Geometry::CRect v7; // xmm0
  unsigned int v8; // edx
  HRESULT LastError; // edi
  unsigned __int16 v10; // r8
  unsigned int v11; // edi
  int v12; // ebx
  int v13; // ecx
  wchar_t *pszStringData; // r8
  HWND WindowInBand; // rax
  HWND__ *v16; // rbx
  int v17; // eax
  HWND__ *hwnd; // rcx
  unsigned int v19; // edi
  HMONITOR v20; // rax
  CSwitchItemElementFactory *ptr; // rcx
  __int64 (__fastcall *SetConfig)(CSwitchItemElementFactory *, const MultitaskingViewConfig *); // rax
  MultitaskingViewConfig *p_config; // rdx
  int v24; // eax
  IVirtualDesktopElementFactory *v25; // rcx
  ISwitchThumbnailDeviceManager *v26; // rdi
  __int64 (__fastcall *CreateFactoryForWindow)(CSwitchThumbnailDeviceManager *, HWND__ *, DCOMPOSITION_BITMAP_INTERPOLATION_MODE, ISwitchThumbnailFactory **); // rax
  HRESULT FactoryForWindow; // eax
  WeakReference::IWeakReference *v29; // rcx
  HMONITOR v30; // rdi
  int left; // edi
  int top; // esi
  int right; // r13d
  int v34; // r13d
  ISwitchItemController *v35; // rcx
  IObservableObjectArray *pDesktops; // rax
  IElementFactory *v37; // r8
  HRESULT Instance; // eax
  int v39; // eax
  void (__fastcall *SetAnimationCoordinator)(IMultitaskingViewElement *, IAnimationCoordinator *); // rax
  IObservableObjectArray *v41; // rdx
  HRESULT (__fastcall *SetItems)(ISwitchItemGrid *, IObservableObjectArray *); // rax
  int v43; // eax
  void (__fastcall *v44)(IMultitaskingViewElement *, IAnimationCoordinator *); // rax
  MultitaskingViewControlFlags controlFlags; // edi
  HRESULT v46; // eax
  IMultitaskingViewElement *v47; // rcx
  HRESULT v48; // eax
  IMultitaskingViewElementEvents *v49; // rdx
  void (__fastcall *SetEventSink)(IMultitaskingViewElement *, IMultitaskingViewElementEvents *); // rax
  void (__fastcall *SetPosition)(IMultitaskingViewElement *, const Geometry::CRect *); // rax
  MultitaskingViewControlFlags v52; // edx
  Geometry::CRect *(__fastcall *GetPosition)(IMultitaskingViewElement *, Geometry::CRect *); // rax
  Geometry::CRect *Position; // rax
  ISwitchThumbnailFactory *v55; // rdi
  ISwitchItemGrid *v56; // rdi
  IVirtualDesktopBarElement *v57; // rcx
  IFrameLevelAnimationCoordinator *v58; // rcx
  unsigned int v60; // edx
  HRESULT v61; // r9d
  HRESULT v62; // eax
  unsigned int v63; // edx
  ISwitchThumbnailFactory *v64; // rdi
  unsigned int v65; // edx
  HRESULT v66; // r9d
  unsigned int v67; // edx
  IMultitaskingViewElement *v68; // rax
  HRESULT v69; // eax
  HRESULT v70; // eax
  HRESULT v71; // eax
  _GUID *ppv; // [rsp+30h] [rbp-D0h]
  void **metrics; // [rsp+38h] [rbp-C8h]
  Microsoft::WRL::ComPtr<IAppLayoutItem> dpiY; // [rsp+70h] [rbp-90h] BYREF
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory> spThumbnailFactory; // [rsp+78h] [rbp-88h] BYREF
  unsigned int dpiX[2]; // [rsp+80h] [rbp-80h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spVirtualDesktopContainer; // [rsp+88h] [rbp-78h] BYREF
  Microsoft::WRL::ComPtr<IFrameLevelAnimationCoordinator> spInvocationAnimationCoordinator; // [rsp+90h] [rbp-70h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spRootElement; // [rsp+98h] [rbp-68h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spScrollViewer; // [rsp+A0h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<ISwitchItemGrid> spItemGrid; // [rsp+A8h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spGridElement; // [rsp+B0h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IDCompThumbnail> spInvocationAnimationParent; // [rsp+B8h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopBarElement> spVirtualDesktopBarElement; // [rsp+C0h] [rbp-40h] BYREF
  int fExcludedFromLivePreview; // [rsp+C8h] [rbp-38h] BYREF
  IMultitaskingViewElement *v86; // [rsp+D0h] [rbp-30h] BYREF
  IMultitaskingViewElement *v87; // [rsp+D8h] [rbp-28h] BYREF
  IAnimationCoordinator *v88; // [rsp+E0h] [rbp-20h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > windowTitle; // [rsp+E8h] [rbp-18h] BYREF
  tagWINDOWCOMPOSITIONATTRIBDATA wcad; // [rsp+100h] [rbp+0h] BYREF
  WNDCLASSEXW v91; // [rsp+120h] [rbp+20h] BYREF
  Geometry::CRect result; // [rsp+170h] [rbp+70h] BYREF
  Geometry::CRect rcClient; // [rsp+180h] [rbp+80h] BYREF
  tagMONITORINFO mi; // [rsp+190h] [rbp+90h] BYREF
  void *retaddr; // [rsp+1F8h] [rbp+F8h]

  v88 = rcInitPos;
  v91.cbSize = 80;
  memset_0(&v91.style, 0, 0x4CuLL);
  v91.lpfnWndProc = (__int64 (__fastcall *)(HWND__ *, unsigned int, unsigned __int64, __int64))CWRLImpWndProc<CMultitaskingViewFrame>::s_WndProcBase;
  v91.hInstance = (HINSTANCE__ *)&LInf;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v91.cbWndExtra = 8;
  v91.hCursor = CursorW;
  v91.lpszClassName = L"MultitaskingViewFrame";
  RegisterClassExW(&v91);
  v7 = *(Geometry::CRect *)&rcInitPos->__vftable;
  windowTitle._pszStringData = 0LL;
  v8 = this->_config.windowTitle;
  windowTitle._cchStringData = 0LL;
  this->_rcWindowPos = v7;
  windowTitle._cchStringDataCapacity = 0LL;
  LastError = -2147467259;
  if ( !Windows::Internal::ResourceString::FindAndSize(
          (HMODULE)&LInf,
          v8,
          v10,
          (const wchar_t **)&dpiY,
          (unsigned __int16 *)dpiX)
    || (LastError = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      &windowTitle,
                      (const wchar_t *)dpiY.ptr_,
                      LOWORD(dpiX[0])),
        LastError < 0) )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xAEu,
      "shell\\twinui\\multitaskingview\\lib\\frame.cpp",
      LastError);
    goto LABEL_67;
  }
  v11 = 2097288;
  if ( zOrder != Holographic )
    v11 = 2097280;
  v12 = zOrder - 2;
  if ( v12 )
  {
    if ( v12 == 1 )
      v13 = 16;
    else
      v13 = 1;
  }
  else
  {
    v13 = 5;
  }
  pszStringData = (wchar_t *)pszStatus;
  if ( windowTitle._pszStringData )
    pszStringData = windowTitle._pszStringData;
  WindowInBand = (HWND)CreateWindowInBand(
                         v11,
                         L"MultitaskingViewFrame",
                         pszStringData,
                         0x80000000LL,
                         rcInitPos->__vftable,
                         HIDWORD(rcInitPos->__vftable),
                         LODWORD(rcInitPos[1].__vftable) - LODWORD(rcInitPos->__vftable),
                         HIDWORD(rcInitPos[1].__vftable) - HIDWORD(rcInitPos->__vftable),
                         0LL,
                         0LL,
                         &LInf,
                         this,
                         v13);
  v16 = WindowInBand;
  if ( !WindowInBand )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  0xC8u,
                  "shell\\twinui\\multitaskingview\\lib\\frame.cpp");
    goto LABEL_65;
  }
  SetPropW(WindowInBand, L"NonRudeHWND", HANDLE_FLAG_INHERIT);
  SetPropW(v16, L"UIA_WindowPatternEnabled", HANDLE_FLAG_INHERIT);
  v17 = CMultitaskingViewFrame::_CloakWindow(this, 1);
  LastError = v17;
  if ( v17 < 0 )
  {
    v60 = 209;
LABEL_76:
    v61 = v17;
    goto LABEL_77;
  }
  hwnd = this->_hwnd;
  wcad.pvData = &fExcludedFromLivePreview;
  fExcludedFromLivePreview = 1;
  wcad.Attrib = WCA_EXCLUDED_FROM_LIVEPREVIEW;
  wcad.cbData = 4;
  SetWindowCompositionAttribute(hwnd, &wcad);
  ShowWindow(v16, 8);
  CMultitaskingViewFrame::_EnsureDesktopZOrder(this);
  v19 = 96;
  v20 = MonitorFromWindow(v16, 0);
  if ( v20 && (unsigned int)GetDpiForMonitorInternal(v20, 0LL, dpiX, &dpiY) )
    v19 = dpiX[0];
  MultitaskingViewConfigHelpers::ScaleMetricsByDPI(&this->_configUnscaled, v19, &this->_config);
  ptr = (CSwitchItemElementFactory *)this->_spSwitchElementFactory.ptr_;
  if ( !ptr
    || ((SetConfig = (__int64 (__fastcall *)(CSwitchItemElementFactory *, const MultitaskingViewConfig *))ptr->SetConfig,
         p_config = &this->_config,
         SetConfig != CSwitchItemElementFactory::SetConfig)
      ? (v24 = SetConfig(ptr, p_config))
      : (v24 = CSwitchItemElementFactory::SetConfig(ptr, p_config)),
        LastError = v24,
        v24 >= 0) )
  {
    v25 = this->_spVirtualDesktopElementFactory.ptr_;
    if ( v25 )
    {
      v17 = v25->SetConfig(v25, &this->_config);
      LastError = v17;
      if ( v17 < 0 )
      {
        v60 = 245;
        goto LABEL_76;
      }
    }
    v26 = this->_spThumbnailDeviceMgr.ptr_;
    spThumbnailFactory.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::InternalRelease(&spThumbnailFactory);
    CreateFactoryForWindow = (__int64 (__fastcall *)(CSwitchThumbnailDeviceManager *, HWND__ *, DCOMPOSITION_BITMAP_INTERPOLATION_MODE, ISwitchThumbnailFactory **))v26->CreateFactoryForWindow;
    if ( CreateFactoryForWindow == CSwitchThumbnailDeviceManager::CreateFactoryForWindow )
      FactoryForWindow = CSwitchThumbnailDeviceManager::CreateFactoryForWindow(
                           (CSwitchThumbnailDeviceManager *)v26,
                           v16,
                           DCOMPOSITION_BITMAP_INTERPOLATION_MODE_LINEAR,
                           &spThumbnailFactory.ptr_);
    else
      FactoryForWindow = CreateFactoryForWindow(
                           (CSwitchThumbnailDeviceManager *)v26,
                           v16,
                           DCOMPOSITION_BITMAP_INTERPOLATION_MODE_LINEAR,
                           &spThumbnailFactory.ptr_);
    LastError = FactoryForWindow;
    if ( FactoryForWindow < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xFDu,
        "shell\\twinui\\multitaskingview\\lib\\frame.cpp",
        FactoryForWindow);
LABEL_64:
      Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::InternalRelease(&spThumbnailFactory);
      goto LABEL_65;
    }
    v29 = this->_spFrameLevelAnimation.ptr_;
    spInvocationAnimationParent.ptr_ = 0LL;
    spInvocationAnimationCoordinator.ptr_ = 0LL;
    if ( !v29 )
    {
LABEL_24:
      v30 = MonitorFromWindow(v16, 0);
      if ( v30 )
      {
        mi.cbSize = 40;
        memset_0(&mi.rcMonitor, 0, 0x24uLL);
        if ( GetMonitorInfoW(v30, &mi) )
        {
          left = mi.rcMonitor.left;
          top = mi.rcMonitor.top;
          right = mi.rcMonitor.right;
          spItemGrid.ptr_ = 0LL;
          dpiX[0] = mi.rcMonitor.bottom;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItemGrid);
          v34 = right - left;
          v35 = this->_spSwitchItemController.ptr_;
          pDesktops = this->_spVirtualDesktops.ptr_;
          v37 = this->_spSwitchElementFactory.ptr_;
          dpiX[0] -= top;
          dpiY.ptr_ = (IAppLayoutItem *)__PAIR64__(dpiX[0], v34);
          Instance = CSwitchItemGrid_CreateInstance(
                       &this->_config.gridMetrics,
                       (const Geometry::CSize *)&dpiY,
                       v37,
                       spThumbnailFactory.ptr_,
                       v35,
                       pDesktops,
                       ppv,
                       (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,ISwitchItemGrid,IObservableObjectArrayChanged,IObservableObjectArrayChangedBeginEnd,IMultitaskingViewTelemetryHost,IScrollableElement> *)&spItemGrid);
          LastError = Instance;
          if ( Instance < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x119u,
              "shell\\twinui\\multitaskingview\\lib\\frame.cpp",
              Instance);
            goto LABEL_60;
          }
          spGridElement.ptr_ = 0LL;
          v39 = Microsoft::WRL::ComPtr<IScrollableElement>::As<IMultitaskingViewElement>(
                  (Microsoft::WRL::ComPtr<IScrollableElement> *)&spItemGrid,
                  (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IMultitaskingViewElement> >)&spGridElement);
          LastError = v39;
          if ( v39 < 0 )
          {
            v66 = v39;
            v67 = 284;
          }
          else
          {
            SetAnimationCoordinator = spGridElement.ptr_->SetAnimationCoordinator;
            if ( (char *)SetAnimationCoordinator == (char *)CMultitaskingViewElementBase::SetAnimationCoordinator )
              CMultitaskingViewElementBase::SetAnimationCoordinator(
                (CMultitaskingViewElementBase *)spGridElement.ptr_,
                spInvocationAnimationCoordinator.ptr_);
            else
              SetAnimationCoordinator(spGridElement.ptr_, spInvocationAnimationCoordinator.ptr_);
            v41 = this->_spSwitchItems.ptr_;
            SetItems = spItemGrid.ptr_->SetItems;
            if ( (char *)SetItems == (char *)CSwitchItemGrid::SetItems )
              v43 = CSwitchItemGrid::SetItems((CSwitchItemGrid *)spItemGrid.ptr_, v41);
            else
              v43 = SetItems(spItemGrid.ptr_, v41);
            LastError = v43;
            if ( v43 >= 0 )
            {
              v44 = spGridElement.ptr_->SetAnimationCoordinator;
              if ( (char *)v44 == (char *)CMultitaskingViewElementBase::SetAnimationCoordinator )
                CMultitaskingViewElementBase::SetAnimationCoordinator(
                  (CMultitaskingViewElementBase *)spGridElement.ptr_,
                  0LL);
              else
                v44(spGridElement.ptr_, 0LL);
              controlFlags = this->_controlFlags;
              spScrollViewer.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spScrollViewer);
              v46 = CScrollViewerHost_CreateInstance(
                      (ScrollViewerHostFlags)(((unsigned int)controlFlags >> 3) & 1),
                      &this->_config.gridMetrics.scrollMetrics,
                      &this->_config.gridMetrics.margins,
                      &this->_config.gridMetrics.relativeMargins,
                      this->_config.dpi,
                      spGridElement.ptr_,
                      spThumbnailFactory.ptr_,
                      (const _GUID *)metrics,
                      (void **)&spScrollViewer.ptr_);
              LastError = v46;
              if ( v46 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  0x12Du,
                  "shell\\twinui\\multitaskingview\\lib\\frame.cpp",
                  v46);
              }
              else
              {
                v47 = (IMultitaskingViewElement *)this->_spVirtualDesktops.ptr_;
                spVirtualDesktopContainer.ptr_ = 0LL;
                if ( v47
                  && (this->_controlFlags & 2) != 0
                  && (dpiY.ptr_ = (IAppLayoutItem *)spThumbnailFactory.ptr_,
                      v68 = (IMultitaskingViewElement *)this->_spVirtualDesktopElementFactory.ptr_,
                      v87 = v47,
                      v86 = v68,
                      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spVirtualDesktopContainer),
                      v69 = Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopBarElement,IMultitaskingViewElement,VirtualDesktopMetrics &,Geometry::CRect const &,IObservableObjectArray *,IVirtualDesktopElementFactory *,ISwitchThumbnailFactory *>(
                              &spVirtualDesktopContainer.ptr_,
                              &this->_config.desktopMetrics,
                              (const Geometry::CRect *)v88,
                              (IObservableObjectArray **)&v87,
                              (IVirtualDesktopElementFactory **)&v86,
                              (ISwitchThumbnailFactory **)&dpiY),
                      LastError = v69,
                      v69 < 0) )
                {
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    0x139u,
                    "shell\\twinui\\multitaskingview\\lib\\frame.cpp",
                    v69);
                }
                else
                {
                  spRootElement.ptr_ = 0LL;
                  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spRootElement);
                  v88 = spInvocationAnimationCoordinator.ptr_;
                  v87 = spVirtualDesktopContainer.ptr_;
                  v86 = spScrollViewer.ptr_;
                  dpiY.ptr_ = (IAppLayoutItem *)spThumbnailFactory.ptr_;
                  *(_QWORD *)&result.left = v16;
                  v48 = Microsoft::WRL::Details::MakeAndInitialize<CMultitaskingViewFrameElement,IMultitaskingViewElement,FrameMetrics const &,HWND__ * &,AsyncFrameEvents const &,ISwitchThumbnailFactory * &,IMultitaskingViewElement * &,IMultitaskingViewElement * &,IAnimationCoordinator * &>(
                          &spRootElement.ptr_,
                          &this->_config.frameMetrics,
                          (HWND__ **)&result,
                          &this->_frameEvents,
                          (ISwitchThumbnailFactory **)&dpiY,
                          &v86,
                          &v87,
                          &v88);
                  LastError = v48;
                  if ( v48 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      0x3C2u,
                      "shell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
                      v48);
                    wil::details::in1diag3::Return_Hr_NoOriginate(
                      retaddr,
                      0x146u,
                      "shell\\twinui\\multitaskingview\\lib\\frame.cpp",
                      LastError);
                  }
                  else
                  {
                    v49 = (IMultitaskingViewElementEvents *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IMultitaskingViewElementEvents,IFrameTestHooks> & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
                    SetEventSink = spRootElement.ptr_->SetEventSink;
                    if ( (char *)SetEventSink == (char *)CMultitaskingViewElementBase::SetEventSink )
                      CMultitaskingViewElementBase::SetEventSink(
                        (CMultitaskingViewElementBase *)spRootElement.ptr_,
                        v49);
                    else
                      SetEventSink(spRootElement.ptr_, v49);
                    *(_QWORD *)&rcClient.left = 0LL;
                    *(_QWORD *)&rcClient.right = 0LL;
                    GetClientRect(v16, &rcClient);
                    SetPosition = spRootElement.ptr_->SetPosition;
                    if ( (char *)SetPosition == (char *)CMultitaskingViewElementBase::SetPosition )
                      CMultitaskingViewElementBase::SetPosition(
                        (CMultitaskingViewElementBase *)spRootElement.ptr_,
                        ($994085D120EB6AE85EC00A1551F6C780 *)&rcClient);
                    else
                      SetPosition(spRootElement.ptr_, &rcClient);
                    v52 = this->_controlFlags;
                    dpiY.ptr_ = (IAppLayoutItem *)__PAIR64__(dpiX[0], v34);
                    CMultitaskingViewFrame::s_GetMinimumScrollViewerSize(
                      (Geometry::CSize *)dpiX,
                      v52,
                      &this->_config,
                      (const Geometry::CSize *)&dpiY);
                    GetPosition = spScrollViewer.ptr_->GetPosition;
                    if ( (char *)GetPosition == (char *)CMultitaskingViewElementBase::GetPosition )
                      Position = CMultitaskingViewElementBase::GetPosition(
                                   (CMultitaskingViewElementBase *)spScrollViewer.ptr_,
                                   &result);
                    else
                      Position = GetPosition(spScrollViewer.ptr_, &result);
                    if ( Position->right - Position->left < (int)dpiX[0]
                      || Position->bottom - Position->top < (int)dpiX[1] )
                    {
                      LastError = -2147024809;
                    }
                    else
                    {
                      spVirtualDesktopBarElement.ptr_ = 0LL;
                      if ( spVirtualDesktopContainer.ptr_ )
                      {
                        v70 = Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::As<IVirtualDesktopBarElement>(
                                (Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement> *)&spVirtualDesktopContainer,
                                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IVirtualDesktopBarElement> >)&spVirtualDesktopBarElement);
                        if ( v70 >= 0 )
                          spVirtualDesktopBarElement.ptr_->ScrollCurrentDesktopIntoView(spVirtualDesktopBarElement.ptr_);
                        else
                          wil::details::in1diag3::_Log_Hr(
                            retaddr,
                            0x156u,
                            "shell\\twinui\\multitaskingview\\lib\\frame.cpp",
                            v70);
                      }
                      if ( spInvocationAnimationParent.ptr_ )
                      {
                        v71 = spInvocationAnimationParent.ptr_->SetZOrder(spInvocationAnimationParent.ptr_, 0LL, 0);
                        if ( v71 < 0 )
                          wil::details::in1diag3::_Log_Hr(
                            retaddr,
                            0x15Du,
                            "shell\\twinui\\multitaskingview\\lib\\frame.cpp",
                            v71);
                      }
                      v55 = spThumbnailFactory.ptr_;
                      v16 = 0LL;
                      if ( this->_spThumbnailFactory.ptr_ != spThumbnailFactory.ptr_ )
                      {
                        dpiY.ptr_ = (IAppLayoutItem *)spThumbnailFactory.ptr_;
                        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&dpiY);
                        dpiY.ptr_ = (IAppLayoutItem *)this->_spThumbnailFactory.ptr_;
                        this->_spThumbnailFactory.ptr_ = v55;
                        Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<ISwitchThumbnailFactory> *)&dpiY);
                      }
                      Microsoft::WRL::ComPtr<IApplicationView>::operator=(&this->_spRootElement, &spRootElement);
                      Microsoft::WRL::ComPtr<IApplicationView>::operator=(&this->_spScrollViewer, &spScrollViewer);
                      v56 = spItemGrid.ptr_;
                      if ( this->_spSwitchItemGrid.ptr_ != spItemGrid.ptr_ )
                      {
                        if ( spItemGrid.ptr_ )
                          spItemGrid.ptr_->AddRef(spItemGrid.ptr_);
                        *(_QWORD *)&result.left = this->_spSwitchItemGrid.ptr_;
                        this->_spSwitchItemGrid.ptr_ = v56;
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&result);
                      }
                      Microsoft::WRL::ComPtr<IApplicationView>::operator=(
                        &this->_spVirtualDesktopContainer,
                        &spVirtualDesktopContainer);
                      v57 = spVirtualDesktopBarElement.ptr_;
                      LastError = 0;
                      if ( spVirtualDesktopBarElement.ptr_ )
                      {
                        spVirtualDesktopBarElement.ptr_ = 0LL;
                        v57->Release(v57);
                      }
                    }
                  }
                  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spRootElement);
                }
                Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spVirtualDesktopContainer);
              }
              Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spScrollViewer);
              goto LABEL_59;
            }
            v66 = v43;
            v67 = 286;
          }
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v67,
            "shell\\twinui\\multitaskingview\\lib\\frame.cpp",
            v66);
LABEL_59:
          Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spGridElement);
LABEL_60:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItemGrid);
LABEL_61:
          v58 = spInvocationAnimationCoordinator.ptr_;
          if ( spInvocationAnimationCoordinator.ptr_ )
          {
            spInvocationAnimationCoordinator.ptr_ = 0LL;
            v58->Release(v58);
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spInvocationAnimationParent);
          goto LABEL_64;
        }
        v65 = 269;
      }
      else
      {
        v65 = 267;
      }
      LastError = -2147019873;
      wil::details::in1diag3::Return_Hr(retaddr, v65, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", -2147019873);
      goto LABEL_61;
    }
    v62 = v29->Get(v29, &GUID_b406b6c5_d8ab_475a_b797_5e5d2d5d22c4, (void **)&spInvocationAnimationCoordinator.ptr_);
    if ( v62 >= 0 )
    {
      v64 = spThumbnailFactory.ptr_;
      dpiY.ptr_ = (IAppLayoutItem *)0x100000001LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spInvocationAnimationParent);
      v62 = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, _QWORD, IAppLayoutItem *, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))v64->CreateEmptyThumbnail)(
              v64,
              0LL,
              dpiY.ptr_,
              &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
              &spInvocationAnimationParent);
      if ( v62 >= 0 )
      {
        spInvocationAnimationCoordinator.ptr_->SetAnimationData(
          spInvocationAnimationCoordinator.ptr_,
          spThumbnailFactory.ptr_,
          this,
          spInvocationAnimationParent.ptr_);
        goto LABEL_24;
      }
      v63 = 259;
    }
    else
    {
      v63 = 257;
    }
    wil::details::in1diag3::_Log_Hr(retaddr, v63, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", v62);
    goto LABEL_24;
  }
  v61 = v24;
  v60 = 240;
LABEL_77:
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v60, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", v61);
LABEL_65:
  if ( v16 )
    DestroyWindow(v16);
LABEL_67:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&windowTitle);
  return (unsigned int)LastError;
}
