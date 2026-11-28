/*
 * XREFs of IPSecIsSaOnInboundTrafficHash @ 0x1C022A278
 * Callers:
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x1C018D7B4 (IPSecRemoveInboundSaFromTrafficIndex.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaOnInboundTrafficHash(__int64 a1)
{
  return *(_DWORD *)(a1 + 112) & 2;
}
