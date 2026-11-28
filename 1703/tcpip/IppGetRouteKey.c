/*
 * XREFs of IppGetRouteKey @ 0x1C004B814
 * Callers:
 *     IppFillSortingElement @ 0x1C0052414 (IppFillSortingElement.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C01722C8 (IppIpsProviderFindNextHopWithRestrictions.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C0186748 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 * Callees:
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C00492A8 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     IppGetRouteKeyUnderLock @ 0x1C00522E4 (IppGetRouteKeyUnderLock.c)
 */

__int64 __fastcall IppGetRouteKey(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  KIRQL v5; // al
  unsigned int LockArray_high; // ebx
  KIRQL v7; // bp

  v4 = **(_QWORD **)(a1 + 48);
  v5 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v7 = v5;
  RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)(v4 + 192), LockArray_high);
  LODWORD(a2) = IppGetRouteKeyUnderLock(a1, a2);
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v4 + 200)) + 1LL) << 6) + v4 + 192));
  KeLowerIrql(v7);
  return (unsigned int)a2;
}
