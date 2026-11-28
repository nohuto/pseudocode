/*
 * XREFs of IPSecClearSaOnInboundTrafficHash @ 0x1C01EB834
 * Callers:
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x1C016CE5C (IPSecRemoveInboundSaFromTrafficIndex.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecClearSaOnInboundTrafficHash(__int64 a1)
{
  *(_DWORD *)(a1 + 112) &= ~2u;
}
