/*
 * XREFs of ?SetFocused@CVirtualDesktopContainerElement@@UEAAX_N@Z @ 0x18033D9C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetFocused@CMultitaskingViewElementBase@@UEAAX_N@Z @ 0x1800E9810 (-SetFocused@CMultitaskingViewElementBase@@UEAAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CVirtualDesktopContainerElement::SetFocused(CVirtualDesktopContainerElement *this, bool isFocused)
{
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *v3; // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> v4; // [rsp+40h] [rbp+8h] BYREF

  CMultitaskingViewElementBase::SetFocused(this, isFocused);
  if ( this->_isFocused && !this->_spChildFocus.ptr_ )
  {
    v3 = this->Navigate(this, &v4, 0LL, 7LL, 0);
    this->SetChildFocus(this, v3->ptr_);
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v4);
  }
}
