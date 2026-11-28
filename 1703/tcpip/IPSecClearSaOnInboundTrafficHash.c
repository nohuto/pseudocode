/*
 * XREFs of IPSecClearSaOnInboundTrafficHash @ 0x1C021AE68
 * Callers:
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x1C017FB20 (IPSecRemoveInboundSaFromTrafficIndex.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecClearSaOnInboundTrafficHash(__int64 a1)
{
  *(_DWORD *)(a1 + 112) &= ~2u;
}
