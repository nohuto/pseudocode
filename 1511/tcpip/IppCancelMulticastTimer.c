/*
 * XREFs of IppCancelMulticastTimer @ 0x1C00A1B30
 * Callers:
 *     IppModifyMulticastGroupUnderLock @ 0x1C00879E8 (IppModifyMulticastGroupUnderLock.c)
 *     IppResetAllMulticastGroups @ 0x1C00A1A3C (IppResetAllMulticastGroups.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C0161334 (IppProcessMulticastDiscoveryReport.c)
 * Callees:
 *     TtStopTimer @ 0x1C008B8A0 (TtStopTimer.c)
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
