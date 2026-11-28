/*
 * XREFs of IppFindAndDereferenceMulticastGroup @ 0x1C01648B0
 * Callers:
 *     Ipv4pStopAdvertising @ 0x1C017D3A0 (Ipv4pStopAdvertising.c)
 *     Ipv4pUnAddressInterface @ 0x1C017E790 (Ipv4pUnAddressInterface.c)
 *     Ipv6pStopAdvertising @ 0x1C0181F50 (Ipv6pStopAdvertising.c)
 *     Ipv6pLeaveGroupAtMultipleScopes @ 0x1C0183348 (Ipv6pLeaveGroupAtMultipleScopes.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C00222C0 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppFindAdaptiveTableEntry @ 0x1C00A82D8 (IppFindAdaptiveTableEntry.c)
 */

__int64 __fastcall IppFindAndDereferenceMulticastGroup(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v3; // [rsp+40h] [rbp+8h] BYREF
  PVOID v4; // [rsp+50h] [rbp+18h] BYREF

  result = IppFindAdaptiveTableEntry(
             a1 + 672,
             a2,
             152,
             *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL),
             &v4,
             (TABLE_SEARCH_RESULT *)&v3);
  if ( result )
    return IppDereferenceLocalMulticastAddressUnderLock(result - 72);
  return result;
}
