/*
 * XREFs of IPSecSetPeerPrivateAddrOnSaV4 @ 0x1C02380D8
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C018A8B0 (IPSecUpdateLarvalInboundSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetPeerPrivateAddrOnSaV4(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 1072) = a2;
}
