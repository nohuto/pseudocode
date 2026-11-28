/*
 * XREFs of ?SetEnabledNextButton@CTransportControlsElement@@QEAAJ_N@Z @ 0x18049F9B0
 * Callers:
 *     ?LoadElements@CTransportControlsElement@@QEAAJPEAVCDUIHost@@@Z @ 0x18049EF64 (-LoadElements@CTransportControlsElement@@QEAAJPEAVCDUIHost@@@Z.c)
 *     ?_BindSubscriptions@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z @ 0x1804A62C8 (-_BindSubscriptions@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z.c)
 * Callees:
 *     ?_LoadButtonGlyph@CTransportControlsElement@@AEAAJPEAVTouchButton@DirectUI@@W4_TcButtonState@@@Z @ 0x18049FEF4 (-_LoadButtonGlyph@CTransportControlsElement@@AEAAJPEAVTouchButton@DirectUI@@W4_TcButtonState@@@Z.c)
 */

HRESULT __fastcall CTransportControlsElement::SetEnabledNextButton(CTransportControlsElement *this, bool fIsEnabled)
{
  HRESULT result; // eax
  DirectUI::TouchButton *peButtonPrevious; // rbx

  result = -2147019873;
  if ( this->_fBidi )
    peButtonPrevious = this->_peButtonPrevious;
  else
    peButtonPrevious = this->_peButtonNext;
  if ( peButtonPrevious )
  {
    result = DirectUI::Element::SetEnabled(peButtonPrevious, fIsEnabled);
    if ( result >= 0 )
      return CTransportControlsElement::_LoadButtonGlyph(this, peButtonPrevious, (_TcButtonState)(fIsEnabled + 3));
  }
  return result;
}
