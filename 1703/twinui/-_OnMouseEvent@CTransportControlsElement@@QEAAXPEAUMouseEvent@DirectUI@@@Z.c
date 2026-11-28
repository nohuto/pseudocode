/*
 * XREFs of ?_OnMouseEvent@CTransportControlsElement@@QEAAXPEAUMouseEvent@DirectUI@@@Z @ 0x1804A0010
 * Callers:
 *     ?OnInput@CDUIHost@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18049CBA0 (-OnInput@CDUIHost@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x18049D1D4 (-StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?_SwitchAppIfTargetHit@CTransportControlsElement@@QEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1804A030C (-_SwitchAppIfTargetHit@CTransportControlsElement@@QEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?DUI_IsDragDelta@@YAHPEAUMouseDragEvent@DirectUI@@@Z @ 0x1804C45DC (-DUI_IsDragDelta@@YAHPEAUMouseDragEvent@DirectUI@@@Z.c)
 */

void __fastcall CTransportControlsElement::_OnMouseEvent(
        CTransportControlsElement *this,
        DirectUI::MouseDragEvent *pEvent)
{
  if ( pEvent->bButton == 1 )
  {
    if ( pEvent->nCode == 1 )
    {
      *(_WORD *)&this->_fPointerDown = 1;
    }
    else if ( pEvent->nCode == 2 )
    {
      this->_fPointerDown = 0;
      CHardwareButtonFlyout::StartDismissTimer(this->_pFlyout);
      if ( !this->_fMouseDrag )
        CTransportControlsElement::_SwitchAppIfTargetHit(this, pEvent);
    }
    else if ( pEvent->nCode == 3 && DUI_IsDragDelta(pEvent) )
    {
      this->_fMouseDrag = 1;
    }
  }
}
