/*
 * XREFs of ?SetFocused@CSwitchItemGrid@@UEAAX_N@Z @ 0x1800DAB00
 * Callers:
 *     ?SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x1800E9850 (-SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x1800DB280 (-SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 *     ?Navigate@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@IW4NavigationType@@@Z @ 0x1800E9360 (-Navigate@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsof.c)
 *     ?SetFocused@CMultitaskingViewElementBase@@UEAAX_N@Z @ 0x1800E9810 (-SetFocused@CMultitaskingViewElementBase@@UEAAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitchItemGrid::SetFocused(CSwitchItemGrid *this, bool isFocused)
{
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *(__fastcall *Navigate)(IMultitaskingViewElement *, Microsoft::WRL::ComPtr<IMultitaskingViewElement> *, IMultitaskingViewElement *, unsigned int, NavigationType); // rax
  void (__fastcall *SetChildFocus)(IMultitaskingViewElement *, IMultitaskingViewElement *); // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spChildFocus; // [rsp+40h] [rbp+8h] BYREF

  CMultitaskingViewElementBase::SetFocused(this, isFocused);
  if ( this->_isFocused && !this->_spChildFocus.ptr_ )
  {
    Navigate = this->Navigate;
    if ( (char *)Navigate == (char *)CMultitaskingViewElementBase::Navigate )
      CMultitaskingViewElementBase::Navigate(this, &spChildFocus, 0LL, 7u, Mouse);
    else
      Navigate(this, &spChildFocus, 0LL, 7u, Mouse);
    if ( spChildFocus.ptr_ )
    {
      SetChildFocus = this->SetChildFocus;
      if ( (char *)SetChildFocus == (char *)CSwitchItemGrid::SetChildFocus )
        CSwitchItemGrid::SetChildFocus(this, spChildFocus.ptr_);
      else
        ((void (__fastcall *)(CSwitchItemGrid *))SetChildFocus)(this);
    }
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spChildFocus);
  }
}
