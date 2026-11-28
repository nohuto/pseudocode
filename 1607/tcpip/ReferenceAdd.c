/*
 * XREFs of ReferenceAdd @ 0x1C00C64D0
 * Callers:
 *     IPSecRefOffloadParams @ 0x1C01FA8F4 (IPSecRefOffloadParams.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C01FC4B4 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPsecPacketStateCloneInbound @ 0x1C0201DE0 (IPsecPacketStateCloneInbound.c)
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x1C0205A5C (IPSecNsProcessInboundSecurePacketCommon.c)
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C0205BD4 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecCreateNsConnEntry @ 0x1C020931C (IPSecCreateNsConnEntry.c)
 *     IPSecRefNsConnEntry @ 0x1C02099D0 (IPSecRefNsConnEntry.c)
 *     IPSecRefNsConnEntryAleOwnership @ 0x1C02099DC (IPSecRefNsConnEntryAleOwnership.c)
 * Callees:
 *     <none>
 */

void __fastcall ReferenceAdd(__int64 a1, volatile signed __int32 *a2)
{
  _InterlockedIncrement(a2);
}
