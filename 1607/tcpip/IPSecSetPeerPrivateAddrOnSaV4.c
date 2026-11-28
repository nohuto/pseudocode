/*
 * XREFs of IPSecSetPeerPrivateAddrOnSaV4 @ 0x1C01FC7BC
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C0178A18 (IPSecUpdateLarvalInboundSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetPeerPrivateAddrOnSaV4(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 1000) = a2;
}
