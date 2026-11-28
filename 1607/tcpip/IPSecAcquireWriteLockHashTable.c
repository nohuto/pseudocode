/*
 * XREFs of IPSecAcquireWriteLockHashTable @ 0x1C020B3F0
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C001E054 (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1C0175614 (IPSecInitiateTunnelKeying.c)
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C017A530 (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x1C0205A5C (IPSecNsProcessInboundSecurePacketCommon.c)
 *     IPSecDerefNsConnEntryAleOwnership @ 0x1C02094E8 (IPSecDerefNsConnEntryAleOwnership.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecAcquireWriteLockHashTable(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastWriteLock(gIPsecHashtableLock, a1);
}
