/*
 * XREFs of ?LoadElements@CTransportControlsElement@@QEAAJPEAVCDUIHost@@@Z @ 0x180467474
 * Callers:
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x1804633F8 (-Initialize@CHardwareButtonFlyout@@AEAAJXZ.c)
 * Callees:
 *     ??$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z @ 0x1802B4D50 (--$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z.c)
 *     ?SetEnabledNextButton@CTransportControlsElement@@QEAAJ_N@Z @ 0x180467EC0 (-SetEnabledNextButton@CTransportControlsElement@@QEAAJ_N@Z.c)
 *     ?SetEnabledPreviousButton@CTransportControlsElement@@QEAAJ_N@Z @ 0x180467F24 (-SetEnabledPreviousButton@CTransportControlsElement@@QEAAJ_N@Z.c)
 *     ?SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z @ 0x180467F88 (-SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z.c)
 *     ?_SetFontProperty@CTransportControlsElement@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18046862C (-_SetFontProperty@CTransportControlsElement@@AEAAXPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CTransportControlsElement::LoadElements(
        CTransportControlsElement *this,
        DirectUI::Element *pDuiHost)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  unsigned int v6; // ebx
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rax
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rax
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // ax
  DirectUI::Element *peContainer; // rcx
  CTransportControlsElement *v19; // rcx
  CTransportControlsElement *v20; // rcx
  CTransportControlsElement *v21; // rcx
  CTransportControlsElement *v22; // rcx
  unsigned __int16 v23; // ax
  DirectUI::Element *v24; // rax
  CTransportControlsElement *v25; // rcx
  unsigned __int16 v26; // ax
  DirectUI::Element *v27; // rax
  CTransportControlsElement *v28; // rcx
  unsigned __int16 v29; // ax
  DirectUI::Element *v30; // rax
  CTransportControlsElement *v31; // rcx
  CTransportControlsElement *v32; // rcx
  CTransportControlsElement *v33; // rcx
  CTransportControlsElement *v34; // rcx

  v4 = StrToID(L"idTransportControls");
  Descendent = DirectUI::Element::FindDescendent(pDuiHost, v4);
  v6 = 0;
  this->_peContainer = Descendent;
  if ( Descendent )
  {
    v7 = StrToID(L"idPrevious");
    v8 = DirectUI::Element::FindDescendent(this->_peContainer, v7);
    this->_peButtonPrevious = element_cast<DirectUI::TouchButton>(v8);
    v9 = StrToID(L"idPlayPause");
    v10 = DirectUI::Element::FindDescendent(this->_peContainer, v9);
    this->_peButtonPlayPause = element_cast<DirectUI::TouchButton>(v10);
    v11 = StrToID(L"idNext");
    v12 = DirectUI::Element::FindDescendent(this->_peContainer, v11);
    this->_peButtonNext = element_cast<DirectUI::TouchButton>(v12);
    v13 = StrToID(L"idSwitcher");
    v14 = DirectUI::Element::FindDescendent(this->_peContainer, v13);
    this->_peButtonSwitch = element_cast<DirectUI::TouchButton>(v14);
    v15 = StrToID(L"idArtistName");
    this->_peTextArtistName = DirectUI::Element::FindDescendent(this->_peContainer, v15);
    v16 = StrToID(L"idStreamName");
    this->_peTextStreamName = DirectUI::Element::FindDescendent(this->_peContainer, v16);
    v17 = StrToID(L"idAlbumArt");
    this->_peAlbumArt = DirectUI::Element::FindDescendent(this->_peContainer, v17);
  }
  peContainer = this->_peContainer;
  if ( peContainer
    && this->_peButtonPrevious
    && this->_peButtonPlayPause
    && this->_peButtonNext
    && this->_peButtonSwitch
    && this->_peAlbumArt
    && this->_peTextArtistName
    && this->_peTextStreamName )
  {
    DirectUI::Element::SetLayoutPos(peContainer, -3);
    DirectUI::Element::SetLayoutPos(this->_peAlbumArt, -3);
    DirectUI::Element::SetLayoutPos(this->_peButtonSwitch, -3);
    CTransportControlsElement::SetEnabledPreviousButton(this, 0);
    CTransportControlsElement::SetPlayPauseButtonState(this, 0, 1);
    CTransportControlsElement::SetEnabledNextButton(this, 0);
    CTransportControlsElement::_SetFontProperty(v19, this->_peButtonPrevious);
    CTransportControlsElement::_SetFontProperty(v20, this->_peButtonPlayPause);
    CTransportControlsElement::_SetFontProperty(v21, this->_peButtonNext);
    CTransportControlsElement::_SetFontProperty(v22, this->_peButtonSwitch);
    v23 = StrToID(L"Glyph");
    v24 = DirectUI::Element::FindDescendent(this->_peButtonPrevious, v23);
    CTransportControlsElement::_SetFontProperty(v25, v24);
    v26 = StrToID(L"Glyph");
    v27 = DirectUI::Element::FindDescendent(this->_peButtonPlayPause, v26);
    CTransportControlsElement::_SetFontProperty(v28, v27);
    v29 = StrToID(L"Glyph");
    v30 = DirectUI::Element::FindDescendent(this->_peButtonNext, v29);
    CTransportControlsElement::_SetFontProperty(v31, v30);
    CTransportControlsElement::_SetFontProperty(v32, this->_peTextArtistName);
    CTransportControlsElement::_SetFontProperty(v33, this->_peTextStreamName);
    CTransportControlsElement::_SetFontProperty(v34, this->_peAlbumArt);
    DirectUI::Element::AddListener(this->_peButtonPrevious, this);
    DirectUI::Element::AddListener(this->_peButtonPlayPause, this);
    DirectUI::Element::AddListener(this->_peButtonNext, this);
    DirectUI::Element::AddListener(this->_peButtonSwitch, this);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v6;
}
