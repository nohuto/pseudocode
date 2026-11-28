/*
 * XREFs of IPSecReleaseReadLockHashTable @ 0x1C020B4C8
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C0059974 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPsecSaOnConnectionOffloaded @ 0x1C01753D4 (IPsecSaOnConnectionOffloaded.c)
 *     IPsecTransformClearTextPacket @ 0x1C0176C20 (IPsecTransformClearTextPacket.c)
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C0205BD4 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecNsCreateICMPEntry @ 0x1C02097D8 (IPSecNsCreateICMPEntry.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecReleaseReadLockHashTable(struct _LOCK_STATE_EX *a1)
{
  WfpReleaseFastReadLock(gIPsecHashtableLock, a1);
}
