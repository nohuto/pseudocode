/*
 * XREFs of ?_CreateBackgroundVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z @ 0x1803307E0
 * Callers:
 *     ?v_LayoutChildren@CVirtualDesktopItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1803311F0 (-v_LayoutChildren@CVirtualDesktopItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationSt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDCompThumbnail@@AEBUtagRECT@@PEBUtagSIZE@@PEAPEAU3@@Z @ 0x18032BE20 (-CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDC.c)
 *     ?_CalcSuperthumbnailRect@CVirtualDesktopItemElement@@IEAA?AUCRect@Geometry@@AEBUtagRECT@@@Z @ 0x180330720 (-_CalcSuperthumbnailRect@CVirtualDesktopItemElement@@IEAA-AUCRect@Geometry@@AEBUtagRECT@@@Z.c)
 *     ?_UpdateDesktopThumbnailWindows@CVirtualDesktopItemElement@@IEAAJXZ @ 0x180330EE0 (-_UpdateDesktopThumbnailWindows@CVirtualDesktopItemElement@@IEAAJXZ.c)
 *     ?_UpdateThumbnailBorder@CVirtualDesktopItemElement@@IEAAXXZ @ 0x1803310D4 (-_UpdateThumbnailBorder@CVirtualDesktopItemElement@@IEAAXXZ.c)
 */

__int64 __fastcall CVirtualDesktopItemElement::_CreateBackgroundVisual(
        CVirtualDesktopItemElement *this,
        const Geometry::CSize *size)
{
  Microsoft::WRL::ComPtr<IDCompThumbnail> *ppResult; // rsi
  HRESULT DesktopBackgroundThumbnail; // ebx
  unsigned int v6; // edx
  int cx; // eax
  Geometry::CRect *v8; // rax
  tagRECT rcBackgroundSource; // xmm0
  ISwitchThumbnailFactory *ptr; // rbx
  int v11; // edx
  _BOOL8 v12; // r8
  _BOOL8 v13; // r8
  HRESULT updated; // eax
  tagRECT rcBackground; // [rsp+40h] [rbp-30h] BYREF
  Geometry::CSize superthumbnailSize; // [rsp+50h] [rbp-20h] BYREF
  Geometry::CRect result; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]

  ppResult = &this->_spDesktopBackground;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spDesktopBackground);
  DesktopBackgroundThumbnail = DCompThumbnailHelpers::CreateDesktopBackgroundThumbnail(
                                 this->_spThumbnailFactory.ptr_,
                                 this->_spShrinkableVisual.ptr_,
                                 &this->_rcBackgroundSource,
                                 size,
                                 &ppResult->ptr_);
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v6 = 266;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v6,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
      DesktopBackgroundThumbnail);
    return (unsigned int)DesktopBackgroundThumbnail;
  }
  CVirtualDesktopItemElement::_UpdateThumbnailBorder(this);
  cx = size->cx;
  rcBackground.left = 0;
  rcBackground.top = 0;
  rcBackground.right = cx;
  rcBackground.bottom = size->cy;
  v8 = CVirtualDesktopItemElement::_CalcSuperthumbnailRect(this, &result, &rcBackground);
  rcBackgroundSource = (tagRECT)this->_rcBackgroundSource;
  ptr = this->_spThumbnailFactory.ptr_;
  v11 = v8->bottom - v8->top;
  superthumbnailSize.cx = v8->right - v8->left;
  superthumbnailSize.cy = v11;
  rcBackground = rcBackgroundSource;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spBackground);
  DesktopBackgroundThumbnail = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, IDCompThumbnail *, Geometry::CSize *, tagRECT *, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))ptr->CreateVirtualDesktopThumbnail)(
                                 ptr,
                                 this->_spShrinkableVisual.ptr_,
                                 &superthumbnailSize,
                                 &rcBackground,
                                 &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                                 &this->_spBackground);
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v6 = 270;
    goto LABEL_3;
  }
  LOBYTE(v12) = 1;
  DesktopBackgroundThumbnail = this->_spBackground.ptr_->SetZOrder(this->_spBackground.ptr_, 0LL, v12);
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v6 = 272;
    goto LABEL_3;
  }
  LOBYTE(v13) = 1;
  DesktopBackgroundThumbnail = ppResult->ptr_->SetZOrder(ppResult->ptr_, 0LL, v13);
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v6 = 273;
    goto LABEL_3;
  }
  this->_sizeBackgroundVisual = *size;
  updated = CVirtualDesktopItemElement::_UpdateDesktopThumbnailWindows(this);
  DesktopBackgroundThumbnail = updated;
  if ( updated < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x114u,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
      updated);
  return (unsigned int)DesktopBackgroundThumbnail;
}
