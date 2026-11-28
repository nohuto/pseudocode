/*
 * XREFs of ?OnOtherMediaCommand@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x1804A44E0
 * Callers:
 *     ?HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z @ 0x1804A3C64 (-HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z.c)
 * Callees:
 *     WPP_SF_dd @ 0x1804A2F94 (WPP_SF_dd_ea_1804A2F94.c)
 *     ?_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z @ 0x1804A666C (-_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z @ 0x1804A7394 (-_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z.c)
 */

__int64 __fastcall CTransportControlsManager::OnOtherMediaCommand(
        CTransportControlsManager *this,
        unsigned __int32 mpCmd)
{
  int _a2; // ebx
  MediaPlaybackCapabilities v5; // r8d
  MediaPlaybackCapabilities mpc; // [rsp+50h] [rbp+18h] BYREF

  mpc = MediaPlaybackCapability_None;
  _a2 = CTransportControlsManager::_GetCapabilities(this, &mpc);
  if ( _a2 < 0 )
    goto LABEL_8;
  v5 = mpc;
  if ( _bittest((const int *)&v5, mpCmd) || mpCmd == 10 )
    _a2 = CTransportControlsManager::_SendAppCommand(this, (MediaPlaybackCommands)mpCmd);
  if ( _a2 < 0 )
  {
LABEL_8:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, WPP_675844feb0973edc94eb4a913bb4f7b0_Traceguids, mpCmd, _a2);
    }
  }
  return (unsigned int)_a2;
}
