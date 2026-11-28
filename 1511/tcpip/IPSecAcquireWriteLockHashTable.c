/*
 * XREFs of IPSecAcquireWriteLockHashTable @ 0x1C01FA2A4
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C016852C (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1C01686CC (IPSecInitiateTunnelKeying.c)
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C016D6F8 (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecAcquireWriteLockHashTable(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, a1);
}
