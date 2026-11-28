/*
 * XREFs of ?Dismiss@CSharableItemSelectorFlyout@@UEAAXXZ @ 0x180412DF0
 * Callers:
 *     ?OnListenedEvent@CSharableItemSelectorFlyout@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180412E20 (-OnListenedEvent@CSharableItemSelectorFlyout@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSharableItemSelectorFlyout::Dismiss(CSharableItemSelectorFlyout *this)
{
  IPopupWindow *ptr; // rcx

  ptr = this->_spFlyout.ptr_;
  if ( ptr )
    ptr->Dismiss(ptr);
}
