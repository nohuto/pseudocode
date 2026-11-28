/*
 * XREFs of ?SetAppLayout@CDragVisual@@UEAAJPEAUIAppLayout@@PEAUtagRECT@@@Z @ 0x180492200
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18000CD9C (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18006E554 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1800B92AC (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x1800B92D0 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     ??4?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D97E8 (--4-$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800E02DC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800E0370 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x1800F03E4 (-GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F97FC (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetSingleAppFromLayout@@YAJPEAUIAppLayout@@PEAPEAUIImmersiveApplication@@@Z @ 0x180491950 (-GetSingleAppFromLayout@@YAJPEAUIAppLayout@@PEAPEAUIImmersiveApplication@@@Z.c)
 *     ?GetSingleViewFromLayout@AppLayoutHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@@Z @ 0x180491A04 (-GetSingleViewFromLayout@AppLayoutHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@@Z.c)
 *     ?_SetText@CDragVisual@@AEAAXPEBG@Z @ 0x1804944CC (-_SetText@CDragVisual@@AEAAXPEBG@Z.c)
 *     ?_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnailOptions@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180494678 (-_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnai.c)
 *     ?_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z @ 0x180494988 (-_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z.c)
 *     ?GetDragVisualScaledSize@AppLayoutHelpers@@YAXAEBUCRect@Geometry@@W4DEVICE_SCALE_FACTOR@@1AEBUtagSIZE@@PEAU5@@Z @ 0x1804E9CD0 (-GetDragVisualScaledSize@AppLayoutHelpers@@YAXAEBUCRect@Geometry@@W4DEVICE_SCALE_FACTOR@@1AEBUta.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CDragVisual::SetAppLayout(CDragVisual *this, IAppLayout *pAppLayout, tagRECT *sourceArea)
{
  ISwitchThumbnailFactory *ptr; // rcx
  char v7; // r15
  IImmersiveMonitor *v8; // rbx
  _DWORD *v9; // rdx
  _DWORD *v10; // rcx
  int SingleViewFromLayout; // ebx
  HWND__ *hwnd; // rax
  unsigned int v13; // esi
  unsigned int v14; // eax
  int right; // edx
  int left; // r9d
  bool v17; // zf
  DEVICE_SCALE_FACTOR bottom; // edx
  DEVICE_SCALE_FACTOR pointerIdDown; // r8d
  __int64 v20; // rbx
  HRESULT ViewTitle; // eax
  unsigned int v22; // esi
  DragVisualMode *p_ptsDrag; // rsi
  IDragVisualAcc *v24; // rcx
  int v25; // xmm0_4
  HRESULT v26; // eax
  _QWORD *clrBorder; // [rsp+50h] [rbp-49h] BYREF
  unsigned __int8 bBorderOpacity[4]; // [rsp+58h] [rbp-41h] BYREF
  int cxBorderThickness[3]; // [rsp+5Ch] [rbp-3Dh] BYREF
  Geometry::CSize sizeWindowThumbnail; // [rsp+68h] [rbp-31h] BYREF
  int v32; // [rsp+70h] [rbp-29h]
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+78h] [rbp-21h] BYREF
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+80h] [rbp-19h] BYREF
  Geometry::CRect outerFrame; // [rsp+90h] [rbp-9h] OVERLAPPED BYREF
  __int64 v36; // [rsp+A0h] [rbp+7h]
  void *retaddr; // [rsp+F8h] [rbp+5Fh]

  clrBorder = *(_QWORD **)&this->gap30;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&clrBorder);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
    &batch,
    (const Microsoft::WRL::ComPtr<IDCompBatcher> *)&clrBorder,
    &GUID_NULL,
    0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&clrBorder);
  ptr = this->_spThumbnailFactory.ptr_;
  v7 = 1;
  if ( ptr )
  {
    if ( !this->_hwnd
      || ((unsigned int (__fastcall *)(ISwitchThumbnailFactory *, IAppLayout *, __int64))ptr->__vftable[1].WaitForCommitCompletion)(
           ptr,
           pAppLayout,
           4LL) )
    {
      goto LABEL_12;
    }
    clrBorder = 0LL;
    *(_QWORD *)&outerFrame.left = 0LL;
    *(_QWORD *)&outerFrame.right = 0LL;
    v36 = 0LL;
    cxBorderThickness[0] = 0;
    if ( !this->_spCurrentMonitor.ptr_ )
      goto LABEL_10;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&clrBorder);
    if ( (int)GetSingleAppFromLayout(pAppLayout, (IImmersiveApplication **)&clrBorder) >= 0
      && (v8 = this->_spCurrentMonitor.ptr_,
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&outerFrame),
          *(_QWORD *)&outerFrame.right = -1LL,
          v36 = -1LL,
          v8->ConnectObject(v8, (IUnknown *)&outerFrame) >= 0)
      && (*(int (__fastcall **)(_QWORD *, _QWORD, int *))(*clrBorder + 88LL))(
           clrBorder,
           *(_QWORD *)&outerFrame.left,
           cxBorderThickness) >= 0
      && cxBorderThickness[0] )
    {
      v7 = 0;
    }
    else
    {
LABEL_10:
      DestroyWindow(this->_hwnd);
      this->_hwnd = 0LL;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&outerFrame);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&clrBorder);
    if ( v7 )
    {
LABEL_12:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spAppLayout);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spAccessibleObject);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spThumbnailFactory);
      SetRectEmpty(&this->_rcMonitorWorkArea);
      SetRectEmpty(&this->_rcWindow);
    }
  }
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(
    (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spThumbnailFactory,
    (IAppLayoutItem *)pAppLayout);
  if ( !LODWORD(this->_spCachedThumbnailParent.ptr_) && this->_ptsHimetricDown.x == -1 )
  {
    if ( BYTE1(this->_rcInitialRect.top) )
    {
      if ( Geometry::CRect::Contains(&this->_rcThumbnail, (const tagPOINT *)&this->_hwndApp) )
        this->_ptsHimetricDown.x = MulDiv(100, *v9 - *v10, v10[2] - *v10);
      else
        this->_ptsHimetricDown.x = 50;
    }
    else
    {
      this->_ptsHimetricDown.x = BYTE1(this->_rcInitialRect.left) != 0 ? 20 : 80;
    }
  }
  *(_QWORD *)&this->_modeInitial = 0LL;
  spView.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
  SingleViewFromLayout = AppLayoutHelpers::GetSingleViewFromLayout(pAppLayout, &spView.ptr_);
  if ( SingleViewFromLayout < 0 )
    goto LABEL_60;
  hwnd = this->_hwnd;
  if ( !hwnd || !v7 )
    hwnd = ApplicationViewHelpers::GetWindowForView(spView.ptr_);
  *(_QWORD *)&this->_modeInitial = hwnd;
  if ( v7 )
  {
    v13 = 0;
    if ( HIDWORD(this->_spCachedThumbnailParent.ptr_) == 6 || this->_hwnd )
      v13 = 0x4000000;
    if ( this->_hwnd )
    {
      v13 |= 0x800000u;
      if ( *(_QWORD *)&this->_modeInitial )
      {
        clrBorder = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&clrBorder);
        if ( IUnknown_QueryService(
               *(IUnknown **)&this[-1]._scaleFactorTarget,
               &IID_ISplashScreenIconicBitmap,
               &GUID_9cc99a99_3470_4985_8fed_1365cd80b8c4,
               (void **)&clrBorder) >= 0 )
          (*(void (__fastcall **)(_QWORD *, _QWORD))(*clrBorder + 24LL))(clrBorder, *(_QWORD *)&this->_modeInitial);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&clrBorder);
      }
    }
    v14 = LODWORD(this->_spCachedThumbnailParent.ptr_) - 5;
    outerFrame = 0LL;
    if ( v14 <= 1 )
    {
      SingleViewFromLayout = DwmpQueryWindowThumbnailSourceSize(*(_QWORD *)&this->_modeInitial, 0LL, &clrBorder);
      outerFrame.left = 0;
      *(_QWORD *)&outerFrame.right = clrBorder;
      sizeWindowThumbnail = 0LL;
      outerFrame.top = 0;
    }
    else
    {
      SingleViewFromLayout = spView.ptr_->GetExtendedFramePosition(spView.ptr_, &outerFrame);
    }
    if ( SingleViewFromLayout < 0 )
      goto LABEL_60;
    if ( Geometry::CRect::IsEmpty(&outerFrame) )
    {
      SingleViewFromLayout = -2147019873;
LABEL_60:
      v22 = SingleViewFromLayout;
      goto LABEL_61;
    }
    right = outerFrame.right;
    left = outerFrame.left;
    v17 = HIDWORD(this->_spCachedThumbnailParent.ptr_) == 4;
    LODWORD(clrBorder) = outerFrame.right - outerFrame.left;
    HIDWORD(clrBorder) = outerFrame.bottom - outerFrame.top;
    if ( !v17 && (v13 & 0x800000) == 0 )
    {
      bottom = this->_rcInitialRect.bottom;
      cxBorderThickness[0] = outerFrame.right - outerFrame.left;
      pointerIdDown = this->_pointerIdDown;
      cxBorderThickness[1] = outerFrame.bottom - outerFrame.top;
      AppLayoutHelpers::GetDragVisualScaledSize(
        (const Geometry::CRect *)&this->_ptsDragStart,
        bottom,
        pointerIdDown,
        (const tagSIZE *)cxBorderThickness,
        (tagSIZE *)&clrBorder);
      right = outerFrame.right;
      left = outerFrame.left;
    }
    v20 = *(_QWORD *)&this->gap30;
    sizeWindowThumbnail.cy = outerFrame.bottom - outerFrame.top;
    clrBorder = 0LL;
    sizeWindowThumbnail.cx = right - left;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spAppLayout);
    SingleViewFromLayout = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, Geometry::CSize *, tagRECT *, GUID *, Microsoft::WRL::ComPtr<IAppLayout> *))(*(_QWORD *)v20 + 64LL))(
                             v20,
                             0LL,
                             *(_QWORD *)&this->_modeInitial,
                             v13,
                             &sizeWindowThumbnail,
                             sourceArea,
                             &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                             &this->_spAppLayout);
    if ( SingleViewFromLayout >= 0 )
    {
      if ( this->_spAccessibleObject.ptr_ )
        ((void (__fastcall *)(IAppLayout *, Geometry::CRect *, _QWORD, _QWORD))this->_spAppLayout.ptr_->GetLayoutEnv)(
          this->_spAppLayout.ptr_,
          &outerFrame,
          0LL,
          0LL);
      else
        Microsoft::WRL::ComPtr<IDCompThumbnail>::operator=(
          (Microsoft::WRL::ComPtr<IDCompThumbnail> *)&this->_spAccessibleObject,
          (const Microsoft::WRL::ComPtr<IDCompThumbnail> *)&this->_spAppLayout);
      this->_rcMonitorWorkArea = outerFrame;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&clrBorder);
  }
  if ( SingleViewFromLayout < 0 )
    goto LABEL_60;
  *(_QWORD *)&outerFrame.left = 0LL;
  *(_QWORD *)&outerFrame.right = 0LL;
  v36 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&outerFrame);
  *(_QWORD *)&outerFrame.right = -1LL;
  v36 = -1LL;
  ViewTitle = ApplicationViewHelpers::GetViewTitle(spView.ptr_, (wchar_t **)&outerFrame);
  v22 = ViewTitle;
  if ( ViewTitle >= 0 )
  {
    p_ptsDrag = (DragVisualMode *)&this[-1]._ptsDrag;
    CDragVisual::_SetText((CDragVisual *)((char *)this - 16), *(const wchar_t **)&outerFrame.left);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&outerFrame);
    if ( v7 )
    {
      if ( !*((_BYTE *)p_ptsDrag + 269) )
        CDragVisual::_UpdateThumbnailRect((CDragVisual *)((char *)this - 16), p_ptsDrag[35]);
      if ( BYTE1(this->_rcInitialRect.top) && HIDWORD(this->_spCachedThumbnailParent.ptr_) == 4 )
        ((void (__fastcall *)(IDragVisualAcc *, Geometry::CRect *, _QWORD, _QWORD))this->_spAccessibleObject.ptr_->UpdateItem)(
          this->_spAccessibleObject.ptr_,
          &this->_rcWindow,
          0LL,
          0LL);
      (*(void (__fastcall **)(_QWORD, int *, _QWORD **, unsigned __int8 *))(**(_QWORD **)&this->gap30 + 120LL))(
        *(_QWORD *)&this->gap30,
        cxBorderThickness,
        &clrBorder,
        bBorderOpacity);
      v24 = this->_spAccessibleObject.ptr_;
      outerFrame.left = cxBorderThickness[0];
      outerFrame.top = (int)clrBorder;
      sizeWindowThumbnail.cy = 0;
      sizeWindowThumbnail.cx = 0;
      *(float *)&v25 = (double)bBorderOpacity[0] / 255.0;
      outerFrame.right = v25;
      v32 = 0;
      v26 = ((__int64 (__fastcall *)(IDragVisualAcc *, Geometry::CSize *, Geometry::CRect *))v24->__vftable[1].UpdateBoundingRect)(
              v24,
              &sizeWindowThumbnail,
              &outerFrame);
      if ( v26 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x2DDu,
          "shell\\twinui\\windowarrangementvisuals\\lib\\dragvisual.cpp",
          v26);
      CDragVisual::_UpdateThumbnail((CDragVisual *)((char *)this - 16), None, Telemetry, None, 0LL);
    }
    goto LABEL_60;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x2BEu,
    "shell\\twinui\\windowarrangementvisuals\\lib\\dragvisual.cpp",
    ViewTitle);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&outerFrame);
LABEL_61:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch);
  return v22;
}
