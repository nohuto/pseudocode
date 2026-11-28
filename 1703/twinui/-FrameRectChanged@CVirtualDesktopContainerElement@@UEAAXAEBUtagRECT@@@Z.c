/*
 * XREFs of ?FrameRectChanged@CVirtualDesktopContainerElement@@UEAAXAEBUtagRECT@@@Z @ 0x18033C720
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x180052EF8 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E89D8 (-_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIVirtualDesktopItemElement@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopItemElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x18033BFB4 (--$As@UIVirtualDesktopItemElement@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$.c)
 */

void __fastcall CVirtualDesktopContainerElement::FrameRectChanged(
        CVirtualDesktopContainerElement *this,
        const tagRECT *rcFrame)
{
  Geometry::CRect *p_celemCapacity; // r14
  int top; // r9d
  int right; // r10d
  int bottom; // r11d
  int v7; // r8d
  int v8; // r9d
  int v9; // r10d
  int v10; // r11d
  IMultitaskingViewElement **v11; // rbx
  IMultitaskingViewElement **v12; // rsi
  HRESULT v13; // eax
  Geometry::CRect y; // [rsp+20h] [rbp-10h] BYREF
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<IVirtualDesktopItemElement> spDesktopElement; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> element; // [rsp+58h] [rbp+28h] BYREF

  p_celemCapacity = (Geometry::CRect *)&this->_rgChildElements._celemCapacity;
  top = rcFrame->top;
  right = rcFrame->right;
  bottom = rcFrame->bottom;
  y.left = rcFrame->left;
  y.top = top;
  y.right = right;
  y.bottom = bottom;
  if ( !Geometry::operator==((const Geometry::CRect *)&this->_rgChildElements._celemCapacity, &y) )
  {
    y.left = v7;
    y.top = v8;
    y.right = v9;
    y.bottom = v10;
    *p_celemCapacity = y;
    v11 = *(IMultitaskingViewElement ***)&this->_metrics.scrollMetrics.scrollButtonMetrics.disabledMetrics.clrPlate;
    v12 = &v11[*(_QWORD *)&this->_metrics.scrollMetrics.scrollButtonMetrics.disabledMetrics.plateOpacity.highContrastOpacity];
    while ( v11 != v12 )
    {
      element.ptr_ = *v11;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&element);
      spDesktopElement.ptr_ = 0LL;
      v13 = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IVirtualDesktopItemElement>(
              &element,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IVirtualDesktopItemElement> >)&spDesktopElement);
      if ( v13 >= 0 )
        spDesktopElement.ptr_->SetBackgroundSourceRect(spDesktopElement.ptr_, p_celemCapacity);
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x156u,
          "shell\\twinui\\multitaskingview\\lib\\virtualdesktopcontainerelement.cpp",
          v13);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDesktopElement);
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&element);
      ++v11;
    }
    CMultitaskingViewElementBase::_LayoutChildren((CVirtualDesktopContainerElement *)((char *)this - 208), None, 0LL);
  }
}
