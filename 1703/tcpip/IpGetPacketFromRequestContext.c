/*
 * XREFs of IpGetPacketFromRequestContext @ 0x1C015E13C
 * Callers:
 *     IPSecDeepCopyPacket @ 0x1C02137B8 (IPSecDeepCopyPacket.c)
 *     IPSecPendOrCopyPacket @ 0x1C0214894 (IPSecPendOrCopyPacket.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C0214A2C (IPSecProcessAsyncPendComplete.c)
 *     IPSecUnPendPacket @ 0x1C021556C (IPSecUnPendPacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IpGetPacketFromRequestContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 8);
}
