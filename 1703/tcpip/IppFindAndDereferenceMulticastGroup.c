/*
 * XREFs of IppFindAndDereferenceMulticastGroup @ 0x1C00B610C
 * Callers:
 *     Ipv4pUnAddressInterface @ 0x1C00B5F70 (Ipv4pUnAddressInterface.c)
 *     Ipv6pLeaveGroupAtMultipleScopes @ 0x1C00B6088 (Ipv6pLeaveGroupAtMultipleScopes.c)
 *     Ipv4pStopAdvertising @ 0x1C0183470 (Ipv4pStopAdvertising.c)
 *     Ipv6pStopAdvertising @ 0x1C0188010 (Ipv6pStopAdvertising.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0078DFC (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppFindAdaptiveTableEntry @ 0x1C0089258 (IppFindAdaptiveTableEntry.c)
 */

char __fastcall IppFindAndDereferenceMulticastGroup(__int64 a1, char *a2)
{
  PRTL_AVL_TABLE AdaptiveTableEntry; // rax
  int v4; // [rsp+40h] [rbp+8h] BYREF
  PVOID v5; // [rsp+50h] [rbp+18h] BYREF

  AdaptiveTableEntry = IppFindAdaptiveTableEntry(
                         a1 + 672,
                         a2,
                         152,
                         *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL),
                         &v5,
                         (TABLE_SEARCH_RESULT *)&v4);
  if ( AdaptiveTableEntry )
    LOBYTE(AdaptiveTableEntry) = IppDereferenceLocalMulticastAddressUnderLock((__int64)&AdaptiveTableEntry[-1].OrderedPointer);
  return (char)AdaptiveTableEntry;
}
