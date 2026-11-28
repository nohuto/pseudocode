/*
 * XREFs of ?LoadElements@CTransportControlsElement@@QEAAJPEAVCDUIHost@@@Z @ 0x18056AA84
 * Callers:
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x180567AD4 (-Initialize@CHardwareButtonFlyout@@AEAAJXZ.c)
 * Callees:
 *     ??$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z @ 0x1803E7AB4 (--$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z.c)
 *     ?SetEnabledNextButton@CTransportControlsElement@@QEAAJ_N@Z @ 0x18056B538 (-SetEnabledNextButton@CTransportControlsElement@@QEAAJ_N@Z.c)
 *     ?SetEnabledPreviousButton@CTransportControlsElement@@QEAAJ_N@Z @ 0x18056B5A8 (-SetEnabledPreviousButton@CTransportControlsElement@@QEAAJ_N@Z.c)
 *     ?SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z @ 0x18056B618 (-SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z.c)
 *     ?_SetFontProperty@CTransportControlsElement@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18056BD0C (-_SetFontProperty@CTransportControlsElement@@AEAAXPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CTransportControlsElement::LoadElements(CTransportControlsElement *this, struct CDUIHost *a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned int v6; // ebx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // rax
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rax
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // ax
  DirectUI::Element *v18; // rcx
  CTransportControlsElement *v19; // rcx
  CTransportControlsElement *v20; // rcx
  CTransportControlsElement *v21; // rcx
  CTransportControlsElement *v22; // rcx
  unsigned __int16 v23; // ax
  struct DirectUI::Element *v24; // rax
  CTransportControlsElement *v25; // rcx
  unsigned __int16 v26; // ax
  struct DirectUI::Element *v27; // rax
  CTransportControlsElement *v28; // rcx
  unsigned __int16 v29; // ax
  struct DirectUI::Element *v30; // rax
  CTransportControlsElement *v31; // rcx
  CTransportControlsElement *v32; // rcx
  CTransportControlsElement *v33; // rcx
  CTransportControlsElement *v34; // rcx

  v4 = StrToID(L"idTransportControls");
  Descendent = DirectUI::Element::FindDescendent(a2, v4);
  v6 = 0;
  *((_QWORD *)this + 1) = Descendent;
  if ( Descendent )
  {
    v7 = StrToID(L"idPrevious");
    v8 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 1), v7);
    *((_QWORD *)this + 5) = element_cast<DirectUI::TouchButton>((__int64)v8);
    v9 = StrToID(L"idPlayPause");
    v10 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 1), v9);
    *((_QWORD *)this + 6) = element_cast<DirectUI::TouchButton>((__int64)v10);
    v11 = StrToID(L"idNext");
    v12 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 1), v11);
    *((_QWORD *)this + 7) = element_cast<DirectUI::TouchButton>((__int64)v12);
    v13 = StrToID(L"idSwitcher");
    v14 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 1), v13);
    *((_QWORD *)this + 8) = element_cast<DirectUI::TouchButton>((__int64)v14);
    v15 = StrToID(L"idArtistName");
    *((_QWORD *)this + 2) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 1), v15);
    v16 = StrToID(L"idStreamName");
    *((_QWORD *)this + 3) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 1), v16);
    v17 = StrToID(L"idAlbumArt");
    *((_QWORD *)this + 4) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 1), v17);
  }
  v18 = (DirectUI::Element *)*((_QWORD *)this + 1);
  if ( v18
    && *((_QWORD *)this + 5)
    && *((_QWORD *)this + 6)
    && *((_QWORD *)this + 7)
    && *((_QWORD *)this + 8)
    && *((_QWORD *)this + 4)
    && *((_QWORD *)this + 2)
    && *((_QWORD *)this + 3) )
  {
    DirectUI::Element::SetLayoutPos(v18, -3);
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 4), -3);
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 8), -3);
    CTransportControlsElement::SetEnabledPreviousButton(this, 0);
    CTransportControlsElement::SetPlayPauseButtonState(this, 0, 1);
    CTransportControlsElement::SetEnabledNextButton(this, 0);
    CTransportControlsElement::_SetFontProperty(v19, *((struct DirectUI::Element **)this + 5));
    CTransportControlsElement::_SetFontProperty(v20, *((struct DirectUI::Element **)this + 6));
    CTransportControlsElement::_SetFontProperty(v21, *((struct DirectUI::Element **)this + 7));
    CTransportControlsElement::_SetFontProperty(v22, *((struct DirectUI::Element **)this + 8));
    v23 = StrToID(L"Glyph");
    v24 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 5), v23);
    CTransportControlsElement::_SetFontProperty(v25, v24);
    v26 = StrToID(L"Glyph");
    v27 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v26);
    CTransportControlsElement::_SetFontProperty(v28, v27);
    v29 = StrToID(L"Glyph");
    v30 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 7), v29);
    CTransportControlsElement::_SetFontProperty(v31, v30);
    CTransportControlsElement::_SetFontProperty(v32, *((struct DirectUI::Element **)this + 2));
    CTransportControlsElement::_SetFontProperty(v33, *((struct DirectUI::Element **)this + 3));
    CTransportControlsElement::_SetFontProperty(v34, *((struct DirectUI::Element **)this + 4));
    DirectUI::Element::AddListener(*((DirectUI::Element **)this + 5), this);
    DirectUI::Element::AddListener(*((DirectUI::Element **)this + 6), this);
    DirectUI::Element::AddListener(*((DirectUI::Element **)this + 7), this);
    DirectUI::Element::AddListener(*((DirectUI::Element **)this + 8), this);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v6;
}
