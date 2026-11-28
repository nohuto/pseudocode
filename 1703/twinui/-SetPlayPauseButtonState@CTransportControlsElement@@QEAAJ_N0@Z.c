/*
 * XREFs of ?SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z @ 0x18049FA80
 * Callers:
 *     ?LoadElements@CTransportControlsElement@@QEAAJPEAVCDUIHost@@@Z @ 0x18049EF64 (-LoadElements@CTransportControlsElement@@QEAAJPEAVCDUIHost@@@Z.c)
 *     ?OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x1804A4578 (-OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z.c)
 *     ?_BindStreamState@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z @ 0x1804A61E0 (-_BindStreamState@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z.c)
 * Callees:
 *     ?_LoadButtonGlyph@CTransportControlsElement@@AEAAJPEAVTouchButton@DirectUI@@W4_TcButtonState@@@Z @ 0x18049FEF4 (-_LoadButtonGlyph@CTransportControlsElement@@AEAAJPEAVTouchButton@DirectUI@@W4_TcButtonState@@@Z.c)
 *     ?_SetRawAccName@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@K@Z @ 0x1804A0278 (-_SetRawAccName@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@K@Z.c)
 */

HRESULT __fastcall CTransportControlsElement::SetPlayPauseButtonState(
        CTransportControlsElement *this,
        bool fShowPlay,
        bool fIsEnabled)
{
  DirectUI::TouchButton *peButtonPlayPause; // rcx
  HRESULT result; // eax
  CTransportControlsElement *v8; // rcx

  peButtonPlayPause = this->_peButtonPlayPause;
  result = -2147019873;
  if ( peButtonPlayPause )
  {
    this->_btnPlayPause = 2 - fShowPlay;
    result = DirectUI::Element::SetEnabled(peButtonPlayPause, fIsEnabled);
    if ( result >= 0 )
    {
      result = CTransportControlsElement::_LoadButtonGlyph(
                 this,
                 this->_peButtonPlayPause,
                 (_TcButtonState)(fIsEnabled + 3));
      if ( result >= 0 )
        return CTransportControlsElement::_SetRawAccName(v8, this->_peButtonPlayPause, 8811 - fShowPlay);
    }
  }
  return result;
}
