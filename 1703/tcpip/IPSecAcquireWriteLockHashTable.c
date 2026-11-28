/*
 * XREFs of IPSecAcquireWriteLockHashTable @ 0x1C021F6E0
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C017B0AC (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1C017B264 (IPSecInitiateTunnelKeying.c)
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C01804DC (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecAcquireWriteLockHashTable(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, a1);
}
