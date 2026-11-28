/*
 * XREFs of ?OnListenedEvent@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@MEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18049CC00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSafeElementListenerPtr<DirectUI::TouchSlider>::OnListenedEvent(
        CSafeElementListenerPtr<DirectUI::TouchSlider> *this,
        DirectUI::Element *peFrom,
        DirectUI::Event *pEvent)
{
  CSafeElementListenerCB *pselcbOwner; // rcx

  pselcbOwner = this->_pselcbOwner;
  if ( pselcbOwner )
  {
    this->_cbs = CBS_INCALLBACK;
    pselcbOwner->OnListenedEvent(pselcbOwner, peFrom, pEvent);
    this->_cbs = CBS_NONE;
  }
}
