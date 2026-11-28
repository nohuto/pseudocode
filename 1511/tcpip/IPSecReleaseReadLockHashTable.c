/*
 * XREFs of IPSecReleaseReadLockHashTable @ 0x1C01FA37C
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C000B0D4 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPsecSaOnConnectionOffloaded @ 0x1C01682E4 (IPsecSaOnConnectionOffloaded.c)
 *     IPsecTransformClearTextPacket @ 0x1C0169DD0 (IPsecTransformClearTextPacket.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecReleaseReadLockHashTable(struct _LOCK_STATE_EX *a1)
{
  WfpReleaseFastReadLock(&gIPsecHashtableLock, a1);
}
