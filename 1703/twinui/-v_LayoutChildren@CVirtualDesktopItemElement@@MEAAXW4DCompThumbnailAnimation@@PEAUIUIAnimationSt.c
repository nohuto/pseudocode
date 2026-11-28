/*
 * XREFs of ?v_LayoutChildren@CVirtualDesktopItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1803311F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800A9DE8 (-IsBiDiLocale@@YAHK@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800E02DC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800E0370 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F97FC (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     GetThreadUILanguage_0 @ 0x180121420 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?v_LayoutChildren@CShrinkButtonElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801868D0 (-v_LayoutChildren@CShrinkButtonElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboa.c)
 *     ?_CalcSuperthumbnailRect@CVirtualDesktopItemElement@@IEAA?AUCRect@Geometry@@AEBUtagRECT@@@Z @ 0x180330720 (-_CalcSuperthumbnailRect@CVirtualDesktopItemElement@@IEAA-AUCRect@Geometry@@AEBUtagRECT@@@Z.c)
 *     ?_CreateBackgroundVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z @ 0x1803307E0 (-_CreateBackgroundVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z.c)
 *     ?_CreateBorderVisual@CVirtualDesktopItemElement@@IEAAJXZ @ 0x1803309A0 (-_CreateBorderVisual@CVirtualDesktopItemElement@@IEAAJXZ.c)
 *     ?_CreateOverlayVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z @ 0x180330A48 (-_CreateOverlayVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z.c)
 */

void __fastcall CVirtualDesktopItemElement::v_LayoutChildren(
        CVirtualDesktopItemElement *this,
        unsigned int animation,
        IUIAnimationStoryboardEventHandler2 *pCallback)
{
  int v6; // eax
  int v7; // r8d
  int v8; // edx
  bool v9; // zf
  IDCompThumbnail *ptr; // rdi
  IDCompThumbnail_vtbl *v11; // rbx
  Geometry::CRect *v12; // rax
  IDCompThumbnail *v13; // rcx
  IDCompThumbnail *v14; // rcx
  int v15; // eax
  int v16; // ecx
  IDCompThumbnail *v17; // rcx
  int cyTopHeight; // ecx
  int v19; // eax
  int v20; // ecx
  LANGID ThreadUILanguage_0; // ax
  int v22; // ecx
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+30h] [rbp-19h] BYREF
  Geometry::CRect v24; // [rsp+40h] [rbp-9h] BYREF
  Geometry::CRect rcCloseButton; // [rsp+50h] [rbp+7h] BYREF
  Geometry::CRect rcThumbnail; // [rsp+60h] [rbp+17h] BYREF
  Geometry::CRect rcOverlayVisual; // [rsp+70h] [rbp+27h] BYREF

  *(_QWORD *)&v24.left = this->_spThumbnailFactory.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v24);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
    &batch,
    (const Microsoft::WRL::ComPtr<IDCompBatcher> *)&v24,
    &GUID_NULL,
    0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&v24);
  CShrinkButtonElement::v_LayoutChildren(this, animation, pCallback);
  v6 = this->_rcElementPosition.bottom - this->_rcElementPosition.top;
  v7 = v6 - this->_metrics.desktopThumbnailHeight;
  v8 = this->_rcElementPosition.right - this->_rcElementPosition.left;
  rcThumbnail.left = 0;
  v9 = this->_spBackground.ptr_ == 0LL;
  rcThumbnail.right = v8;
  rcThumbnail.bottom = v6;
  rcThumbnail.top = v7;
  if ( v9
    || !this->_spDesktopBackground.ptr_
    || v8 != this->_sizeBackgroundVisual.cx
    || v6 - v7 != this->_sizeBackgroundVisual.cy )
  {
    v24.left = v8;
    v24.top = v6 - v7;
    CVirtualDesktopItemElement::_CreateBackgroundVisual(this, (const Geometry::CSize *)&v24);
  }
  if ( !this->_spBorderVisual.ptr_ )
    CVirtualDesktopItemElement::_CreateBorderVisual(this);
  ptr = this->_spBackground.ptr_;
  if ( ptr )
  {
    v11 = ptr->__vftable;
    v12 = CVirtualDesktopItemElement::_CalcSuperthumbnailRect(this, &v24, &rcThumbnail);
    v11->SetRect(ptr, v12, None, 0LL);
  }
  v13 = this->_spDesktopBackground.ptr_;
  if ( v13 )
    v13->SetRect(v13, &rcThumbnail, None, 0LL);
  v14 = this->_spBorderVisual.ptr_;
  if ( v14 )
    v14->SetRect(v14, &rcThumbnail, None, 0LL);
  v15 = this->_rcElementPosition.right - this->_rcElementPosition.left;
  v16 = this->_rcElementPosition.bottom - this->_rcElementPosition.top;
  rcOverlayVisual.left = 0;
  rcOverlayVisual.top = 0;
  v24.left = v15;
  v24.top = v16;
  rcOverlayVisual.right = v15;
  rcOverlayVisual.bottom = v16;
  if ( v15 != this->_sizeOverlayVisual.cx || v16 != this->_sizeOverlayVisual.cy )
    CVirtualDesktopItemElement::_CreateOverlayVisual(this, (const Geometry::CSize *)&v24);
  v17 = this->_spOverlayVisual.ptr_;
  if ( v17 )
    v17->SetRect(v17, &rcOverlayVisual, None, 0LL);
  cyTopHeight = this->_metrics.closeButtonMargins.cyTopHeight;
  rcCloseButton.right = this->_rcElementPosition.right
                      - this->_metrics.closeButtonMargins.cxRightWidth
                      - this->_rcElementPosition.left;
  v19 = rcCloseButton.right - this->_metrics.closeButtonMetrics.buttonSize.cx;
  rcCloseButton.top = cyTopHeight;
  v20 = this->_metrics.closeButtonMetrics.buttonSize.cy + cyTopHeight;
  rcCloseButton.left = v19;
  rcCloseButton.bottom = v20;
  ThreadUILanguage_0 = GetThreadUILanguage_0();
  if ( (unsigned int)IsBiDiLocale(ThreadUILanguage_0) )
  {
    v22 = this->_rcElementPosition.right - this->_rcElementPosition.left - rcCloseButton.left;
    rcCloseButton.left = this->_rcElementPosition.right - this->_rcElementPosition.left - rcCloseButton.right;
    rcCloseButton.right = v22;
  }
  this->_spCloseButton.ptr_->SetPosition(this->_spCloseButton.ptr_, &rcCloseButton);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch);
}
