/*
 * XREFs of ?HandleAppComands@CHardwareButtonFlyout@@QEAAXK_N@Z @ 0x180463288
 * Callers:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180464BD4 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 * Callees:
 *     ?_IsAppMediaCommand@CHardwareButtonFlyout@@AEAA_NK@Z @ 0x180465BE4 (-_IsAppMediaCommand@CHardwareButtonFlyout@@AEAA_NK@Z.c)
 *     ?OnMediaAppCommand@CTransportControlsElement@@QEAAJK@Z @ 0x180467B64 (-OnMediaAppCommand@CTransportControlsElement@@QEAAJK@Z.c)
 */

void __fastcall CHardwareButtonFlyout::HandleAppComands(CHardwareButtonFlyout *this, unsigned int dwShowReason)
{
  unsigned int v2; // edx
  __int64 v3; // rcx

  if ( dwShowReason - 9 > 1 && CHardwareButtonFlyout::_IsAppMediaCommand(this, dwShowReason) )
    CTransportControlsElement::OnMediaAppCommand(*(CTransportControlsElement **)(v3 + 32), v2);
}
