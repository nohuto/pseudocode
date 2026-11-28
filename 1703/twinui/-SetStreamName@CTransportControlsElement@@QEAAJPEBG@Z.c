/*
 * XREFs of ?SetStreamName@CTransportControlsElement@@QEAAJPEBG@Z @ 0x18049FB08
 * Callers:
 *     ?_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ @ 0x1804A5E24 (-_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_UseDefaultTitleIfNessesary@CTransportControlsManager@@AEAAJPEBG0@Z @ 0x1804A75A4 (-_UseDefaultTitleIfNessesary@CTransportControlsManager@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?_SetFormattedAccName@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@KPEBG@Z @ 0x1804A01AC (-_SetFormattedAccName@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@KPEBG@Z.c)
 */

HRESULT __fastcall CTransportControlsElement::SetStreamName(
        CTransportControlsElement *this,
        const wchar_t *pszStreamName)
{
  DirectUI::Element *peTextStreamName; // rcx
  const wchar_t *v4; // rbx
  HRESULT result; // eax
  CTransportControlsElement *v6; // rcx

  peTextStreamName = this->_peTextStreamName;
  v4 = pszStreamName;
  result = -2147019873;
  if ( peTextStreamName )
  {
    if ( !pszStreamName || !*pszStreamName )
      pszStreamName = L" ";
    result = DirectUI::Element::SetContentString(peTextStreamName, pszStreamName);
    if ( result >= 0 )
      return CTransportControlsElement::_SetFormattedAccName(v6, this->_peTextStreamName, 0x226Eu, v4);
  }
  return result;
}
