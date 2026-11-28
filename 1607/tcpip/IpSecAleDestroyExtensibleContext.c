/*
 * XREFs of IpSecAleDestroyExtensibleContext @ 0x1C0178718
 * Callers:
 *     WfpAleFreeAleIpsecContext @ 0x1C001E3C0 (WfpAleFreeAleIpsecContext.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0065B30 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepEndpointCleanup @ 0x1C0066D80 (WfpAlepEndpointCleanup.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C014326C (WfpAleTransferAleIpsecContext.c)
 *     IPsecDestroyAleDiscardState @ 0x1C01758D4 (IPsecDestroyAleDiscardState.c)
 * Callees:
 *     IPSecAcquireWriteLockConnDb @ 0x1C020930C (IPSecAcquireWriteLockConnDb.c)
 *     IPSecDerefNsConnEntryAleOwnership @ 0x1C02094E8 (IPSecDerefNsConnEntryAleOwnership.c)
 *     IPSecReleaseWriteLockConnDb @ 0x1C02099F8 (IPSecReleaseWriteLockConnDb.c)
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
