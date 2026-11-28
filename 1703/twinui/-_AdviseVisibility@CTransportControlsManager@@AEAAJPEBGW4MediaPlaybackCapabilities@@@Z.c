/*
 * XREFs of ?_AdviseVisibility@CTransportControlsManager@@AEAAJPEBGW4MediaPlaybackCapabilities@@@Z @ 0x1804A5A6C
 * Callers:
 *     ?_BindAppDetails@CTransportControlsManager@@AEAAJXZ @ 0x1804A5C5C (-_BindAppDetails@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindSubscriptions@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z @ 0x1804A62C8 (-_BindSubscriptions@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z.c)
 * Callees:
 *     ?SetVisible@CTransportControlsElement@@QEAAX_N@Z @ 0x18049FB6C (-SetVisible@CTransportControlsElement@@QEAAX_N@Z.c)
 */

__int64 __fastcall CTransportControlsManager::_AdviseVisibility(
        CTransportControlsManager *this,
        const wchar_t *szAppId,
        MediaPlaybackCapabilities a3)
{
  bool v3; // al

  v3 = 0;
  if ( szAppId )
    v3 = *szAppId != 0;
  CTransportControlsElement::SetVisible(this->_pTCElement, v3);
  return 0LL;
}
