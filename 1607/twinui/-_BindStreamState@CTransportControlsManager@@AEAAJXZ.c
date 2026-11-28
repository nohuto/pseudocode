/*
 * XREFs of ?_BindStreamState@CTransportControlsManager@@AEAAJXZ @ 0x180571CBC
 * Callers:
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x18056FEB4 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 *     ?_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z @ 0x180572900 (-_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x1802967A0 (WPP_SF_d.c)
 *     ?_BindStreamState@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z @ 0x180571C40 (-_BindStreamState@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z @ 0x1805720EC (-_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z.c)
 */

__int64 __fastcall CTransportControlsManager::_BindStreamState(CTransportControlsManager *this)
{
  int Capabilities; // ebx
  int v4; // [rsp+38h] [rbp+10h] BYREF

  Capabilities = CTransportControlsManager::_GetCapabilities(this, (enum MediaPlaybackCapabilities *)&v4);
  if ( Capabilities < 0
    || (Capabilities = CTransportControlsManager::_BindStreamState((__int64)this, v4), Capabilities < 0) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Fu,
        &WPP_46a930304d7d31b58b8f5292b3375880_Traceguids,
        Capabilities);
    }
  }
  return (unsigned int)Capabilities;
}
