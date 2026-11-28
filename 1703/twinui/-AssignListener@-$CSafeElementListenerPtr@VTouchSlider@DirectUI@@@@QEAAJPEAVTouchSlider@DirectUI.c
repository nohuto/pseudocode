/*
 * XREFs of ?AssignListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAJPEAVTouchSlider@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x18049B774
 * Callers:
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x18049C0E8 (-Initialize@CHardwareButtonFlyout@@AEAAJXZ.c)
 * Callees:
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAXXZ @ 0x18019D818 (-ReleaseListener@-$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAXXZ.c)
 */

HRESULT __fastcall CSafeElementListenerPtr<DirectUI::TouchSlider>::AssignListener(
        CSafeElementListenerPtr<DirectUI::TouchSlider> *this,
        DirectUI::TouchSlider *pe,
        CSafeElementListenerCB *pselcbOwner)
{
  HRESULT result; // eax

  result = -2147467259;
  if ( this->_cbs == CBS_NONE )
  {
    CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener(this);
    this->_pselcbOwner = pselcbOwner;
    result = -2147024809;
    if ( pe )
    {
      this->_pe = pe;
      result = DirectUI::Element::AddListener(pe, this);
      if ( result >= 0 )
        return result;
      this->_pe = 0LL;
    }
    this->_pselcbOwner = 0LL;
  }
  return result;
}
