/*
 * XREFs of IppGetRouteKey @ 0x1C016A798
 * Callers:
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C017D178 (IppIpsProviderFindNextHopWithRestrictions.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C0197A78 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C001050C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C001053C (RtlAcquireScalableReadLock.c)
 *     IppGetRouteKeyUnderLock @ 0x1C002D134 (IppGetRouteKeyUnderLock.c)
 */

__int64 __fastcall IppGetRouteKey(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  KIRQL v6; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = **(_QWORD **)(a1 + 48);
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(v4 + 192), &v7, &v6);
  LODWORD(a2) = IppGetRouteKeyUnderLock(a1, a2);
  RtlReleaseScalableReadLock(v4 + 192, v7, v6);
  return (unsigned int)a2;
}
