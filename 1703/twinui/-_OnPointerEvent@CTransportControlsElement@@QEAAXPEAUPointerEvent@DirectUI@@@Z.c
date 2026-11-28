/*
 * XREFs of ?_OnPointerEvent@CTransportControlsElement@@QEAAXPEAUPointerEvent@DirectUI@@@Z @ 0x1804A007C
 * Callers:
 *     ?OnInput@CDUIHost@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18049CBA0 (-OnInput@CDUIHost@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x18049D1D4 (-StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ.c)
 */

void __fastcall CTransportControlsElement::_OnPointerEvent(
        CTransportControlsElement *this,
        DirectUI::PointerEvent *pEvent)
{
  unsigned int nCode; // eax

  nCode = pEvent->nCode;
  switch ( nCode )
  {
    case 1u:
      this->_fPointerDown = 1;
      CHardwareButtonFlyout::RefreshFlyoutWindow(this->_pFlyout, 0xFFFFFFFF);
      break;
    case 4u:
      if ( !pEvent[1].nDevice )
        CTransportControlsElement::_SwitchAppIfTargetHit(this, pEvent);
      break;
    case 5u:
    case 2u:
      this->_fPointerDown = 0;
      CHardwareButtonFlyout::StartDismissTimer(this->_pFlyout);
      break;
  }
}
