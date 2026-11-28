/*
 * XREFs of IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C007BA70
 * Callers:
 *     IppValidateSetAllRouteParameters @ 0x1C0025F44 (IppValidateSetAllRouteParameters.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0027C38 (IppHandleNeighborAdvertisement.c)
 *     IppHandleNeighborSolicitation @ 0x1C0028F70 (IppHandleNeighborSolicitation.c)
 *     IppJoinPath @ 0x1C0035630 (IppJoinPath.c)
 *     IpNlpReferenceLocalAddress @ 0x1C005D4A0 (IpNlpReferenceLocalAddress.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0060010 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0066A18 (IppProcessMulticastDiscoveryQuery.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C0071B60 (IppParseAncillaryDataForSourceAndInterface.c)
 *     Ipv6pFindAndReleaseSolicitedNodeGroup @ 0x1C00A4400 (Ipv6pFindAndReleaseSolicitedNodeGroup.c)
 *     Ipv4pReassemblyTimeout @ 0x1C00B2FB0 (Ipv4pReassemblyTimeout.c)
 *     IppFindMulticastAddressOnInterface @ 0x1C01595CC (IppFindMulticastAddressOnInterface.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C0161334 (IppProcessMulticastDiscoveryReport.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     IppFindAdaptiveTableEntry @ 0x1C007BACC (IppFindAdaptiveTableEntry.c)
 */

__int64 __fastcall IppFindMulticastAddressOnInterfaceUnderLock(__int64 a1, int a2)
{
  __int64 result; // rax
  __int64 v3; // r10
  int v4; // [rsp+40h] [rbp+8h] BYREF
  PVOID v5; // [rsp+50h] [rbp+18h] BYREF

  result = IppFindAdaptiveTableEntry(
             (int)a1 + 664,
             a2,
             152,
             *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 120LL) + 16LL) + 6LL),
             &v5,
             (TABLE_SEARCH_RESULT *)&v4);
  if ( result )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(result - 72 + 32), 1);
    return v3;
  }
  return result;
}
