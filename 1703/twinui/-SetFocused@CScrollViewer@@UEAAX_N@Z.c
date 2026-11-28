/*
 * XREFs of ?SetFocused@CScrollViewer@@UEAAX_N@Z @ 0x1800DC200
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIMultitaskingViewElement@@@?$ComPtr@UIScrollableElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D5D8C (--$As@UIMultitaskingViewElement@@@-$ComPtr@UIScrollableElement@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetFocused@CMultitaskingViewElementBase@@UEAAX_N@Z @ 0x1800E9810 (-SetFocused@CMultitaskingViewElementBase@@UEAAX_N@Z.c)
 *     ?SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x1800E9850 (-SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CScrollViewer::SetFocused(CScrollViewer *this, bool isFocused)
{
  void (__fastcall *SetChildFocus)(IMultitaskingViewElement *, IMultitaskingViewElement *); // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spChildFocus; // [rsp+30h] [rbp+8h] BYREF

  CMultitaskingViewElementBase::SetFocused(this, isFocused);
  if ( this->_isFocused && !this->_spChildFocus.ptr_ )
  {
    spChildFocus.ptr_ = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IScrollableElement>::As<IMultitaskingViewElement>(
                &this->_spScrollableChild,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IMultitaskingViewElement> >)&spChildFocus) >= 0 )
    {
      SetChildFocus = this->SetChildFocus;
      if ( (char *)SetChildFocus == (char *)CMultitaskingViewElementBase::SetChildFocus )
        CMultitaskingViewElementBase::SetChildFocus(this, spChildFocus.ptr_);
      else
        SetChildFocus(this, spChildFocus.ptr_);
    }
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spChildFocus);
  }
}
