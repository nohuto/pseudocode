/*
 * XREFs of IPSecSetInboundContextRecvPacketBatched @ 0x1C0235324
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C01873C0 (IPsecAddRecvPacketToBatchingQueue.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetInboundContextRecvPacketBatched(_DWORD *a1)
{
  *a1 |= 0x20000000u;
}
