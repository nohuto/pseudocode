/*
 * XREFs of ?SetAlbumArtBackground@CTransportControlsElement@@QEAAJK@Z @ 0x18049F760
 * Callers:
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x1804A4190 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 *     ?_BindAlbumArt@CTransportControlsManager@@AEAAJXZ @ 0x1804A5A90 (-_BindAlbumArt@CTransportControlsManager@@AEAAJXZ.c)
 * Callees:
 *     ?IsHighContrast@CHardwareButtonFlyout@@QEAAHXZ @ 0x18049C61C (-IsHighContrast@CHardwareButtonFlyout@@QEAAHXZ.c)
 */

HRESULT __fastcall CTransportControlsElement::SetAlbumArtBackground(
        CTransportControlsElement *this,
        unsigned int color)
{
  if ( (unsigned int)CHardwareButtonFlyout::IsHighContrast((CHardwareButtonFlyout *)this) )
    return 0;
  else
    return DirectUI::Element::SetBackgroundColor(this->_peAlbumArt, color);
}
