/*
 * XREFs of IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0078DFC
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C001DF70 (IppDispatchSendPacketHelper.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C004ACC8 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C004C7D8 (IppProcessMulticastDiscoveryQuery.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C00883C4 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppJoinGroupAtFl @ 0x1C0088578 (IppJoinGroupAtFl.c)
 *     IppResetAllMulticastGroups @ 0x1C0094C98 (IppResetAllMulticastGroups.c)
 *     IppCancelMulticastTimer @ 0x1C0094D90 (IppCancelMulticastTimer.c)
 *     IppFindAndDereferenceMulticastGroup @ 0x1C00B610C (IppFindAndDereferenceMulticastGroup.c)
 *     Ipv6pFindAndReleaseSolicitedNodeGroup @ 0x1C00B8020 (Ipv6pFindAndReleaseSolicitedNodeGroup.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C0173420 (IppProcessMulticastDiscoveryReport.c)
 * Callees:
 *     CarReleaseCacheAwareReference @ 0x1C003C890 (CarReleaseCacheAwareReference.c)
 *     IppAddressTrace @ 0x1C0088674 (IppAddressTrace.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C00931D0 (IppDeleteAdaptiveTableEntry.c)
 *     IppCleanupLocalAddress @ 0x1C00A9A2C (IppCleanupLocalAddress.c)
 *     IppLeaveGroupAtFl @ 0x1C00BA794 (IppLeaveGroupAtFl.c)
 */

char __fastcall IppDereferenceLocalMulticastAddressUnderLock(__int64 a1)
{
  _DWORD *v1; // rdi
  char result; // al

  v1 = *(_DWORD **)(a1 + 8);
  result = CarReleaseCacheAwareReference(*(_QWORD *)(a1 + 32));
  if ( result )
  {
    if ( *(_QWORD *)(a1 + 72) != a1 + 72 )
    {
      IppDeleteAdaptiveTableEntry(v1 + 168);
      IppLeaveGroupAtFl(a1);
    }
    IppAddressTrace(
      4,
      (unsigned int)"Removing multicast group",
      *(_QWORD *)(*(_QWORD *)v1 + 40LL),
      **(_QWORD **)(a1 + 16),
      v1[2]);
    return IppCleanupLocalAddress(a1);
  }
  return result;
}
