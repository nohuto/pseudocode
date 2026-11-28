/*
 * XREFs of IPSecAcquireReadLockHashTable @ 0x1C020B3E0
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C0059974 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPsecSaOnConnectionOffloaded @ 0x1C01753D4 (IPsecSaOnConnectionOffloaded.c)
 *     IPsecTransformClearTextPacket @ 0x1C0176C20 (IPsecTransformClearTextPacket.c)
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C0205BD4 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecNsCreateICMPEntry @ 0x1C02097D8 (IPSecNsCreateICMPEntry.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecAcquireReadLockHashTable(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastReadLock(gIPsecHashtableLock, a1);
}
