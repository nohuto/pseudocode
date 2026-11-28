/*
 * XREFs of IppCancelMulticastTimer @ 0x1C00B2A10
 * Callers:
 *     IppModifyMulticastGroupUnderLock @ 0x1C00A85D4 (IppModifyMulticastGroupUnderLock.c)
 *     IppResetAllMulticastGroups @ 0x1C00B291C (IppResetAllMulticastGroups.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C016DAF8 (IppProcessMulticastDiscoveryReport.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C00222C0 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     TtStopTimer @ 0x1C00AF084 (TtStopTimer.c)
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
