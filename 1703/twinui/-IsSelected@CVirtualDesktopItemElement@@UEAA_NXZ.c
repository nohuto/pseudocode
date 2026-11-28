/*
 * XREFs of ?IsSelected@CVirtualDesktopItemElement@@UEAA_NXZ @ 0x180330150
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CVirtualDesktopItemElement::IsSelected(CVirtualDesktopItemElement *this)
{
  return this->_spDesktopItem.ptr_->GetIsActive(this->_spDesktopItem.ptr_)->_pProp;
}
