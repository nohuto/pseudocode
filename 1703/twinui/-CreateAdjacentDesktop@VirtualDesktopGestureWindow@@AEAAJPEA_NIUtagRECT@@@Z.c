/*
 * XREFs of ?CreateAdjacentDesktop@VirtualDesktopGestureWindow@@AEAAJPEA_NIUtagRECT@@@Z @ 0x18048A304
 * Callers:
 *     ?CreateAdjacentDesktop@VirtualDesktopGestureContext@@AEAAJPEA_NIH@Z @ 0x18048A210 (-CreateAdjacentDesktop@VirtualDesktopGestureContext@@AEAAJPEA_NIH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E5C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180075ED4 (--4-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008B080 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetFilterForDesktop@VirtualDesktopHelpers@@YAJPEAUIVirtualDesktop@@PEAUIVirtualDesktopManagerInternal@@AEAV?$CCoSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@@2@Z @ 0x180316988 (-GetFilterForDesktop@VirtualDesktopHelpers@@YAJPEAUIVirtualDesktop@@PEAUIVirtualDesktopManagerIn.c)
 *     ??$As@UIVirtualDesktopThumbnail@@@?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopThumbnail@@@WRL@Microsoft@@@Details@12@@Z @ 0x18032F1EC (--$As@UIVirtualDesktopThumbnail@@@-$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18042A8BC (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microso.c)
 *     ??_GGetTrayBitmapCallbackData@VirtualDesktopGestureWindow@@QEAAPEAXI@Z @ 0x180489AC8 (--_GGetTrayBitmapCallbackData@VirtualDesktopGestureWindow@@QEAAPEAXI@Z.c)
 *     ?MakeBackgroundThumbnail@VirtualDesktopGestureWindow@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@@@PEAPEAUIDCompThumbnail@@@Z @ 0x18048B8D4 (-MakeBackgroundThumbnail@VirtualDesktopGestureWindow@@AEAAJAEAV-$CCoSimpleArray@V-$ComPtr@UIDCom.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1804A1DA8 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall VirtualDesktopGestureWindow::CreateAdjacentDesktop(
        VirtualDesktopGestureWindow *this,
        bool *createdDesktop,
        unsigned int direction,
        tagRECT *dcompPosition)
{
  HWND__ **parray; // r12
  IVirtualDesktopManagerInternal *ptr; // rbx
  HRESULT v9; // eax
  int LastError; // edi
  IVirtualDesktopManagerInternal *v11; // rbx
  HRESULT v12; // eax
  __int64 v13; // rax
  CCoSimpleArray<Microsoft::WRL::ComPtr<IDCompThumbnail>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IDCompThumbnail> > > *v14; // rsi
  HRESULT BackgroundThumbnail; // eax
  unsigned int v16; // edx
  IDCompThumbnail *v17; // rbx
  ISwitchThumbnailFactory *v18; // rdi
  HRESULT v19; // eax
  unsigned int v20; // edx
  HRESULT FilterForDesktop; // eax
  int v22; // eax
  HRESULT v23; // r9d
  unsigned int v24; // edx
  int v25; // eax
  unsigned __int64 v26; // r8
  unsigned __int64 celem; // rdx
  __int64 v28; // rcx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v29; // rcx
  unsigned __int64 v30; // rdx
  __int64 v31; // rcx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v32; // rcx
  HWND WindowW; // rdi
  unsigned int v34; // edx
  VirtualDesktopGestureWindow::GetTrayBitmapCallbackData *v35; // rax
  VirtualDesktopGestureWindow::GetTrayBitmapCallbackData *dwData; // rbx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v37; // rcx
  const char *v38; // r9
  Microsoft::WRL::ComPtr<IDCompThumbnail> adjacentDesktopThumbnail; // [rsp+40h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<IDCompThumbnail> adjacentDesktopBackground; // [rsp+48h] [rbp-61h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktop> adjacentDesktop; // [rsp+50h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopThumbnail> adjacentDesktopVDThumbnail; // [rsp+58h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktop> currentDesktop; // [rsp+60h] [rbp-49h] BYREF
  CCoSimpleArray<HWND__ *,4294967294,CSimpleArrayStandardCompareHelper<HWND__ *> > includeWindows; // [rsp+68h] [rbp-41h] BYREF
  CCoSimpleArray<HWND__ *,4294967294,CSimpleArrayStandardCompareHelper<HWND__ *> > excludeWindows; // [rsp+88h] [rbp-21h] BYREF
  bool *v47; // [rsp+A8h] [rbp-1h]
  Geometry::CRect m_monitorRect; // [rsp+B0h] [rbp+7h] BYREF
  __int64 v49; // [rsp+C0h] [rbp+17h]
  void *retaddr; // [rsp+108h] [rbp+5Fh]

  v49 = -2LL;
  v47 = createdDesktop;
  LODWORD(parray) = 0;
  *createdDesktop = 0;
  currentDesktop.ptr_ = 0LL;
  ptr = this->m_desktopManager.ptr_;
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&currentDesktop);
  v9 = ptr->GetCurrentDesktop(ptr, &currentDesktop.ptr_);
  LastError = v9;
  if ( v9 >= 0 )
  {
    adjacentDesktop.ptr_ = 0LL;
    v11 = this->m_desktopManager.ptr_;
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&adjacentDesktop);
    v12 = v11->GetAdjacentDesktop(v11, currentDesktop.ptr_, direction, &adjacentDesktop.ptr_);
    LastError = v12;
    if ( v12 >= 0 )
    {
      v13 = 96LL;
      if ( direction == 3 )
        v13 = 64LL;
      v14 = (CCoSimpleArray<Microsoft::WRL::ComPtr<IDCompThumbnail>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IDCompThumbnail> > > *)((char *)this + v13);
      adjacentDesktopBackground.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&adjacentDesktopBackground);
      BackgroundThumbnail = VirtualDesktopGestureWindow::MakeBackgroundThumbnail(
                              this,
                              v14,
                              &adjacentDesktopBackground.ptr_);
      LastError = BackgroundThumbnail;
      if ( BackgroundThumbnail < 0 )
      {
        v16 = 318;
LABEL_10:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v16,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          BackgroundThumbnail);
LABEL_57:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&adjacentDesktopBackground);
LABEL_66:
        Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&adjacentDesktop);
        goto LABEL_67;
      }
      v17 = adjacentDesktopBackground.ptr_;
      BackgroundThumbnail = adjacentDesktopBackground.ptr_->SetRect(
                              adjacentDesktopBackground.ptr_,
                              dcompPosition,
                              None,
                              0LL);
      LastError = BackgroundThumbnail;
      if ( BackgroundThumbnail < 0 )
      {
        v16 = 319;
        goto LABEL_10;
      }
      adjacentDesktopThumbnail.ptr_ = 0LL;
      m_monitorRect = this->m_monitorRect;
      v18 = this->m_thumbnailFactory.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&adjacentDesktopThumbnail);
      v19 = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, IDCompThumbnail *, _QWORD, Geometry::CRect *, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))v18->CreateVirtualDesktopThumbnail)(
              v18,
              this->m_dcompRoot.ptr_,
              0LL,
              &m_monitorRect,
              &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
              &adjacentDesktopThumbnail);
      LastError = v19;
      if ( v19 < 0 )
      {
        v20 = 322;
LABEL_15:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v20,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          v19);
LABEL_56:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&adjacentDesktopThumbnail);
        goto LABEL_57;
      }
      v19 = adjacentDesktopThumbnail.ptr_->SetRect(adjacentDesktopThumbnail.ptr_, dcompPosition, None, 0LL);
      LastError = v19;
      if ( v19 < 0 )
      {
        v20 = 323;
        goto LABEL_15;
      }
      memset(&includeWindows, 0, sizeof(includeWindows));
      memset(&excludeWindows, 0, sizeof(excludeWindows));
      FilterForDesktop = VirtualDesktopHelpers::GetFilterForDesktop(
                           adjacentDesktop.ptr_,
                           this->m_desktopManager.ptr_,
                           (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *)&includeWindows,
                           (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *)&excludeWindows);
      LastError = FilterForDesktop;
      parray = excludeWindows._parray;
      if ( FilterForDesktop < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x129u,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          FilterForDesktop);
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x147u,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          LastError);
LABEL_51:
        if ( parray )
        {
          CoTaskMemFree(parray);
          excludeWindows._parray = 0LL;
        }
        excludeWindows._celem = 0LL;
        excludeWindows._celemCapacity = 0LL;
        if ( includeWindows._parray )
        {
          CoTaskMemFree(includeWindows._parray);
          includeWindows._parray = 0LL;
        }
        includeWindows._celem = 0LL;
        includeWindows._celemCapacity = 0LL;
        goto LABEL_56;
      }
      adjacentDesktopVDThumbnail.ptr_ = 0LL;
      v22 = Microsoft::WRL::ComPtr<IDCompThumbnail>::As<IVirtualDesktopThumbnail>(
              &adjacentDesktopThumbnail,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IVirtualDesktopThumbnail> >)&adjacentDesktopVDThumbnail);
      LastError = v22;
      if ( v22 < 0 )
      {
        v23 = v22;
        v24 = 330;
LABEL_35:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v24,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          v23);
LABEL_50:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&adjacentDesktopVDThumbnail);
        goto LABEL_51;
      }
      v25 = adjacentDesktopVDThumbnail.ptr_->UpdateIncludedWindows(
              adjacentDesktopVDThumbnail.ptr_,
              includeWindows._parray,
              includeWindows._celem,
              parray,
              excludeWindows._celem);
      LastError = v25;
      if ( v25 < 0 )
      {
        v23 = v25;
        v24 = 335;
        goto LABEL_35;
      }
      celem = v14->_celem;
      if ( celem == v14->_celemCapacity
        && (LastError = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                          (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)v14,
                          celem + 1,
                          v26),
            LastError < 0) )
      {
        v24 = 337;
      }
      else
      {
        v28 = v14->_celem + 1;
        v14->_celem = v28;
        v29 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v14->_parray[v28 - 1];
        if ( v29 )
        {
          v29->ptr_ = (IAppLayoutItem *)v17;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v29);
        }
        v30 = v14->_celem;
        if ( v30 != v14->_celemCapacity
          || (LastError = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                            (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)v14,
                            v30 + 1,
                            v26),
              LastError >= 0) )
        {
          v31 = v14->_celem + 1;
          v14->_celem = v31;
          v32 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v14->_parray[v31 - 1];
          if ( v32 )
          {
            v32->ptr_ = (IAppLayoutItem *)adjacentDesktopThumbnail.ptr_;
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v32);
          }
          if ( !this->m_globalTaskbar )
          {
            WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
            if ( !WindowW )
            {
              LastError = -2147467259;
              v34 = 343;
LABEL_44:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v34,
                "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
                LastError);
              goto LABEL_50;
            }
            v35 = (VirtualDesktopGestureWindow::GetTrayBitmapCallbackData *)operator new(0x40uLL, &std::nothrow);
            dwData = v35;
            *(_QWORD *)&m_monitorRect.left = v35;
            if ( v35 )
            {
              v35->data.desktop.ptr_ = 0LL;
              v35->data.bitmap._obj = 0LL;
              v35->spThis.ptr_ = 0LL;
              v35->thumbnailOffset = 0;
              v35->thumbnails = v14;
            }
            else
            {
              dwData = 0LL;
            }
            if ( !dwData )
            {
              LastError = -2147024882;
              v34 = 346;
              goto LABEL_44;
            }
            if ( dwData->spThis.ptr_ != this )
            {
              Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISoftLandingUiaSearch,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITemporaryAppVisual,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>);
              v37 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)dwData->spThis.ptr_;
              dwData->spThis.ptr_ = this;
              if ( v37 )
                Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v37 + 1);
            }
            dwData->thumbnailOffset = dcompPosition->left;
            Microsoft::WRL::ComPtr<IVirtualDesktop>::operator=(&dwData->data.desktop, &adjacentDesktop);
            dwData->data.monitor = this->m_monitor;
            if ( !SendMessageCallbackW(
                    WindowW,
                    0x5C1u,
                    (WPARAM)dwData,
                    0LL,
                    VirtualDesktopGestureWindow::s_GetTrayBitmapResult,
                    (ULONG_PTR)dwData) )
            {
              VirtualDesktopGestureWindow::GetTrayBitmapCallbackData::`scalar deleting destructor'(dwData);
              LastError = wil::details::in1diag3::Return_GetLastError(
                            retaddr,
                            0x162u,
                            "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
                            v38);
              goto LABEL_50;
            }
          }
          *v47 = 1;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&adjacentDesktopVDThumbnail);
          if ( parray )
          {
            CoTaskMemFree(parray);
            parray = 0LL;
            excludeWindows._parray = 0LL;
          }
          excludeWindows._celem = (unsigned __int64)parray;
          excludeWindows._celemCapacity = (unsigned __int64)parray;
          if ( includeWindows._parray != parray )
          {
            CoTaskMemFree(includeWindows._parray);
            includeWindows._parray = parray;
          }
          includeWindows._celem = (unsigned __int64)parray;
          includeWindows._celemCapacity = (unsigned __int64)parray;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&adjacentDesktopThumbnail);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&adjacentDesktopBackground);
LABEL_65:
          LastError = (int)parray;
          goto LABEL_66;
        }
        v24 = 338;
      }
      v23 = LastError;
      goto LABEL_35;
    }
    if ( v12 != -2147316575 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x16Bu,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        v12);
      goto LABEL_66;
    }
    goto LABEL_65;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x136u,
    "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
    v9);
LABEL_67:
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&currentDesktop);
  return (unsigned int)LastError;
}
