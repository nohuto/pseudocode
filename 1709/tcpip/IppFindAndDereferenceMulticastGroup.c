/*
 * XREFs of IppFindAndDereferenceMulticastGroup @ 0x1C00011AC
 * Callers:
 *     Ipv4pUnAddressInterface @ 0x1C0001010 (Ipv4pUnAddressInterface.c)
 *     Ipv6pLeaveGroupAtMultipleScopes @ 0x1C0001128 (Ipv6pLeaveGroupAtMultipleScopes.c)
 *     Ipv4pStopAdvertising @ 0x1C0191E10 (Ipv4pStopAdvertising.c)
 *     Ipv6pStopAdvertising @ 0x1C01992D0 (Ipv6pStopAdvertising.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0017A3C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppFindAdaptiveTableEntry @ 0x1C009F1E0 (IppFindAdaptiveTableEntry.c)
 */

__int64 __fastcall IppFindAndDereferenceMulticastGroup(__int64 a1, int a2)
{
  __int64 result; // rax
  int v3; // [rsp+40h] [rbp+8h] BYREF
  PVOID v4; // [rsp+50h] [rbp+18h] BYREF

  result = IppFindAdaptiveTableEntry(
             (int)a1 + 672,
             a2,
             152,
             *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL),
             &v4,
             (TABLE_SEARCH_RESULT *)&v3);
  if ( result )
    return IppDereferenceLocalMulticastAddressUnderLock(result - 72);
  return result;
}
