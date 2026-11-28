/*
 * XREFs of IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00B2DC4
 * Callers:
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C0001428 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C002005C (IppProcessMulticastDiscoveryQuery.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0027870 (IppValidateSetAllRouteParameters.c)
 *     IppJoinPath @ 0x1C0039540 (IppJoinPath.c)
 *     IppHandleNeighborSolicitation @ 0x1C0054400 (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0055878 (IppHandleNeighborAdvertisement.c)
 *     IpNlpReferenceLocalAddress @ 0x1C00649B0 (IpNlpReferenceLocalAddress.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C00A6948 (IppFindAddressOnInterfaceExUnderLock.c)
 *     Ipv6pFindAndReleaseSolicitedNodeGroup @ 0x1C00B2C80 (Ipv6pFindAndReleaseSolicitedNodeGroup.c)
 *     Ipv4pReassemblyTimeout @ 0x1C00BA760 (Ipv4pReassemblyTimeout.c)
 *     IppFindMulticastAddressOnInterface @ 0x1C01648FC (IppFindMulticastAddressOnInterface.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C016DAF8 (IppProcessMulticastDiscoveryReport.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     IppFindAdaptiveTableEntry @ 0x1C00A82D8 (IppFindAdaptiveTableEntry.c)
 */

__int64 __fastcall IppFindMulticastAddressOnInterfaceUnderLock(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // r10
  int v4; // [rsp+40h] [rbp+8h] BYREF
  PVOID v5; // [rsp+50h] [rbp+18h] BYREF

  result = IppFindAdaptiveTableEntry(
             a1 + 672,
             a2,
             152,
             *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL),
             &v5,
             (TABLE_SEARCH_RESULT *)&v4);
  if ( result )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(result - 72 + 32), 1);
    return v3;
  }
  return result;
}
