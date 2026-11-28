/*
 * XREFs of ?CreateAdjacentDesktop@VirtualDesktopGestureWindow@@AEAAJPEA_NIUtagRECT@@@Z @ 0x18044DEE4
 * Callers:
 *     ?CreateAdjacentDesktop@VirtualDesktopGestureContext@@AEAAJPEA_NIH@Z @ 0x18044DE00 (-CreateAdjacentDesktop@VirtualDesktopGestureContext@@AEAAJPEA_NIH@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180021198 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180021210 (--4-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003F140 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?GetFilterForDesktop@VirtualDesktopHelpers@@YAJPEAUIVirtualDesktop@@PEAUIVirtualDesktopManagerInternal@@AEAV?$CCoSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@@2@Z @ 0x1802E98A8 (-GetFilterForDesktop@VirtualDesktopHelpers@@YAJPEAUIVirtualDesktop@@PEAUIVirtualDesktopManagerIn.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802EE60C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ??$As@UIVirtualDesktopThumbnail@@@?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopThumbnail@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803028A8 (--$As@UIVirtualDesktopThumbnail@@@-$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V.c)
 *     ??_GGetTrayBitmapCallbackData@VirtualDesktopGestureWindow@@QEAAPEAXI@Z @ 0x18044D6A8 (--_GGetTrayBitmapCallbackData@VirtualDesktopGestureWindow@@QEAAPEAXI@Z.c)
 *     ?MakeBackgroundThumbnail@VirtualDesktopGestureWindow@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@@@PEAPEAUIDCompThumbnail@@@Z @ 0x18044F4B4 (-MakeBackgroundThumbnail@VirtualDesktopGestureWindow@@AEAAJAEAV-$CCoSimpleArray@V-$ComPtr@UIDCom.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall VirtualDesktopGestureWindow::CreateAdjacentDesktop(
        VirtualDesktopGestureWindow *this,
        bool *createdDesktop,
        unsigned int direction,
        tagRECT *dcompPosition)
{
  HWND__ **v7; // r12
  IVirtualDesktopManagerInternal *ptr; // rbx
  HRESULT v9; // eax
  HRESULT LastError; // edi
  IVirtualDesktopManagerInternal *v11; // rbx
  HRESULT v12; // eax
  __int64 v13; // rsi
  CCoSimpleArray<Microsoft::WRL::ComPtr<IDCompThumbnail>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IDCompThumbnail> > > *v14; // rsi
  HRESULT BackgroundThumbnail; // eax
  unsigned int v16; // edx
  IDCompThumbnail *v17; // rbx
  ISwitchThumbnailFactory *v18; // rdi
  HRESULT v19; // eax
  unsigned int v20; // edx
  HRESULT FilterForDesktop; // eax
  HWND__ **parray; // r15
  int v23; // eax
  HRESULT v24; // r9d
  unsigned int v25; // edx
  int v26; // eax
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> *v27; // r8
  unsigned __int64 celem; // rdx
  __int64 v29; // rcx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v30; // rcx
  unsigned __int64 v31; // rdx
  __int64 v32; // rcx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v33; // rcx
  HWND WindowW; // rdi
  unsigned int v35; // edx
  VirtualDesktopGestureWindow::GetTrayBitmapCallbackData *dwData; // rbx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown> *v37; // rcx
  const char *v38; // r9
  Microsoft::WRL::ComPtr<IDCompThumbnail> adjacentDesktopThumbnail; // [rsp+40h] [rbp-79h] BYREF
  Microsoft::WRL::ComPtr<IDCompThumbnail> adjacentDesktopBackground; // [rsp+48h] [rbp-71h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktop> adjacentDesktop; // [rsp+50h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopThumbnail> adjacentDesktopVDThumbnail; // [rsp+58h] [rbp-61h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktop> currentDesktop; // [rsp+60h] [rbp-59h] BYREF
  CCoSimpleArray<HWND__ *,4294967294,CSimpleArrayStandardCompareHelper<HWND__ *> > excludeWindows; // [rsp+68h] [rbp-51h] BYREF
  CCoSimpleArray<HWND__ *,4294967294,CSimpleArrayStandardCompareHelper<HWND__ *> > includeWindows; // [rsp+88h] [rbp-31h] BYREF
  bool *v47; // [rsp+A8h] [rbp-11h]
  __int64 v48; // [rsp+B0h] [rbp-9h]
  VirtualDesktopGestureWindow::GetTrayBitmapCallbackData *v49; // [rsp+B8h] [rbp-1h]
  Geometry::CRect m_monitorRect; // [rsp+C0h] [rbp+7h] BYREF
  void *retaddr; // [rsp+118h] [rbp+5Fh]

  v48 = -2LL;
  v47 = createdDesktop;
  LODWORD(v7) = 0;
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
      v13 = 64LL;
      if ( direction != 3 )
        v13 = 96LL;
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
LABEL_58:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&adjacentDesktopBackground);
LABEL_67:
        Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&adjacentDesktop);
        goto LABEL_68;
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
LABEL_57:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&adjacentDesktopThumbnail);
        goto LABEL_58;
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
        parray = includeWindows._parray;
        v7 = excludeWindows._parray;
LABEL_52:
        if ( v7 )
        {
          CoTaskMemFree(v7);
          excludeWindows._parray = 0LL;
        }
        excludeWindows._celem = 0LL;
        excludeWindows._celemCapacity = 0LL;
        if ( parray )
        {
          CoTaskMemFree(parray);
          includeWindows._parray = 0LL;
        }
        includeWindows._celem = 0LL;
        includeWindows._celemCapacity = 0LL;
        goto LABEL_57;
      }
      adjacentDesktopVDThumbnail.ptr_ = 0LL;
      v23 = Microsoft::WRL::ComPtr<IDCompThumbnail>::As<IVirtualDesktopThumbnail>(
              &adjacentDesktopThumbnail,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IVirtualDesktopThumbnail> >)&adjacentDesktopVDThumbnail);
      LastError = v23;
      parray = includeWindows._parray;
      v7 = excludeWindows._parray;
      if ( v23 < 0 )
      {
        v24 = v23;
        v25 = 330;
LABEL_35:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v25,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          v24);
LABEL_51:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&adjacentDesktopVDThumbnail);
        goto LABEL_52;
      }
      v26 = adjacentDesktopVDThumbnail.ptr_->UpdateIncludedWindows(
              adjacentDesktopVDThumbnail.ptr_,
              includeWindows._parray,
              includeWindows._celem,
              excludeWindows._parray,
              excludeWindows._celem);
      LastError = v26;
      if ( v26 < 0 )
      {
        v24 = v26;
        v25 = 335;
        goto LABEL_35;
      }
      celem = v14->_celem;
      if ( celem == v14->_celemCapacity
        && (LastError = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                          (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)v14,
                          celem + 1,
                          v27),
            LastError < 0) )
      {
        v25 = 337;
      }
      else
      {
        v29 = v14->_celem + 1;
        v14->_celem = v29;
        v30 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v14->_parray[v29 - 1];
        if ( v30 )
        {
          v30->ptr_ = (IAppLayoutItem *)v17;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v30);
        }
        v31 = v14->_celem;
        if ( v31 != v14->_celemCapacity
          || (LastError = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                            (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)v14,
                            v31 + 1,
                            v27),
              LastError >= 0) )
        {
          v32 = v14->_celem + 1;
          v14->_celem = v32;
          v33 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v14->_parray[v32 - 1];
          if ( v33 )
          {
            v33->ptr_ = (IAppLayoutItem *)adjacentDesktopThumbnail.ptr_;
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v33);
          }
          if ( !this->m_globalTaskbar )
          {
            WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
            if ( !WindowW )
            {
              LastError = -2147467259;
              v35 = 343;
LABEL_44:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v35,
                "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
                LastError);
              goto LABEL_51;
            }
            dwData = (VirtualDesktopGestureWindow::GetTrayBitmapCallbackData *)operator new(0x40uLL, &std::nothrow);
            v49 = dwData;
            if ( dwData )
            {
              dwData->data.desktop.ptr_ = 0LL;
              dwData->data.bitmap._obj = 0LL;
              dwData->spThis.ptr_ = 0LL;
              dwData->thumbnailOffset = 0;
              dwData->thumbnails = v14;
            }
            else
            {
              dwData = 0LL;
            }
            if ( !dwData )
            {
              LastError = -2147024882;
              v35 = 346;
              goto LABEL_44;
            }
            if ( dwData->spThis.ptr_ != this )
            {
              _InterlockedIncrement(&this->refcount_);
              v37 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown> *)dwData->spThis.ptr_;
              dwData->spThis.ptr_ = this;
              if ( v37 )
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v37 + 1);
              v7 = excludeWindows._parray;
              parray = includeWindows._parray;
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
              goto LABEL_51;
            }
          }
          *v47 = 1;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&adjacentDesktopVDThumbnail);
          if ( v7 )
          {
            CoTaskMemFree(v7);
            v7 = 0LL;
            excludeWindows._parray = 0LL;
          }
          excludeWindows._celem = (unsigned __int64)v7;
          excludeWindows._celemCapacity = (unsigned __int64)v7;
          if ( parray )
          {
            CoTaskMemFree(parray);
            includeWindows._parray = v7;
          }
          includeWindows._celem = (unsigned __int64)v7;
          includeWindows._celemCapacity = (unsigned __int64)v7;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&adjacentDesktopThumbnail);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&adjacentDesktopBackground);
LABEL_66:
          LastError = (int)v7;
          goto LABEL_67;
        }
        v25 = 338;
      }
      v24 = LastError;
      goto LABEL_35;
    }
    if ( v12 != -2147316575 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x16Bu,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        v12);
      goto LABEL_67;
    }
    goto LABEL_66;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x136u,
    "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
    v9);
LABEL_68:
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&currentDesktop);
  return (unsigned int)LastError;
}
