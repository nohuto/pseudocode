/*
 * XREFs of ReferenceAdd @ 0x1C0180618
 * Callers:
 *     IPSecRefOffloadParams @ 0x1C0210628 (IPSecRefOffloadParams.c)
 *     IPsecPacketStateCloneInbound @ 0x1C0215B04 (IPsecPacketStateCloneInbound.c)
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x1C02199E0 (IPSecNsProcessInboundSecurePacketCommon.c)
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C0219B44 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecCreateNsConnEntry @ 0x1C021D52C (IPSecCreateNsConnEntry.c)
 *     IPSecRefNsConnEntry @ 0x1C021DBF4 (IPSecRefNsConnEntry.c)
 *     IPSecRefNsConnEntryAleOwnership @ 0x1C021DC04 (IPSecRefNsConnEntryAleOwnership.c)
 * Callees:
 *     <none>
 */

void __fastcall ReferenceAdd(__int64 a1, volatile signed __int32 *a2)
{
  _InterlockedIncrement(a2);
}
