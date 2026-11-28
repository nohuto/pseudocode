/*
 * XREFs of ?_IsActiveChanged@CVirtualDesktopItemElement@@IEAAXXZ @ 0x180330D64
 * Callers:
 *     _lambda_8bd75da1babdf090c14b71f52068b8be_::operator() @ 0x18032FC94 (_lambda_8bd75da1babdf090c14b71f52068b8be_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIVirtualDesktopContainerElement@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopContainerElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x18032DF44 (--$As@UIVirtualDesktopContainerElement@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEB.c)
 *     ?_RenderOverlayVisual@CVirtualDesktopItemElement@@IEAAXXZ @ 0x180330E4C (-_RenderOverlayVisual@CVirtualDesktopItemElement@@IEAAXXZ.c)
 */

void __fastcall CVirtualDesktopItemElement::_IsActiveChanged(CVirtualDesktopItemElement *this)
{
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *p_spParentElement; // rdi
  HRESULT v3; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IVirtualDesktopContainerElement> spContainer; // [rsp+30h] [rbp+8h] BYREF

  if ( this->_spDesktopItem.ptr_->GetIsActive(this->_spDesktopItem.ptr_)->_pProp )
  {
    p_spParentElement = &this->_spParentElement;
    if ( this->_spParentElement.ptr_ )
    {
      if ( !this->IsFocused(this) && p_spParentElement->ptr_->IsFocused(p_spParentElement->ptr_) )
        p_spParentElement->ptr_->SetChildFocus(p_spParentElement->ptr_, this);
      spContainer.ptr_ = 0LL;
      v3 = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IVirtualDesktopContainerElement>(
             &this->_spParentElement,
             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IVirtualDesktopContainerElement> >)&spContainer);
      if ( v3 >= 0 )
        spContainer.ptr_->ScrollIntoView(spContainer.ptr_, this);
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x188u,
          "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
          v3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spContainer);
    }
  }
  CVirtualDesktopItemElement::_RenderOverlayVisual(this);
  CVirtualDesktopItemElement::_UpdateThumbnailBorder(this);
}
