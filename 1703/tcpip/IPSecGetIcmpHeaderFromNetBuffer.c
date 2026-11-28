/*
 * XREFs of IPSecGetIcmpHeaderFromNetBuffer @ 0x1C0219774
 * Callers:
 *     IPSecGetHeaderFromNetBuffer @ 0x1C017E2F0 (IPSecGetHeaderFromNetBuffer.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall IPSecGetIcmpHeaderFromNetBuffer(struct _NET_BUFFER *a1, void *a2)
{
  return NdisGetDataBuffer(a1, 8u, a2, 4u, 0);
}
