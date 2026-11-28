/*
 * XREFs of IPSecGetIPHeaderFromNetBufferList @ 0x1C0225750
 * Callers:
 *     IpSecNLFramedPacketIndication @ 0x1C01888E8 (IpSecNLFramedPacketIndication.c)
 *     IPsecReceiveSecureNbl @ 0x1C01891F0 (IPsecReceiveSecureNbl.c)
 * Callees:
 *     IPSecGetIPHeaderFromNetBuffer @ 0x1C0225720 (IPSecGetIPHeaderFromNetBuffer.c)
 */

PVOID __fastcall IPSecGetIPHeaderFromNetBufferList(__int64 a1, void *a2, int a3)
{
  return IPSecGetIPHeaderFromNetBuffer(*(struct _NET_BUFFER **)(a1 + 8), a2, a3);
}
