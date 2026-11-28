/*
 * XREFs of IPSecClearSaOnInboundTrafficHash @ 0x1C02292F4
 * Callers:
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x1C018D7B4 (IPSecRemoveInboundSaFromTrafficIndex.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecClearSaOnInboundTrafficHash(__int64 a1)
{
  *(_DWORD *)(a1 + 112) &= ~2u;
}
