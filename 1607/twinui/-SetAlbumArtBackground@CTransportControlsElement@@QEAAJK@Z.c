/*
 * XREFs of ?SetAlbumArtBackground@CTransportControlsElement@@QEAAJK@Z @ 0x18056B2C4
 * Callers:
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x18056FEB4 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 *     ?_BindAlbumArt@CTransportControlsManager@@AEAAJXZ @ 0x1805714BC (-_BindAlbumArt@CTransportControlsManager@@AEAAJXZ.c)
 * Callees:
 *     ?IsHighContrast@CHardwareButtonFlyout@@QEAAHXZ @ 0x180568124 (-IsHighContrast@CHardwareButtonFlyout@@QEAAHXZ.c)
 */

int __fastcall CTransportControlsElement::SetAlbumArtBackground(DirectUI::Element **this, unsigned int a2)
{
  if ( (unsigned int)CHardwareButtonFlyout::IsHighContrast((CHardwareButtonFlyout *)this) )
    return 0;
  else
    return DirectUI::Element::SetBackgroundColor(this[4], a2);
}
