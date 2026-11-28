/*
 * XREFs of ?OnPrevious@CTransportControlsManager@@QEAAJXZ @ 0x1804A4A38
 * Callers:
 *     ?OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z @ 0x18049F410 (-OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z.c)
 *     ?HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z @ 0x1804A3C64 (-HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x1801DEF90 (WPP_SF_d.c)
 *     ?SetVisible@CTransportControlsElement@@QEAAX_N@Z @ 0x18049FB6C (-SetVisible@CTransportControlsElement@@QEAAX_N@Z.c)
 *     ?_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z @ 0x1804A666C (-_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z @ 0x1804A7394 (-_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z.c)
 */

__int64 __fastcall CTransportControlsManager::OnPrevious(CTransportControlsManager *this)
{
  int Capabilities; // ebx
  MediaPlaybackCapabilities mpc; // [rsp+38h] [rbp+10h] BYREF

  mpc = MediaPlaybackCapability_None;
  Capabilities = CTransportControlsManager::_GetCapabilities(this, &mpc);
  if ( Capabilities < 0 )
    goto LABEL_5;
  if ( (mpc & 0x80u) != 0 )
    Capabilities = CTransportControlsManager::_SendAppCommand(this, MediaPlaybackCommand_Previous);
  if ( Capabilities < 0 )
  {
LABEL_5:
    CTransportControlsElement::SetVisible(this->_pTCElement, 0);
    if ( Capabilities < 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        WPP_675844feb0973edc94eb4a913bb4f7b0_Traceguids,
        Capabilities);
    }
  }
  return (unsigned int)Capabilities;
}
