/*
 * XREFs of IpGetPacketFromRequestContext @ 0x1C00C6304
 * Callers:
 *     IPSecDeepCopyPacket @ 0x1C01FFBE0 (IPSecDeepCopyPacket.c)
 *     IPSecPendOrCopyPacket @ 0x1C0200C28 (IPSecPendOrCopyPacket.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C0200DD0 (IPSecProcessAsyncPendComplete.c)
 *     IPSecUnPendPacket @ 0x1C0201884 (IPSecUnPendPacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IpGetPacketFromRequestContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 8);
}
