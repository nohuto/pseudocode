/*
 * XREFs of IpSecAleDestroyExtensibleContext @ 0x1C016B868
 * Callers:
 *     WfpAleFreeAleIpsecContext @ 0x1C0001270 (WfpAleFreeAleIpsecContext.c)
 *     WfpAlepEndpointCleanup @ 0x1C0001DE0 (WfpAlepEndpointCleanup.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0002610 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C013AD44 (WfpAleTransferAleIpsecContext.c)
 *     IPsecDestroyAleDiscardState @ 0x1C0168994 (IPsecDestroyAleDiscardState.c)
 * Callees:
 *     IPSecAcquireWriteLockConnDb @ 0x1C01F81FC (IPSecAcquireWriteLockConnDb.c)
 *     IPSecDerefNsConnEntryAleOwnership @ 0x1C01F83D8 (IPSecDerefNsConnEntryAleOwnership.c)
 *     IPSecReleaseWriteLockConnDb @ 0x1C01F88AC (IPSecReleaseWriteLockConnDb.c)
 */

__int64 __fastcall IpSecAleDestroyExtensibleContext(__int64 *a1)
{
  char v3; // [rsp+30h] [rbp+8h] BYREF
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = *a1;
  IPSecAcquireWriteLockConnDb(&v3);
  IPSecDerefNsConnEntryAleOwnership(&v4);
  *a1 = 0LL;
  return IPSecReleaseWriteLockConnDb(&v3);
}
