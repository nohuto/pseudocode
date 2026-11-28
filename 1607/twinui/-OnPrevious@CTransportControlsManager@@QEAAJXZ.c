/*
 * XREFs of ?OnPrevious@CTransportControlsManager@@QEAAJXZ @ 0x1805704B8
 * Callers:
 *     ?OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z @ 0x18056AF38 (-OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z.c)
 *     ?HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z @ 0x18056F950 (-HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x1802967A0 (WPP_SF_d.c)
 *     ?SetVisible@CTransportControlsElement@@QEAAX_N@Z @ 0x18056B70C (-SetVisible@CTransportControlsElement@@QEAAX_N@Z.c)
 *     ?_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z @ 0x1805720EC (-_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z @ 0x180572E70 (-_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z.c)
 */

__int64 __fastcall CTransportControlsManager::OnPrevious(CTransportControlsElement **this)
{
  int Capabilities; // ebx
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  Capabilities = CTransportControlsManager::_GetCapabilities(
                   (CTransportControlsManager *)this,
                   (enum MediaPlaybackCapabilities *)&v4);
  if ( Capabilities < 0 )
    goto LABEL_5;
  if ( (v4 & 0x80u) != 0 )
    Capabilities = CTransportControlsManager::_SendAppCommand(this, 7LL);
  if ( Capabilities < 0 )
  {
LABEL_5:
    CTransportControlsElement::SetVisible(this[1], 0);
    if ( Capabilities < 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        &WPP_46a930304d7d31b58b8f5292b3375880_Traceguids,
        Capabilities);
    }
  }
  return (unsigned int)Capabilities;
}
