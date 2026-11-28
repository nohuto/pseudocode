/*
 * XREFs of ?SetVisible@CTransportControlsElement@@QEAAX_N@Z @ 0x18056B70C
 * Callers:
 *     ?OnHideFlyout@CTransportControlsElement@@QEAAJXZ @ 0x18056B0BC (-OnHideFlyout@CTransportControlsElement@@QEAAJXZ.c)
 *     ?OnNext@CTransportControlsManager@@QEAAJXZ @ 0x18056FFC4 (-OnNext@CTransportControlsManager@@QEAAJXZ.c)
 *     ?OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x1805702BC (-OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z.c)
 *     ?OnPrevious@CTransportControlsManager@@QEAAJXZ @ 0x1805704B8 (-OnPrevious@CTransportControlsManager@@QEAAJXZ.c)
 *     ?_AdviseVisibility@CTransportControlsManager@@AEAAJPEBGW4MediaPlaybackCapabilities@@@Z @ 0x180571490 (-_AdviseVisibility@CTransportControlsManager@@AEAAJPEBGW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_BindAppDetails@CTransportControlsManager@@AEAAJXZ @ 0x1805716A4 (-_BindAppDetails@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z @ 0x180572A3C (-_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?OnMtcVisibilityChanged@CHardwareButtonFlyout@@QEAAX_N@Z @ 0x1805688A8 (-OnMtcVisibilityChanged@CHardwareButtonFlyout@@QEAAX_N@Z.c)
 *     ?_SetElementLayout@CTransportControlsElement@@QEAAXPEAVElement@DirectUI@@_N@Z @ 0x18056BC98 (-_SetElementLayout@CTransportControlsElement@@QEAAXPEAVElement@DirectUI@@_N@Z.c)
 */

void __fastcall CTransportControlsElement::SetVisible(CTransportControlsElement *this, char a2)
{
  if ( *((_QWORD *)this + 1) )
  {
    if ( *((_BYTE *)this + 76) != a2 )
    {
      *((_BYTE *)this + 76) = a2;
      CHardwareButtonFlyout::OnMtcVisibilityChanged(*((CHardwareButtonFlyout **)this + 12), a2);
      CTransportControlsElement::_SetElementLayout(this, *((struct DirectUI::Element **)this + 1), a2);
    }
  }
}
