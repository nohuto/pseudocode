/*
 * XREFs of ?_UnregisterHotKeys@CMultitaskingViewHotKeyHandler@@AEAAXXZ @ 0x18031568C
 * Callers:
 *     ?_OnAltTab@CMultitaskingViewHotKeyHandler@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1800D21AC (-_OnAltTab@CMultitaskingViewHotKeyHandler@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?Destroy@CMultitaskingViewHotKeyHandler@@UEAAXXZ @ 0x1803155E0 (-Destroy@CMultitaskingViewHotKeyHandler@@UEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewHotKeyHandler::_UnregisterHotKeys(CMultitaskingViewHotKeyHandler *this)
{
  if ( this->_dwMessageServiceCookie )
  {
    ((void (__fastcall *)(IImmersiveWindowMessageService *))this->_spMessageService.ptr_->UnrequestHotkeys)(this->_spMessageService.ptr_);
    this->_dwMessageServiceCookie = 0;
  }
}
