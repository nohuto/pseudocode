/*
 * XREFs of IPSecGetUdpHeaderFromNetBuffer @ 0x1C02197C4
 * Callers:
 *     IPSecGetHeaderFromNetBuffer @ 0x1C017E2F0 (IPSecGetHeaderFromNetBuffer.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall IPSecGetUdpHeaderFromNetBuffer(struct _NET_BUFFER *a1, void *a2)
{
  return NdisGetDataBuffer(a1, 8u, a2, 2u, 0);
}
