/*
 * XREFs of IPSecGetICMPErrorFromNetBuffer @ 0x1C020580C
 * Callers:
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C0205BD4 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x1C0205EB8 (IPSecNsProcessOutboundSecurePacketIcmpError.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall IPSecGetICMPErrorFromNetBuffer(struct _NET_BUFFER *a1, void *a2)
{
  return NdisGetDataBuffer(a1, 0x24u, a2, 4u, 0);
}
