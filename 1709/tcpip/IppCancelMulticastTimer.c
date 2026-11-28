/*
 * XREFs of IppCancelMulticastTimer @ 0x1C0014550
 * Callers:
 *     IppResetAllMulticastGroups @ 0x1C0014454 (IppResetAllMulticastGroups.c)
 *     IppModifyMulticastGroupUnderLock @ 0x1C0017C58 (IppModifyMulticastGroupUnderLock.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C017E7C0 (IppProcessMulticastDiscoveryReport.c)
 * Callees:
 *     TtStopTimer @ 0x1C000FE20 (TtStopTimer.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0017A3C (IppDereferenceLocalMulticastAddressUnderLock.c)
 */

__int64 __fastcall IppCancelMulticastTimer(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 result; // rax

  if ( (__int64 *)*a2 != a2 )
  {
    TtStopTimer(a1, a2);
    return IppDereferenceLocalMulticastAddressUnderLock(a3);
  }
  return result;
}
