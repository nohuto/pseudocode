/*
 * XREFs of ?Destroy@CMultitaskingViewHotKeyHandler@@UEAAXXZ @ 0x1802E8670
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_UnregisterHotKeys@CMultitaskingViewHotKeyHandler@@AEAAXXZ @ 0x1802E8730 (-_UnregisterHotKeys@CMultitaskingViewHotKeyHandler@@AEAAXXZ.c)
 */

void __fastcall CMultitaskingViewHotKeyHandler::Destroy(CMultitaskingViewHotKeyHandler *this)
{
  IMultitaskingViewTaskScheduler *ptr; // rcx

  CMultitaskingViewHotKeyHandler::_UnregisterHotKeys(this);
  ptr = this->_spMTVTaskScheduler.ptr_;
  if ( ptr )
  {
    this->_spMTVTaskScheduler.ptr_ = 0LL;
    ptr->Release(ptr);
  }
}
