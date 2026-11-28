/*
 * XREFs of ?HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z @ 0x18046C118
 * Callers:
 *     ?OnMediaAppCommand@CTransportControlsElement@@QEAAJK@Z @ 0x180467B64 (-OnMediaAppCommand@CTransportControlsElement@@QEAAJK@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x1801BDB50 (WPP_SF_d.c)
 *     ?OnNext@CTransportControlsManager@@QEAAJXZ @ 0x18046CAB4 (-OnNext@CTransportControlsManager@@QEAAJXZ.c)
 *     ?OnOtherMediaCommand@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x18046CD8C (-OnOtherMediaCommand@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z.c)
 *     ?OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x18046CE24 (-OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z.c)
 *     ?OnPrevious@CTransportControlsManager@@QEAAJXZ @ 0x18046D3B0 (-OnPrevious@CTransportControlsManager@@QEAAJXZ.c)
 *     ?_GetMediaPlayBackCommands@CTransportControlsManager@@AEAAJKPEAW4MediaPlaybackCommands@@@Z @ 0x18046F2E4 (-_GetMediaPlayBackCommands@CTransportControlsManager@@AEAAJKPEAW4MediaPlaybackCommands@@@Z.c)
 */

__int64 __fastcall CTransportControlsManager::HandleMediaAppCommand(
        CTransportControlsManager *this,
        unsigned int dwShowReason)
{
  CTransportControlsManager *v4; // rcx
  PVOID *v5; // rcx
  int MediaPlayBackCommands; // ebx
  int v7; // eax
  MediaPlaybackCommands mpc; // [rsp+38h] [rbp+10h] BYREF

  v4 = (CTransportControlsManager *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Eu, WPP_675844feb0973edc94eb4a913bb4f7b0_Traceguids, dwShowReason);
    v4 = (CTransportControlsManager *)WPP_GLOBAL_Control;
  }
  if ( dwShowReason == 11 )
  {
    v7 = CTransportControlsManager::OnNext(this);
  }
  else if ( dwShowReason == 12 )
  {
    v7 = CTransportControlsManager::OnPrevious(this);
  }
  else if ( dwShowReason == 14 || dwShowReason > 0x2D && dwShowReason <= 0x2F )
  {
    MediaPlayBackCommands = CTransportControlsManager::_GetMediaPlayBackCommands(v4, dwShowReason, &mpc);
    if ( MediaPlayBackCommands < 0 )
      goto LABEL_18;
    v7 = CTransportControlsManager::OnPlayPause(this, mpc);
  }
  else
  {
    MediaPlayBackCommands = CTransportControlsManager::_GetMediaPlayBackCommands(v4, dwShowReason, &mpc);
    if ( MediaPlayBackCommands < 0 )
      goto LABEL_18;
    v7 = CTransportControlsManager::OnOtherMediaCommand(this, mpc);
  }
  MediaPlayBackCommands = v7;
  if ( v7 >= 0 )
    return (unsigned int)MediaPlayBackCommands;
  v5 = (PVOID *)WPP_GLOBAL_Control;
LABEL_18:
  if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 1) != 0 && *((_BYTE *)v5 + 25) >= 2u )
    WPP_SF_d((unsigned __int64)v5[2], 0x2Fu, WPP_675844feb0973edc94eb4a913bb4f7b0_Traceguids, MediaPlayBackCommands);
  return (unsigned int)MediaPlayBackCommands;
}
