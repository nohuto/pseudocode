/*
 * XREFs of ?FrameRectChanged@CVirtualDesktopContainerElement@@UEAAXAEBUtagRECT@@@Z @ 0x180310150
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x180052C0C (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800BFFC4 (-_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3AC8 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIVirtualDesktopItemElement@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopItemElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x18030F984 (--$As@UIVirtualDesktopItemElement@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$.c)
 */

void __fastcall CVirtualDesktopContainerElement::FrameRectChanged(
        CVirtualDesktopContainerElement *this,
        const tagRECT *rcFrame)
{
  Geometry::CRect *p_parrayT; // r14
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

  p_parrayT = (Geometry::CRect *)&this->_rgChildElements._parrayT;
  top = rcFrame->top;
  right = rcFrame->right;
  bottom = rcFrame->bottom;
  y.left = rcFrame->left;
  y.top = top;
  y.right = right;
  y.bottom = bottom;
  if ( !Geometry::operator==((const Geometry::CRect *)&this->_rgChildElements._parrayT, &y) )
  {
    y.left = v7;
    y.top = v8;
    y.right = v9;
    y.bottom = v10;
    *p_parrayT = y;
    v11 = *(IMultitaskingViewElement ***)&this->_metrics.scrollMetrics.scrollButtonMetrics.pressedMetrics.glyphOpacity.highContrastOpacity;
    v12 = &v11[*(_QWORD *)&this->_metrics.scrollMetrics.scrollButtonMetrics.disabledMetrics.clrPlate];
    while ( v11 != v12 )
    {
      element.ptr_ = *v11;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&element);
      spDesktopElement.ptr_ = 0LL;
      v13 = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IVirtualDesktopItemElement>(
              &element,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IVirtualDesktopItemElement> >)&spDesktopElement);
      if ( v13 >= 0 )
        spDesktopElement.ptr_->SetBackgroundSourceRect(spDesktopElement.ptr_, p_parrayT);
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
    CMultitaskingViewElementBase::_LayoutChildren((CVirtualDesktopContainerElement *)((char *)this - 216), None, 0LL);
  }
}
