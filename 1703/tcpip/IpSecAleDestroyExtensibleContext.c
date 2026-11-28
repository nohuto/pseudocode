/*
 * XREFs of IpSecAleDestroyExtensibleContext @ 0x1C017E488
 * Callers:
 *     WfpAleFreeRemoteEndpoint @ 0x1C003B6E0 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepEndpointCleanup @ 0x1C003D3F0 (WfpAlepEndpointCleanup.c)
 *     WfpAleFreeAleIpsecContext @ 0x1C007A2B0 (WfpAleFreeAleIpsecContext.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C0141F94 (WfpAleTransferAleIpsecContext.c)
 *     IPsecDestroyAleDiscardState @ 0x1C017B548 (IPsecDestroyAleDiscardState.c)
 * Callees:
 *     IPSecAcquireWriteLockConnDb @ 0x1C021D514 (IPSecAcquireWriteLockConnDb.c)
 *     IPSecDerefNsConnEntryAleOwnership @ 0x1C021D708 (IPSecDerefNsConnEntryAleOwnership.c)
 *     IPSecReleaseReadLockConnDb @ 0x1C021DC14 (IPSecReleaseReadLockConnDb.c)
 */

__int64 __fastcall IpSecAleDestroyExtensibleContext(__int64 *a1)
{
  char v3; // [rsp+30h] [rbp+8h] BYREF
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = *a1;
  IPSecAcquireWriteLockConnDb(&v3);
  IPSecDerefNsConnEntryAleOwnership(&v4);
  *a1 = 0LL;
  return IPSecReleaseReadLockConnDb(&v3);
}
