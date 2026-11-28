/*
 * XREFs of IPSecAcquireReadLockHashTable @ 0x1C01FA294
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C000B0D4 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPsecSaOnConnectionOffloaded @ 0x1C01682E4 (IPsecSaOnConnectionOffloaded.c)
 *     IPsecTransformClearTextPacket @ 0x1C0169DD0 (IPsecTransformClearTextPacket.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecAcquireReadLockHashTable(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastReadLock(&gIPsecHashtableLock, a1);
}
