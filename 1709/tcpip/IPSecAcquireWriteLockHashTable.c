/*
 * XREFs of IPSecAcquireWriteLockHashTable @ 0x1C0232850
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C0186DA0 (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1C0186F64 (IPSecInitiateTunnelKeying.c)
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C018EDDC (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0012010 (WfpAcquireFastWriteLock.c)
 */

void __fastcall IPSecAcquireWriteLockHashTable(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastWriteLock(gIPsecHashtableLock, a1);
}
