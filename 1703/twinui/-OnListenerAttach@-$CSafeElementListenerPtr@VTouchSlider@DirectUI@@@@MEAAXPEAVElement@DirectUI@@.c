/*
 * XREFs of ?OnListenerAttach@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@MEAAXPEAVElement@DirectUI@@@Z @ 0x18019D590
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSafeElementListenerPtr<DirectUI::TouchSlider>::OnListenerAttach(
        CSafeElementListenerPtr<DirectUI::TouchSlider> *this,
        DirectUI::Element *peFrom)
{
  CSafeElementListenerCB *pselcbOwner; // rcx

  pselcbOwner = this->_pselcbOwner;
  if ( pselcbOwner )
  {
    this->_cbs = CBS_INCALLBACK;
    pselcbOwner->OnListenerAttach(pselcbOwner, peFrom);
    this->_cbs = CBS_NONE;
  }
}
