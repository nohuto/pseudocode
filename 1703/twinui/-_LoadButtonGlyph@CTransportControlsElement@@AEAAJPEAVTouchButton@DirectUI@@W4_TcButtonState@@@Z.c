/*
 * XREFs of ?_LoadButtonGlyph@CTransportControlsElement@@AEAAJPEAVTouchButton@DirectUI@@W4_TcButtonState@@@Z @ 0x18049FEF4
 * Callers:
 *     ?OnListenedPropertyChanged@CTransportControlsElement@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18049F5E0 (-OnListenedPropertyChanged@CTransportControlsElement@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInf.c)
 *     ?OnThemeChanged@CTransportControlsElement@@QEAAXXZ @ 0x18049F71C (-OnThemeChanged@CTransportControlsElement@@QEAAXXZ.c)
 *     ?SetEnabledNextButton@CTransportControlsElement@@QEAAJ_N@Z @ 0x18049F9B0 (-SetEnabledNextButton@CTransportControlsElement@@QEAAJ_N@Z.c)
 *     ?SetEnabledPreviousButton@CTransportControlsElement@@QEAAJ_N@Z @ 0x18049FA18 (-SetEnabledPreviousButton@CTransportControlsElement@@QEAAJ_N@Z.c)
 *     ?SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z @ 0x18049FA80 (-SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z.c)
 *     ?_InitializePrevNextButtons@CTransportControlsElement@@AEAAJXZ @ 0x18049FC64 (-_InitializePrevNextButtons@CTransportControlsElement@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTransportControlsElement::_LoadButtonGlyph(
        CTransportControlsElement *this,
        DirectUI::TouchButton *peButton,
        int tcbState)
{
  unsigned __int16 v6; // ax
  DirectUI::RichText *Descendent; // rbp
  HRESULT result; // eax
  __int32 btnPlayPause; // edi
  const unsigned __int16 *v10; // rdx
  const unsigned __int16 *v11; // rbx

  v6 = StrToID(L"Glyph");
  Descendent = (DirectUI::RichText *)DirectUI::Element::FindDescendent(peButton, v6);
  if ( !Descendent )
    return -2147023728;
  if ( peButton == this->_peButtonPrevious )
  {
    LODWORD(this) = -this->_fBidi;
LABEL_7:
    btnPlayPause = (unsigned __int8)this & 3;
    goto LABEL_9;
  }
  if ( peButton == this->_peButtonNext )
  {
    LOBYTE(this) = -!this->_fBidi;
    goto LABEL_7;
  }
  btnPlayPause = this->_btnPlayPause;
LABEL_9:
  if ( tcbState == 4 )
  {
    if ( !DirectUI::Element::GetEnabled(peButton) )
    {
      tcbState = 3;
LABEL_12:
      v10 = (const unsigned __int16 *)((char *)*(&off_180553E40 + btnPlayPause) + 2);
      goto LABEL_13;
    }
    tcbState = 1;
    if ( DirectUI::TouchButton::GetPressed(peButton) )
    {
      tcbState = 2;
      goto LABEL_22;
    }
    if ( DirectUI::Element::GetMouseWithin(peButton) )
      goto LABEL_22;
    tcbState = 0;
  }
  if ( !tcbState || tcbState == 3 )
    goto LABEL_12;
LABEL_22:
  v10 = (const unsigned __int16 *)*(&off_180553E40 + btnPlayPause);
LABEL_13:
  v11 = off_180553E60[tcbState];
  result = DirectUI::Element::SetContentString(Descendent, v10);
  if ( result >= 0 )
    return DirectUI::RichText::SetFontColorRuns(Descendent, v11);
  return result;
}
