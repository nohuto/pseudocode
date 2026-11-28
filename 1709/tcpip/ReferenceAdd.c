/*
 * XREFs of ReferenceAdd @ 0x1C018EEA8
 * Callers:
 *     IPsecPacketStateCloneInbound @ 0x1C022790C (IPsecPacketStateCloneInbound.c)
 *     IPSecRefOffloadParams @ 0x1C022A4C8 (IPSecRefOffloadParams.c)
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x1C022F8CC (IPSecNsProcessInboundSecurePacketCommon.c)
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C022FA60 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecCreateNsConnEntry @ 0x1C0230618 (IPSecCreateNsConnEntry.c)
 *     IPSecRefNsConnEntry @ 0x1C0230D3C (IPSecRefNsConnEntry.c)
 *     IPSecRefNsConnEntryAleOwnership @ 0x1C0230D54 (IPSecRefNsConnEntryAleOwnership.c)
 * Callees:
 *     <none>
 */

void __fastcall ReferenceAdd(__int64 a1, volatile signed __int32 *a2)
{
  _InterlockedIncrement(a2);
}
