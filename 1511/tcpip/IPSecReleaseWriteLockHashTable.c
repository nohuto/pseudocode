/*
 * XREFs of IPSecReleaseWriteLockHashTable @ 0x1C01FA38C
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C016852C (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1C01686CC (IPSecInitiateTunnelKeying.c)
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C016D6F8 (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecReleaseWriteLockHashTable(struct _LOCK_STATE_EX *a1)
{
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, a1);
}
