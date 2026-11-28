/*
 * XREFs of ?SetArtistName@CTransportControlsElement@@QEAAJPEBG@Z @ 0x18049F8E8
 * Callers:
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x1804A4190 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 *     ?_BindAppDetailsWorker@CTransportControlsManager@@AEAAJPEBG@Z @ 0x1804A5D50 (-_BindAppDetailsWorker@CTransportControlsManager@@AEAAJPEBG@Z.c)
 *     ?_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ @ 0x1804A5E24 (-_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_UseDefaultTitleIfNessesary@CTransportControlsManager@@AEAAJPEBG0@Z @ 0x1804A75A4 (-_UseDefaultTitleIfNessesary@CTransportControlsManager@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?_SetFormattedAccName@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@KPEBG@Z @ 0x1804A01AC (-_SetFormattedAccName@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@KPEBG@Z.c)
 */

HRESULT __fastcall CTransportControlsElement::SetArtistName(
        CTransportControlsElement *this,
        const wchar_t *pszArtistName)
{
  const wchar_t *v2; // rbx
  HRESULT result; // eax
  CTransportControlsElement *v5; // rcx

  v2 = pszArtistName;
  result = -2147019873;
  if ( this->_peTextStreamName )
  {
    if ( !pszArtistName || !*pszArtistName )
      pszArtistName = L" ";
    result = DirectUI::Element::SetContentString(this->_peTextArtistName, pszArtistName);
    if ( result >= 0 )
      return CTransportControlsElement::_SetFormattedAccName(v5, this->_peTextArtistName, 0x226Fu, v2);
  }
  return result;
}
