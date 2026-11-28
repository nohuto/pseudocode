/*
 * XREFs of IPSecIsSaOnInboundTrafficHash @ 0x1C021BD68
 * Callers:
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x1C017FB20 (IPSecRemoveInboundSaFromTrafficIndex.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaOnInboundTrafficHash(__int64 a1)
{
  return *(_DWORD *)(a1 + 112) & 2;
}
