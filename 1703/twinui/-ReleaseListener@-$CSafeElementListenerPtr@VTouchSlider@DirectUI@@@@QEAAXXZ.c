/*
 * XREFs of ?ReleaseListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAXXZ @ 0x18019D818
 * Callers:
 *     ??_GCActivationErrorPopup@@QEAAPEAXI@Z @ 0x180197ABC (--_GCActivationErrorPopup@@QEAAPEAXI@Z.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x180197BF8 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ??1CAutoPlayHandlerChooser@@UEAA@XZ @ 0x1801DAD94 (--1CAutoPlayHandlerChooser@@UEAA@XZ.c)
 *     ??1CImmersiveOpenWithUI@@EEAA@XZ @ 0x180293164 (--1CImmersiveOpenWithUI@@EEAA@XZ.c)
 *     ??1CLockScreenApplicationFlyout@@AEAA@XZ @ 0x1802E49BC (--1CLockScreenApplicationFlyout@@AEAA@XZ.c)
 *     ??1CSharableItemSelectorFlyout@@MEAA@XZ @ 0x180412D50 (--1CSharableItemSelectorFlyout@@MEAA@XZ.c)
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x18049B440 (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAJPEAVTouchSlider@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x18049B774 (-AssignListener@-$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAJPEAVTouchSlider@DirectUI.c)
 * Callees:
 *     <none>
 */

void __fastcall CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener(
        CSafeElementListenerPtr<DirectUI::TouchSlider> *this)
{
  DirectUI::TouchSlider *pe; // rcx

  if ( this->_cbs )
  {
    if ( this->_cbs == CBS_INDETACH )
      this->_pe = 0LL;
    this->_pselcbOwner = 0LL;
  }
  else
  {
    pe = this->_pe;
    if ( pe )
    {
      DirectUI::Element::RemoveListener(pe, this);
      if ( this->_pe )
        ((void (__fastcall *)(CSafeElementListenerPtr<DirectUI::TouchSlider> *))this->OnListenerDetach)(this);
    }
  }
}
