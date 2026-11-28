/*
 * XREFs of IPSecGetIPHeaderFromNetBufferList @ 0x1C0200420
 * Callers:
 *     IpSecNLFramedPacketIndication @ 0x1C0175F40 (IpSecNLFramedPacketIndication.c)
 *     IPsecReceiveSecureNbl @ 0x1C01767F0 (IPsecReceiveSecureNbl.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall IPSecGetIPHeaderFromNetBufferList(__int64 a1, void *a2, int a3)
{
  return IPSecGetIPHeaderFromNetBuffer(*(struct _NET_BUFFER **)(a1 + 8), a2, a3);
}
