/*
 * XREFs of IppFindAndDereferenceMulticastGroup @ 0x1C0159580
 * Callers:
 *     Ipv4pStopAdvertising @ 0x1C01704C0 (Ipv4pStopAdvertising.c)
 *     Ipv4pUnAddressInterface @ 0x1C0171690 (Ipv4pUnAddressInterface.c)
 *     Ipv6pStopAdvertising @ 0x1C0174D10 (Ipv6pStopAdvertising.c)
 *     Ipv6pLeaveGroupAtMultipleScopes @ 0x1C0175A88 (Ipv6pLeaveGroupAtMultipleScopes.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C006445C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppFindAdaptiveTableEntry @ 0x1C007BACC (IppFindAdaptiveTableEntry.c)
 */

__int64 __fastcall IppFindAndDereferenceMulticastGroup(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v3; // [rsp+40h] [rbp+8h] BYREF
  PVOID v4; // [rsp+50h] [rbp+18h] BYREF

  result = IppFindAdaptiveTableEntry(
             a1 + 664,
             a2,
             152,
             *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 120LL) + 16LL) + 6LL),
             &v4,
             (TABLE_SEARCH_RESULT *)&v3);
  if ( result )
    return IppDereferenceLocalMulticastAddressUnderLock(result - 72);
  return result;
}
