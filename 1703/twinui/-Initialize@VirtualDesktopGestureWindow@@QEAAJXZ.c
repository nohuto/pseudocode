/*
 * XREFs of ?Initialize@VirtualDesktopGestureWindow@@QEAAJXZ @ 0x18048B080
 * Callers:
 *     ?Initialize@VirtualDesktopGestureContext@@QEAAJXZ @ 0x18048AC40 (-Initialize@VirtualDesktopGestureContext@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___ @ 0x180011630 (wil--ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D97E8 (--4-$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800E02DC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800E0370 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F97FC (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800FAB78 (-InternalRelease@-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1800FC4C8 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUHMONITOR__@@@Z @ 0x1802534F0 (-GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUHMONITOR__@@@Z.c)
 *     ??$As@UIVirtualDesktopThumbnail@@@?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopThumbnail@@@WRL@Microsoft@@@Details@12@@Z @ 0x18032F1EC (--$As@UIVirtualDesktopThumbnail@@@-$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V.c)
 *     ?MakeBackgroundThumbnail@VirtualDesktopGestureWindow@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@@@PEAPEAUIDCompThumbnail@@@Z @ 0x18048B8D4 (-MakeBackgroundThumbnail@VirtualDesktopGestureWindow@@AEAAJAEAV-$CCoSimpleArray@V-$ComPtr@UIDCom.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1804A1DA8 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

// Hidden C++ exception states: #wind=10
HRESULT __fastcall VirtualDesktopGestureWindow::Initialize(VirtualDesktopGestureWindow *this)
{
  const char *v2; // r9
  ISwitchThumbnailDeviceManager *ptr; // rbx
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory> *p_m_thumbnailFactory; // r13
  HRESULT v6; // eax
  int v7; // edi
  int v8; // r8d
  int v9; // ecx
  int v10; // ecx
  __int64 *v11; // rsi
  IDCompThumbnail *v12; // rdi
  __int64 v13; // rbx
  unsigned int Color; // eax
  int v15; // eax
  unsigned int v16; // edx
  unsigned __int64 v17; // r8
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v19; // rcx
  HRESULT v20; // r9d
  ISwitchThumbnailFactory *v21; // rbx
  int BackgroundThumbnail; // eax
  HRESULT v23; // r9d
  unsigned int v24; // edx
  IDCompThumbnail *v25; // rbx
  int v26; // eax
  unsigned __int64 v27; // r8
  unsigned __int64 v28; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v29; // rcx
  ISwitchThumbnailFactory *v30; // rbx
  int v31; // eax
  HRESULT v32; // r9d
  unsigned int v33; // edx
  int v34; // eax
  unsigned __int64 v35; // r8
  unsigned __int64 v36; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v37; // rcx
  HRESULT v38; // eax
  unsigned int v39; // edx
  HWND TrayWindowForMonitor; // r15
  IDCompThumbnail *v41; // rbx
  ISwitchThumbnailFactory *v42; // rdi
  int v43; // eax
  HRESULT v44; // r9d
  unsigned int v45; // edx
  int v46; // eax
  unsigned __int64 v47; // r8
  unsigned __int64 v48; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v49; // rcx
  HRESULT v50; // eax
  Microsoft::WRL::ComPtr<IDCompThumbnail> currentDesktopBackground; // [rsp+70h] [rbp-90h] BYREF
  Microsoft::WRL::ComPtr<IDCompThumbnail> trayThumbnail; // [rsp+78h] [rbp-88h] BYREF
  Microsoft::WRL::ComPtr<IDCompThumbnail> currentDesktop; // [rsp+80h] [rbp-80h] BYREF
  Microsoft::WRL::ComPtr<IDCompThumbnail> parentThumbnail; // [rsp+88h] [rbp-78h] BYREF
  Microsoft::WRL::ComPtr<IDCompThumbnail> blackRect; // [rsp+90h] [rbp-70h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopThumbnail> currentDesktopVDThumbnail; // [rsp+98h] [rbp-68h] BYREF
  wil::details::ScopeExitFn<<lambda_93a9736e0e27c7c0e3f3cefce6ba2c20> > destroyWindow; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v58; // [rsp+B0h] [rbp-50h]
  __int64 v59; // [rsp+B8h] [rbp-48h]
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+C0h] [rbp-40h] BYREF
  tagWNDCLASSW wc; // [rsp+D0h] [rbp-30h] BYREF
  Geometry::CRect trayRect; // [rsp+120h] [rbp+20h] BYREF
  Geometry::CRect thumbnailPosition; // [rsp+130h] [rbp+30h] BYREF
  Geometry::CRect sourceRect; // [rsp+140h] [rbp+40h] BYREF
  void *retaddr; // [rsp+188h] [rbp+88h]

  v59 = -2LL;
  memset_0(&wc, 0, sizeof(wc));
  wc.lpszClassName = L"VirtualDesktopGestureSwitcher";
  wc.lpfnWndProc = CWRLImpWndProc<VirtualDesktopGestureWindow>::s_WndProcBase;
  wc.hInstance = (HINSTANCE__ *)&CLSID_OpenControlPanel;
  wc.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  wc.cbWndExtra = 8;
  RegisterClassW(&wc);
  if ( !CreateWindowInBand(
          136315008LL,
          L"VirtualDesktopGestureSwitcher",
          L"Virtual desktop switching preview",
          2415919104LL,
          this->m_monitorRect.left,
          this->m_monitorRect.top,
          this->m_monitorRect.right - this->m_monitorRect.left,
          this->m_monitorRect.bottom - this->m_monitorRect.top,
          0LL,
          0LL,
          &CLSID_OpenControlPanel,
          this,
          2) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x97u,
             "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
             v2);
  parentThumbnail.ptr_ = (IDCompThumbnail *)this;
  wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___(
    (wil::details::ScopeExitFn<<lambda_23fd9d77d353961ee830d0a5fc1c8890> > *)&destroyWindow,
    (SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey::__l2::<lambda_23fd9d77d353961ee830d0a5fc1c8890> *)&parentThumbnail);
  currentDesktopBackground.ptr_ = (IDCompThumbnail *)this->m_thumbnailDeviceManager.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&currentDesktopBackground);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
    &batch,
    (const Microsoft::WRL::ComPtr<IDCompBatcher> *)&currentDesktopBackground,
    &GUID_NULL,
    0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&currentDesktopBackground);
  ptr = this->m_thumbnailDeviceManager.ptr_;
  p_m_thumbnailFactory = &this->m_thumbnailFactory;
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::InternalRelease(&this->m_thumbnailFactory);
  v6 = ptr->CreateFactoryForWindow(
         ptr,
         this->_hwnd,
         DCOMPOSITION_BITMAP_INTERPOLATION_MODE_LINEAR,
         &this->m_thumbnailFactory.ptr_);
  v7 = v6;
  if ( v6 >= 0 )
  {
    currentDesktopBackground.ptr_ = 0LL;
    v8 = this->m_monitorRect.bottom - this->m_monitorRect.top;
    v9 = this->m_monitorRect.right - this->m_monitorRect.left;
    thumbnailPosition.left = 0;
    thumbnailPosition.top = 0;
    thumbnailPosition.right = v9;
    thumbnailPosition.bottom = v8;
    blackRect.ptr_ = 0LL;
    v10 = this->m_monitorRect.bottom - this->m_monitorRect.top;
    LODWORD(currentDesktopBackground.ptr_) = this->m_monitorRect.right - this->m_monitorRect.left;
    HIDWORD(currentDesktopBackground.ptr_) = v10;
    v11 = (__int64 *)p_m_thumbnailFactory->ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&blackRect);
    v12 = this->m_dcompRoot.ptr_;
    v13 = *v11;
    Color = CImmersiveColor::GetColor(7u);
    v15 = (*(__int64 (__fastcall **)(__int64 *, IDCompThumbnail *, _QWORD, IDCompThumbnail *, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))(v13 + 96))(
            v11,
            v12,
            Color,
            currentDesktopBackground.ptr_,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            &blackRect);
    v7 = v15;
    if ( v15 < 0 )
    {
      v16 = 161;
LABEL_17:
      v20 = v15;
      goto LABEL_18;
    }
    v15 = blackRect.ptr_->SetRect(blackRect.ptr_, &thumbnailPosition, None, 0LL);
    v7 = v15;
    if ( v15 < 0 )
    {
      v16 = 162;
      goto LABEL_17;
    }
    celem = this->m_thumbnails._celem;
    if ( celem == this->m_thumbnails._celemCapacity )
    {
      v7 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
             (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->m_thumbnails,
             celem + 1,
             v17);
      if ( v7 < 0 )
      {
        v20 = v7;
        v16 = 163;
LABEL_18:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v16,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          v20);
LABEL_68:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&blackRect);
        goto LABEL_69;
      }
    }
    v19 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->m_thumbnails._parray[this->m_thumbnails._celem++];
    if ( v19 )
    {
      v19->ptr_ = (IAppLayoutItem *)blackRect.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v19);
    }
    currentDesktopBackground.ptr_ = (IDCompThumbnail *)0x100000001LL;
    v21 = p_m_thumbnailFactory->ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_dcompRoot);
    v15 = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, _QWORD, IDCompThumbnail *, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))v21->CreateEmptyThumbnail)(
            v21,
            0LL,
            currentDesktopBackground.ptr_,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            &this->m_dcompRoot);
    v7 = v15;
    if ( v15 < 0 )
    {
      v16 = 165;
      goto LABEL_17;
    }
    currentDesktopBackground.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&currentDesktopBackground);
    BackgroundThumbnail = VirtualDesktopGestureWindow::MakeBackgroundThumbnail(
                            this,
                            &this->m_thumbnails,
                            &currentDesktopBackground.ptr_);
    v7 = BackgroundThumbnail;
    if ( BackgroundThumbnail < 0 )
    {
      v23 = BackgroundThumbnail;
      v24 = 168;
LABEL_29:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v24,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        v23);
LABEL_67:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&currentDesktopBackground);
      goto LABEL_68;
    }
    v25 = currentDesktopBackground.ptr_;
    v26 = currentDesktopBackground.ptr_->SetRect(currentDesktopBackground.ptr_, &thumbnailPosition, None, 0LL);
    v7 = v26;
    if ( v26 < 0 )
    {
      v23 = v26;
      v24 = 169;
      goto LABEL_29;
    }
    v28 = this->m_thumbnails._celem;
    if ( v28 == this->m_thumbnails._celemCapacity )
    {
      v7 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
             (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->m_thumbnails,
             v28 + 1,
             v27);
      if ( v7 < 0 )
      {
        v23 = v7;
        v24 = 170;
        goto LABEL_29;
      }
    }
    v29 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->m_thumbnails._parray[this->m_thumbnails._celem++];
    if ( v29 )
    {
      v29->ptr_ = (IAppLayoutItem *)v25;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v29);
    }
    currentDesktop.ptr_ = 0LL;
    sourceRect = this->m_monitorRect;
    v30 = p_m_thumbnailFactory->ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&currentDesktop);
    v31 = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, IDCompThumbnail *, _QWORD, Geometry::CRect *, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))v30->CreateVirtualDesktopThumbnail)(
            v30,
            this->m_dcompRoot.ptr_,
            0LL,
            &sourceRect,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            &currentDesktop);
    v7 = v31;
    if ( v31 < 0 )
    {
      v32 = v31;
      v33 = 173;
LABEL_40:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v33,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        v32);
LABEL_66:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&currentDesktop);
      goto LABEL_67;
    }
    v34 = currentDesktop.ptr_->SetRect(currentDesktop.ptr_, &thumbnailPosition, None, 0LL);
    v7 = v34;
    if ( v34 < 0 )
    {
      v32 = v34;
      v33 = 174;
      goto LABEL_40;
    }
    v36 = this->m_thumbnails._celem;
    if ( v36 == this->m_thumbnails._celemCapacity )
    {
      v7 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
             (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->m_thumbnails,
             v36 + 1,
             v35);
      if ( v7 < 0 )
      {
        v32 = v7;
        v33 = 175;
        goto LABEL_40;
      }
    }
    v37 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->m_thumbnails._parray[this->m_thumbnails._celem++];
    if ( v37 )
    {
      v37->ptr_ = (IAppLayoutItem *)currentDesktop.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v37);
    }
    currentDesktopVDThumbnail.ptr_ = 0LL;
    v38 = Microsoft::WRL::ComPtr<IDCompThumbnail>::As<IVirtualDesktopThumbnail>(
            &currentDesktop,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IVirtualDesktopThumbnail> >)&currentDesktopVDThumbnail);
    v7 = v38;
    if ( v38 < 0 )
    {
      v39 = 178;
LABEL_45:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v39,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        v38);
LABEL_65:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&currentDesktopVDThumbnail);
      goto LABEL_66;
    }
    v38 = currentDesktopVDThumbnail.ptr_->UpdateIncludedWindows(currentDesktopVDThumbnail.ptr_, 0LL, 0, 0LL, 0);
    v7 = v38;
    if ( v38 < 0 )
    {
      v39 = 179;
      goto LABEL_45;
    }
    TrayWindowForMonitor = TaskbarHelpers::GetTrayWindowForMonitor(this->m_monitor);
    if ( TrayWindowForMonitor )
    {
      v41 = 0LL;
      parentThumbnail.ptr_ = 0LL;
      if ( !this->m_globalTaskbar )
      {
        Microsoft::WRL::ComPtr<IDCompThumbnail>::operator=(&parentThumbnail, &this->m_dcompRoot);
        v41 = parentThumbnail.ptr_;
      }
      trayRect = 0LL;
      GetWindowRect(TrayWindowForMonitor, &trayRect);
      MapWindowPoints(0LL, this->_hwnd, (LPPOINT)&trayRect, 2u);
      v58 = 0LL;
      sourceRect.left = 0;
      sourceRect.top = 0;
      sourceRect.right = trayRect.right - trayRect.left;
      sourceRect.bottom = trayRect.bottom - trayRect.top;
      trayThumbnail.ptr_ = 0LL;
      v42 = p_m_thumbnailFactory->ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&trayThumbnail);
      v43 = v42->CreateThumbnail(
              v42,
              v41,
              TrayWindowForMonitor,
              0,
              0LL,
              &sourceRect,
              &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
              (void **)&trayThumbnail.ptr_);
      v7 = v43;
      if ( v43 < 0 )
      {
        v44 = v43;
        v45 = 199;
LABEL_59:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v45,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          v44);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&trayThumbnail);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&parentThumbnail);
        goto LABEL_65;
      }
      v46 = trayThumbnail.ptr_->SetRect(trayThumbnail.ptr_, &trayRect, None, 0LL);
      v7 = v46;
      if ( v46 < 0 )
      {
        v44 = v46;
        v45 = 200;
        goto LABEL_59;
      }
      v48 = this->m_thumbnails._celem;
      if ( v48 == this->m_thumbnails._celemCapacity )
      {
        v7 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
               (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->m_thumbnails,
               v48 + 1,
               v47);
        if ( v7 < 0 )
        {
          v44 = v7;
          v45 = 201;
          goto LABEL_59;
        }
      }
      v49 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->m_thumbnails._parray[this->m_thumbnails._celem++];
      if ( v49 )
      {
        v49->ptr_ = (IAppLayoutItem *)trayThumbnail.ptr_;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v49);
      }
      if ( !this->m_globalTaskbar )
      {
        v50 = trayThumbnail.ptr_->Freeze(trayThumbnail.ptr_);
        if ( v50 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0xD0u,
            "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
            v50);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&trayThumbnail);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&parentThumbnail);
    }
    destroyWindow.m_shouldRun = 0;
    v7 = 0;
    goto LABEL_65;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x9Cu,
    "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
    v6);
LABEL_69:
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch);
  if ( destroyWindow.m_shouldRun )
  {
    destroyWindow.m_shouldRun = 0;
    DestroyWindow(destroyWindow.m_exitFunctor.__this->_hwnd);
  }
  return v7;
}
