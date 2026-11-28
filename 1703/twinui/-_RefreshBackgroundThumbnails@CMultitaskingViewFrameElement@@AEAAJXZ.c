/*
 * XREFs of ?_RefreshBackgroundThumbnails@CMultitaskingViewFrameElement@@AEAAJXZ @ 0x1800D8A20
 * Callers:
 *     ?RefreshBackground@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x1800D8B80 (-RefreshBackground@CMultitaskingViewFrameElement@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x180052EF8 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     ?_GetContentLocation@CMultitaskingViewFrameElement@@AEAA?AUCRect@Geometry@@AEBUtagRECT@@@Z @ 0x1800D8AD4 (-_GetContentLocation@CMultitaskingViewFrameElement@@AEAA-AUCRect@Geometry@@AEBUtagRECT@@@Z.c)
 *     ??4?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D97E8 (--4-$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CreateContentDimmingLayerThumbnail@CMultitaskingViewFrameElement@@AEAAJUCSize@Geometry@@PEAUIDCompThumbnail@@1PEAPEAU4@2@Z @ 0x18032BBE0 (-CreateContentDimmingLayerThumbnail@CMultitaskingViewFrameElement@@AEAAJUCSize@Geometry@@PEAUIDC.c)
 *     ?_CreateDesktopBackgroundThumbnail@CMultitaskingViewFrameElement@@AEAAJAEBUCRect@Geometry@@PEAPEAUIDCompThumbnail@@@Z @ 0x18032C650 (-_CreateDesktopBackgroundThumbnail@CMultitaskingViewFrameElement@@AEAAJAEBUCRect@Geometry@@PEAPE.c)
 *     ?_GetWallpaperSrcRect@CMultitaskingViewFrameElement@@AEAAJAEBUtagRECT@@PEAU2@@Z @ 0x18032C6A8 (-_GetWallpaperSrcRect@CMultitaskingViewFrameElement@@AEAAJAEBUtagRECT@@PEAU2@@Z.c)
 *     ?_SetContentThumbnailRects@CMultitaskingViewFrameElement@@AEAAJPEAUIDCompThumbnail@@0@Z @ 0x18032C750 (-_SetContentThumbnailRects@CMultitaskingViewFrameElement@@AEAAJPEAUIDCompThumbnail@@0@Z.c)
 */

HRESULT __fastcall CMultitaskingViewFrameElement::_RefreshBackgroundThumbnails(CMultitaskingViewFrameElement *this)
{
  Microsoft::WRL::ComPtr<IDCompThumbnail> *p_spDesktopBackgroundThumbnail; // rdi
  IDCompThumbnail *ptr; // rcx
  HWND__ *hwndFrame; // rcx
  const char *v6; // r9
  HRESULT WallpaperSrcRect; // ebx
  unsigned int v8; // edx
  unsigned int v9; // edx
  HRESULT v10; // eax
  IDCompThumbnail *v11; // rbx
  IDCompThumbnail *v12; // rdi
  Geometry::CSize v13; // rdx
  Microsoft::WRL::ComPtr<IDCompThumbnail> spNewThumbnail; // [rsp+30h] [rbp-40h] BYREF
  Geometry::CRect rcBackgroundSource; // [rsp+38h] [rbp-38h] BYREF
  Geometry::CRect rcWindowPos; // [rsp+48h] [rbp-28h] BYREF
  Geometry::CRect result; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]

  p_spDesktopBackgroundThumbnail = &this->_spDesktopBackgroundThumbnail;
  if ( this->_spDesktopBackgroundThumbnail.ptr_ )
  {
    hwndFrame = this->_hwndFrame;
    rcWindowPos = 0LL;
    rcBackgroundSource = 0LL;
    if ( !GetWindowRect(hwndFrame, &rcWindowPos) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               0x325u,
               "shell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
               v6);
    WallpaperSrcRect = CMultitaskingViewFrameElement::_GetWallpaperSrcRect(this, &rcWindowPos, &rcBackgroundSource);
    if ( WallpaperSrcRect < 0 )
    {
      v8 = 806;
      goto LABEL_9;
    }
    if ( !Geometry::operator==(&rcBackgroundSource, &this->_rcBackgroundSource) )
    {
      spNewThumbnail.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spNewThumbnail);
      v10 = CMultitaskingViewFrameElement::_CreateDesktopBackgroundThumbnail(
              this,
              &rcBackgroundSource,
              &spNewThumbnail.ptr_);
      WallpaperSrcRect = v10;
      if ( v10 < 0 )
      {
        v9 = 810;
        goto LABEL_11;
      }
      v10 = spNewThumbnail.ptr_->SetZOrder(spNewThumbnail.ptr_, p_spDesktopBackgroundThumbnail->ptr_, 0);
      WallpaperSrcRect = v10;
      if ( v10 < 0 )
      {
        v9 = 813;
        goto LABEL_11;
      }
      result.left = rcBackgroundSource.left - rcWindowPos.left;
      result.right = rcBackgroundSource.right - rcWindowPos.left;
      result.top = rcBackgroundSource.top - rcWindowPos.top;
      result.bottom = rcBackgroundSource.bottom - rcWindowPos.top;
      v10 = spNewThumbnail.ptr_->SetRect(spNewThumbnail.ptr_, &result, None, 0LL);
      WallpaperSrcRect = v10;
      if ( v10 < 0 )
      {
        v9 = 814;
LABEL_11:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v9,
          "shell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
          v10);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spNewThumbnail);
        return WallpaperSrcRect;
      }
      Microsoft::WRL::ComPtr<IDCompThumbnail>::operator=(p_spDesktopBackgroundThumbnail, &spNewThumbnail);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spNewThumbnail);
    }
  }
  if ( !this->_spContentDimmingLayerThumbnail.ptr_ )
    goto LABEL_3;
  if ( this->_spDesktopElement.ptr_
    && (Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spContentGradientThumbnail),
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spContentDimmingLayerThumbnail),
        v11 = this->_spGradientThumbnailForAnimations.ptr_,
        v12 = this->_spDimmingLayerThumbnailForAnimations.ptr_,
        CMultitaskingViewFrameElement::_GetContentLocation(this, &result, &this->_rcElementPosition),
        WallpaperSrcRect = CMultitaskingViewFrameElement::CreateContentDimmingLayerThumbnail(
                             this,
                             v13,
                             v12,
                             v11,
                             &this->_spContentDimmingLayerThumbnail.ptr_,
                             &this->_spContentGradientThumbnail.ptr_),
        WallpaperSrcRect < 0) )
  {
    v8 = 829;
  }
  else
  {
    WallpaperSrcRect = CMultitaskingViewFrameElement::_SetContentThumbnailRects(
                         this,
                         this->_spContentDimmingLayerThumbnail.ptr_,
                         this->_spContentGradientThumbnail.ptr_);
    if ( WallpaperSrcRect >= 0 )
    {
LABEL_3:
      ptr = this->_spBackgroundDimmingLayerThumbnail.ptr_;
      if ( !ptr )
        return 0;
      WallpaperSrcRect = ptr->SetRect(ptr, &this->_rcElementPosition, None, 0LL);
      if ( WallpaperSrcRect >= 0 )
        return 0;
      v8 = 836;
      goto LABEL_9;
    }
    v8 = 831;
  }
LABEL_9:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v8,
    "shell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
    WallpaperSrcRect);
  return WallpaperSrcRect;
}
