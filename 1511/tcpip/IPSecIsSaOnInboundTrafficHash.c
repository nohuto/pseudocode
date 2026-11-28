/*
 * XREFs of IPSecIsSaOnInboundTrafficHash @ 0x1C01EB868
 * Callers:
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x1C016CE5C (IPSecRemoveInboundSaFromTrafficIndex.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaOnInboundTrafficHash(__int64 a1)
{
  return *(_DWORD *)(a1 + 112) & 2;
}
