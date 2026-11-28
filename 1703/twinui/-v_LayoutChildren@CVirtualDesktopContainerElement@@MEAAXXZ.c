/*
 * XREFs of ?v_LayoutChildren@CVirtualDesktopContainerElement@@MEAAXXZ @ 0x18033DB80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800A9DE8 (-IsBiDiLocale@@YAHK@Z.c)
 *     ??$As@UIScrollViewer@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIScrollViewer@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D9A2C (--$As@UIScrollViewer@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800E02DC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800E0370 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F97FC (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     GetThreadUILanguage_0 @ 0x180121420 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CalcWidthForDesktopCount@CVirtualDesktopContainerElement@@IEAAHH@Z @ 0x18033C580 (-CalcWidthForDesktopCount@CVirtualDesktopContainerElement@@IEAAHH@Z.c)
 */

void __fastcall CVirtualDesktopContainerElement::v_LayoutChildren(CVirtualDesktopContainerElement *this)
{
  int top; // edx
  IDCompThumbnail *ptr; // rcx
  IMultitaskingViewElement_vtbl *v4; // rax
  int bottom; // r8d
  int right; // edx
  int v7; // r8d
  int v8; // edx
  unsigned int desktopThumbnailHeight; // ecx
  int v10; // eax
  unsigned int cxItemSpacing; // ecx
  int left; // r8d
  int v13; // r14d
  __int64 v14; // kr00_8
  LANGID ThreadUILanguage_0; // ax
  int v16; // ebx
  int v17; // eax
  int v18; // eax
  int v19; // ecx
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *parray; // rsi
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *v21; // r15
  IMultitaskingViewElement *v22; // rbx
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spDesktopElement; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IScrollViewer> spScrollViewer; // [rsp+38h] [rbp-48h] BYREF
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+40h] [rbp-40h] BYREF
  Geometry::CRect rcNextItem; // [rsp+50h] [rbp-30h] BYREF
  Geometry::CRect rcItemLayout; // [rsp+60h] [rbp-20h] BYREF

  if ( this->_rgDesktopElements._celem )
  {
    spDesktopElement.ptr_ = (IMultitaskingViewElement *)this->_spThumbnailFactory.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spDesktopElement);
    DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
      &batch,
      (const Microsoft::WRL::ComPtr<IDCompBatcher> *)&spDesktopElement,
      &GUID_NULL,
      0LL);
    Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&spDesktopElement);
    top = this->_rcElementPosition.top;
    ptr = this->_spThumbnail.ptr_;
    rcNextItem.left = this->_rcElementPosition.left;
    rcNextItem.right = rcNextItem.left + 1;
    rcNextItem.top = top;
    rcNextItem.bottom = top + 1;
    ptr->SetRect(ptr, &rcNextItem, None, 0LL);
    v4 = this->_rgDesktopElements._parray->ptr_->__vftable;
    if ( this->_rgDesktopElements._celem == 1 )
    {
      ((void (*)(void))v4->Hide)();
    }
    else
    {
      ((void (*)(void))v4->Show)();
      this->GetVisibleRect(
        &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IScrollableElement,Microsoft::WRL::Details::Nil>,1,0>,
        &rcItemLayout);
      InflateRect(&rcItemLayout, -this->_metrics.outerBorderThickness, 0);
      rcItemLayout.left += this->_metrics.layoutMargins.cxLeftWidth;
      rcItemLayout.right -= this->_metrics.layoutMargins.cxRightWidth;
      bottom = this->_rcFrame.bottom;
      right = this->_rcFrame.right;
      rcItemLayout.top += this->_metrics.layoutMargins.cyTopHeight;
      v7 = bottom - this->_rcFrame.top;
      v8 = right - this->_rcFrame.left;
      desktopThumbnailHeight = this->_metrics.desktopThumbnailHeight;
      rcItemLayout.bottom -= this->_metrics.layoutMargins.cyBottomHeight;
      v10 = MulDiv(desktopThumbnailHeight, v8, v7);
      cxItemSpacing = this->_metrics.cxItemSpacing;
      left = rcItemLayout.left;
      v13 = cxItemSpacing + v10;
      v14 = (int)(LODWORD(this->_rgDesktopElements._celem) * (cxItemSpacing + v10) - cxItemSpacing);
      rcNextItem.top = rcItemLayout.top;
      if ( (int)((rcItemLayout.right - rcItemLayout.left) / 2 - v14 / 2 + rcItemLayout.left) > rcItemLayout.left )
        left = (rcItemLayout.right - rcItemLayout.left) / 2 - v14 / 2 + rcItemLayout.left;
      rcNextItem.left = left;
      rcNextItem.right = left + v10;
      rcNextItem.bottom = rcItemLayout.bottom;
      ThreadUILanguage_0 = GetThreadUILanguage_0();
      if ( (unsigned int)IsBiDiLocale(ThreadUILanguage_0) )
      {
        v16 = rcNextItem.left - this->_metrics.outerBorderThickness;
        v17 = CVirtualDesktopContainerElement::CalcWidthForDesktopCount(this, this->_rgDesktopElements._celem);
        v18 = v16 + v16 + v17 - rcNextItem.right;
        v19 = v18 - rcNextItem.left;
        rcNextItem.left = v18;
        rcNextItem.right += v19;
        v13 = -v13;
      }
      parray = this->_rgDesktopElements._parray;
      v21 = &parray[this->_rgDesktopElements._celem];
      while ( parray != v21 )
      {
        spDesktopElement.ptr_ = parray->ptr_;
        v22 = spDesktopElement.ptr_;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spDesktopElement);
        v22->SetPosition(v22, &rcNextItem);
        rcNextItem.left += v13;
        rcNextItem.right += v13;
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spDesktopElement);
        ++parray;
      }
    }
    spScrollViewer.ptr_ = 0LL;
    if ( this->_spParentElement.ptr_ )
    {
      if ( Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IScrollViewer>(
             &this->_spParentElement,
             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IScrollViewer> >)&spScrollViewer) >= 0 )
        spScrollViewer.ptr_->UpdateViewport(spScrollViewer.ptr_);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spScrollViewer);
    DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch);
  }
}
