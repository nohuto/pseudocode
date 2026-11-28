/*
 * XREFs of IppCancelMulticastTimer @ 0x1C0094D90
 * Callers:
 *     IppModifyMulticastGroupUnderLock @ 0x1C00878E4 (IppModifyMulticastGroupUnderLock.c)
 *     IppResetAllMulticastGroups @ 0x1C0094C98 (IppResetAllMulticastGroups.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C0173420 (IppProcessMulticastDiscoveryReport.c)
 * Callees:
 *     TtStopTimer @ 0x1C0093A58 (TtStopTimer.c)
 */

char __fastcall IppCancelMulticastTimer(__int64 a1, __int64 *a2, __int64 a3)
{
  char result; // al

  if ( (__int64 *)*a2 != a2 )
  {
    TtStopTimer(a1, a2);
    return IppDereferenceLocalMulticastAddressUnderLock(a3);
  }
  return result;
}
