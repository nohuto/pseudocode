/*
 * XREFs of IPSecGetUdpHeaderFromNetBuffer @ 0x1C022F6B0
 * Callers:
 *     IPSecGetHeaderFromNetBuffer @ 0x1C018C168 (IPSecGetHeaderFromNetBuffer.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall IPSecGetUdpHeaderFromNetBuffer(struct _NET_BUFFER *a1, void *a2)
{
  return NdisGetDataBuffer(a1, 8u, a2, 2u, 0);
}
