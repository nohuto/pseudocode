/*
 * XREFs of ?SetFocused@CMultitaskingViewElementBase@@UEAAX_N@Z @ 0x1800E9810
 * Callers:
 *     ?SetFocused@CScrollViewerHost@@UEAAX_N@Z @ 0x1800D61D0 (-SetFocused@CScrollViewerHost@@UEAAX_N@Z.c)
 *     ?SetFocused@CMultitaskingViewFrameElement@@UEAAX_N@Z @ 0x1800D8BB0 (-SetFocused@CMultitaskingViewFrameElement@@UEAAX_N@Z.c)
 *     ?SetFocused@CSwitchItemGrid@@UEAAX_N@Z @ 0x1800DAB00 (-SetFocused@CSwitchItemGrid@@UEAAX_N@Z.c)
 *     ?SetFocused@CScrollViewer@@UEAAX_N@Z @ 0x1800DC200 (-SetFocused@CScrollViewer@@UEAAX_N@Z.c)
 *     ?SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x1800E9850 (-SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 *     ?SetFocused@CVirtualDesktopItemElement@@UEAAX_N@Z @ 0x180330640 (-SetFocused@CVirtualDesktopItemElement@@UEAAX_N@Z.c)
 *     ?SetFocused@CVirtualDesktopNewElement@@UEAAX_N@Z @ 0x180331DD0 (-SetFocused@CVirtualDesktopNewElement@@UEAAX_N@Z.c)
 *     ?SetFocused@CVirtualDesktopContainerElement@@UEAAX_N@Z @ 0x18033D9C0 (-SetFocused@CVirtualDesktopContainerElement@@UEAAX_N@Z.c)
 * Callees:
 *     ?_RaiseFocusEvent@CMultitaskingViewElementBase@@IEAAJXZ @ 0x1800E8470 (-_RaiseFocusEvent@CMultitaskingViewElementBase@@IEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewElementBase::SetFocused(CMultitaskingViewElementBase *this, bool isFocused)
{
  if ( this->_isFocused != isFocused )
  {
    this->_isFocused = isFocused;
    CMultitaskingViewElementBase::_RaiseFocusEvent(this);
  }
  if ( !this->_isFocused )
  {
    if ( this->_spChildFocus.ptr_ )
      this->SetChildFocus(this, 0LL);
  }
}
