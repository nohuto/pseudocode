/*
 * XREFs of ?Initialize@VirtualDesktopGestureWindow@@QEAAJXZ @ 0x18044EC74
 * Callers:
 *     ?Initialize@VirtualDesktopGestureContext@@QEAAJXZ @ 0x18044E830 (-Initialize@VirtualDesktopGestureContext@@QEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800C4108 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800C419C (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ??4?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D694C (--4-$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E5308 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E5FA8 (-InternalRelease@-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1800E754C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUHMONITOR__@@@Z @ 0x180236510 (-GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUHMONITOR__@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802EE60C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ??$As@UIVirtualDesktopThumbnail@@@?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopThumbnail@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803028A8 (--$As@UIVirtualDesktopThumbnail@@@-$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V.c)
 *     ?MakeBackgroundThumbnail@VirtualDesktopGestureWindow@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@@@PEAPEAUIDCompThumbnail@@@Z @ 0x18044F4B4 (-MakeBackgroundThumbnail@VirtualDesktopGestureWindow@@AEAAJAEAV-$CCoSimpleArray@V-$ComPtr@UIDCom.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall VirtualDesktopGestureWindow::Initialize(VirtualDesktopGestureWindow *this)
{
  const char *v2; // r9
  char v4; // r15
  ISwitchThumbnailDeviceManager *ptr; // rbx
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory> *p_m_thumbnailFactory; // r13
  HRESULT v7; // eax
  int v8; // edi
  int v9; // r8d
  int v10; // ecx
  int v11; // ecx
  __int64 *v12; // rsi
  IDCompThumbnail *v13; // rdi
  __int64 v14; // rbx
  unsigned int Color; // eax
  int v16; // eax
  unsigned int v17; // edx
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> *v18; // r8
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v20; // rcx
  HRESULT v21; // r9d
  ISwitchThumbnailFactory *v22; // rbx
  int BackgroundThumbnail; // eax
  HRESULT v24; // r9d
  unsigned int v25; // edx
  IDCompThumbnail *v26; // rbx
  int v27; // eax
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> *v28; // r8
  unsigned __int64 v29; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v30; // rcx
  ISwitchThumbnailFactory *v31; // rbx
  int v32; // eax
  HRESULT v33; // r9d
  unsigned int v34; // edx
  int v35; // eax
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> *v36; // r8
  unsigned __int64 v37; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v38; // rcx
  HRESULT v39; // eax
  unsigned int v40; // edx
  HWND TrayWindowForMonitor; // r12
  IDCompThumbnail *v42; // rbx
  ISwitchThumbnailFactory *v43; // rdi
  int v44; // eax
  HRESULT v45; // r9d
  unsigned int v46; // edx
  int v47; // eax
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> *v48; // r8
  unsigned __int64 v49; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v50; // rcx
  HRESULT v51; // eax
  Microsoft::WRL::ComPtr<IDCompThumbnail> currentDesktopBackground; // [rsp+70h] [rbp-90h] BYREF
  Microsoft::WRL::ComPtr<IDCompThumbnail> trayThumbnail; // [rsp+78h] [rbp-88h] BYREF
  Microsoft::WRL::ComPtr<IDCompThumbnail> currentDesktop; // [rsp+80h] [rbp-80h] BYREF
  Microsoft::WRL::ComPtr<IDCompThumbnail> blackRect; // [rsp+88h] [rbp-78h] BYREF
  Microsoft::WRL::ComPtr<IDCompThumbnail> parentThumbnail; // [rsp+90h] [rbp-70h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopThumbnail> currentDesktopVDThumbnail; // [rsp+98h] [rbp-68h] BYREF
  __int64 v58; // [rsp+A0h] [rbp-60h]
  wil::details::ScopeExitFn<<lambda_93a9736e0e27c7c0e3f3cefce6ba2c20> > destroyWindow; // [rsp+A8h] [rbp-58h]
  __int64 v60; // [rsp+B8h] [rbp-48h]
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+C0h] [rbp-40h] BYREF
  tagWNDCLASSW wc; // [rsp+D0h] [rbp-30h] BYREF
  Geometry::CRect trayRect; // [rsp+120h] [rbp+20h] BYREF
  Geometry::CRect thumbnailPosition; // [rsp+130h] [rbp+30h] BYREF
  Geometry::CRect sourceRect; // [rsp+140h] [rbp+40h] BYREF
  void *retaddr; // [rsp+188h] [rbp+88h]

  v60 = -2LL;
  memset_0(&wc, 0, sizeof(wc));
  wc.lpszClassName = L"VirtualDesktopGestureSwitcher";
  wc.lpfnWndProc = CWRLImpWndProc<VirtualDesktopGestureWindow>::s_WndProcBase;
  wc.hInstance = (HINSTANCE__ *)&LInf;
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
          &LInf,
          this,
          2) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x97u,
             "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
             v2);
  destroyWindow.m_exitFunctor.__this = this;
  v4 = 1;
  destroyWindow.m_shouldRun = 1;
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
  v7 = ptr->CreateFactoryForWindow(
         ptr,
         this->_hwnd,
         DCOMPOSITION_BITMAP_INTERPOLATION_MODE_LINEAR,
         &this->m_thumbnailFactory.ptr_);
  v8 = v7;
  if ( v7 >= 0 )
  {
    currentDesktopBackground.ptr_ = 0LL;
    v9 = this->m_monitorRect.bottom - this->m_monitorRect.top;
    v10 = this->m_monitorRect.right - this->m_monitorRect.left;
    thumbnailPosition.left = 0;
    thumbnailPosition.top = 0;
    thumbnailPosition.right = v10;
    thumbnailPosition.bottom = v9;
    blackRect.ptr_ = 0LL;
    v11 = this->m_monitorRect.bottom - this->m_monitorRect.top;
    LODWORD(currentDesktopBackground.ptr_) = this->m_monitorRect.right - this->m_monitorRect.left;
    HIDWORD(currentDesktopBackground.ptr_) = v11;
    v12 = (__int64 *)p_m_thumbnailFactory->ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&blackRect);
    v13 = this->m_dcompRoot.ptr_;
    v14 = *v12;
    Color = CImmersiveColor::GetColor(7u);
    v16 = (*(__int64 (__fastcall **)(__int64 *, IDCompThumbnail *, _QWORD, IDCompThumbnail *, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))(v14 + 96))(
            v12,
            v13,
            Color,
            currentDesktopBackground.ptr_,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            &blackRect);
    v8 = v16;
    if ( v16 < 0 )
    {
      v17 = 161;
LABEL_17:
      v21 = v16;
      goto LABEL_18;
    }
    v16 = blackRect.ptr_->SetRect(blackRect.ptr_, &thumbnailPosition, None, 0LL);
    v8 = v16;
    if ( v16 < 0 )
    {
      v17 = 162;
      goto LABEL_17;
    }
    celem = this->m_thumbnails._celem;
    if ( celem == this->m_thumbnails._celemCapacity )
    {
      v8 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
             (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->m_thumbnails,
             celem + 1,
             v18);
      if ( v8 < 0 )
      {
        v21 = v8;
        v17 = 163;
LABEL_18:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v17,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          v21);
LABEL_68:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&blackRect);
        goto LABEL_69;
      }
    }
    v20 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->m_thumbnails._parray[this->m_thumbnails._celem++];
    if ( v20 )
    {
      v20->ptr_ = (IAppLayoutItem *)blackRect.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v20);
    }
    currentDesktopBackground.ptr_ = (IDCompThumbnail *)0x100000001LL;
    v22 = p_m_thumbnailFactory->ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_dcompRoot);
    v16 = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, _QWORD, IDCompThumbnail *, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))v22->CreateEmptyThumbnail)(
            v22,
            0LL,
            currentDesktopBackground.ptr_,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            &this->m_dcompRoot);
    v8 = v16;
    if ( v16 < 0 )
    {
      v17 = 165;
      goto LABEL_17;
    }
    currentDesktopBackground.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&currentDesktopBackground);
    BackgroundThumbnail = VirtualDesktopGestureWindow::MakeBackgroundThumbnail(
                            this,
                            &this->m_thumbnails,
                            &currentDesktopBackground.ptr_);
    v8 = BackgroundThumbnail;
    if ( BackgroundThumbnail < 0 )
    {
      v24 = BackgroundThumbnail;
      v25 = 168;
LABEL_29:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v25,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        v24);
LABEL_67:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&currentDesktopBackground);
      goto LABEL_68;
    }
    v26 = currentDesktopBackground.ptr_;
    v27 = currentDesktopBackground.ptr_->SetRect(currentDesktopBackground.ptr_, &thumbnailPosition, None, 0LL);
    v8 = v27;
    if ( v27 < 0 )
    {
      v24 = v27;
      v25 = 169;
      goto LABEL_29;
    }
    v29 = this->m_thumbnails._celem;
    if ( v29 == this->m_thumbnails._celemCapacity )
    {
      v8 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
             (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->m_thumbnails,
             v29 + 1,
             v28);
      if ( v8 < 0 )
      {
        v24 = v8;
        v25 = 170;
        goto LABEL_29;
      }
    }
    v30 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->m_thumbnails._parray[this->m_thumbnails._celem++];
    if ( v30 )
    {
      v30->ptr_ = (IAppLayoutItem *)v26;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v30);
    }
    currentDesktop.ptr_ = 0LL;
    sourceRect = this->m_monitorRect;
    v31 = p_m_thumbnailFactory->ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&currentDesktop);
    v32 = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, IDCompThumbnail *, _QWORD, Geometry::CRect *, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))v31->CreateVirtualDesktopThumbnail)(
            v31,
            this->m_dcompRoot.ptr_,
            0LL,
            &sourceRect,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            &currentDesktop);
    v8 = v32;
    if ( v32 < 0 )
    {
      v33 = v32;
      v34 = 173;
LABEL_40:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v34,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        v33);
LABEL_66:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&currentDesktop);
      goto LABEL_67;
    }
    v35 = currentDesktop.ptr_->SetRect(currentDesktop.ptr_, &thumbnailPosition, None, 0LL);
    v8 = v35;
    if ( v35 < 0 )
    {
      v33 = v35;
      v34 = 174;
      goto LABEL_40;
    }
    v37 = this->m_thumbnails._celem;
    if ( v37 == this->m_thumbnails._celemCapacity )
    {
      v8 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
             (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->m_thumbnails,
             v37 + 1,
             v36);
      if ( v8 < 0 )
      {
        v33 = v8;
        v34 = 175;
        goto LABEL_40;
      }
    }
    v38 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->m_thumbnails._parray[this->m_thumbnails._celem++];
    if ( v38 )
    {
      v38->ptr_ = (IAppLayoutItem *)currentDesktop.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v38);
    }
    currentDesktopVDThumbnail.ptr_ = 0LL;
    v39 = Microsoft::WRL::ComPtr<IDCompThumbnail>::As<IVirtualDesktopThumbnail>(
            &currentDesktop,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IVirtualDesktopThumbnail> >)&currentDesktopVDThumbnail);
    v8 = v39;
    if ( v39 < 0 )
    {
      v40 = 178;
LABEL_45:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v40,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        v39);
LABEL_65:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&currentDesktopVDThumbnail);
      goto LABEL_66;
    }
    v39 = currentDesktopVDThumbnail.ptr_->UpdateIncludedWindows(currentDesktopVDThumbnail.ptr_, 0LL, 0, 0LL, 0);
    v8 = v39;
    if ( v39 < 0 )
    {
      v40 = 179;
      goto LABEL_45;
    }
    TrayWindowForMonitor = TaskbarHelpers::GetTrayWindowForMonitor(this->m_monitor);
    if ( TrayWindowForMonitor )
    {
      v42 = 0LL;
      parentThumbnail.ptr_ = 0LL;
      if ( !this->m_globalTaskbar )
      {
        Microsoft::WRL::ComPtr<IDCompThumbnail>::operator=(&parentThumbnail, &this->m_dcompRoot);
        v42 = parentThumbnail.ptr_;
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
      v43 = p_m_thumbnailFactory->ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&trayThumbnail);
      v44 = v43->CreateThumbnail(
              v43,
              v42,
              TrayWindowForMonitor,
              0,
              0LL,
              &sourceRect,
              &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
              (void **)&trayThumbnail.ptr_);
      v8 = v44;
      if ( v44 < 0 )
      {
        v45 = v44;
        v46 = 199;
LABEL_59:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v46,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          v45);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&trayThumbnail);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&parentThumbnail);
        goto LABEL_65;
      }
      v47 = trayThumbnail.ptr_->SetRect(trayThumbnail.ptr_, &trayRect, None, 0LL);
      v8 = v47;
      if ( v47 < 0 )
      {
        v45 = v47;
        v46 = 200;
        goto LABEL_59;
      }
      v49 = this->m_thumbnails._celem;
      if ( v49 == this->m_thumbnails._celemCapacity )
      {
        v8 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
               (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->m_thumbnails,
               v49 + 1,
               v48);
        if ( v8 < 0 )
        {
          v45 = v8;
          v46 = 201;
          goto LABEL_59;
        }
      }
      v50 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->m_thumbnails._parray[this->m_thumbnails._celem++];
      if ( v50 )
      {
        v50->ptr_ = (IAppLayoutItem *)trayThumbnail.ptr_;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v50);
      }
      if ( !this->m_globalTaskbar )
      {
        v51 = trayThumbnail.ptr_->Freeze(trayThumbnail.ptr_);
        if ( v51 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0xD0u,
            "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
            v51);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&trayThumbnail);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&parentThumbnail);
    }
    v4 = 0;
    destroyWindow.m_shouldRun = 0;
    v8 = 0;
    goto LABEL_65;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x9Cu,
    "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
    v7);
LABEL_69:
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch);
  if ( v4 )
  {
    destroyWindow.m_shouldRun = 0;
    DestroyWindow(this->_hwnd);
  }
  return (unsigned int)v8;
}
