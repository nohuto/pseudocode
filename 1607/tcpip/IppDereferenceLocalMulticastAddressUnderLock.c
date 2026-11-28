/*
 * XREFs of IppDereferenceLocalMulticastAddressUnderLock @ 0x1C00222C0
 * Callers:
 *     IppProcessMulticastDiscoveryQuery @ 0x1C002005C (IppProcessMulticastDiscoveryQuery.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C0021E58 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C00A8154 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppJoinGroupAtFl @ 0x1C00A8B08 (IppJoinGroupAtFl.c)
 *     IppResetAllMulticastGroups @ 0x1C00B291C (IppResetAllMulticastGroups.c)
 *     IppCancelMulticastTimer @ 0x1C00B2A10 (IppCancelMulticastTimer.c)
 *     Ipv6pFindAndReleaseSolicitedNodeGroup @ 0x1C00B2C80 (Ipv6pFindAndReleaseSolicitedNodeGroup.c)
 *     IppFindAndDereferenceMulticastGroup @ 0x1C01648B0 (IppFindAndDereferenceMulticastGroup.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C016DAF8 (IppProcessMulticastDiscoveryReport.c)
 * Callees:
 *     IppLeaveGroupAtFl @ 0x1C00973D0 (IppLeaveGroupAtFl.c)
 *     IppAddressTrace @ 0x1C00A8BFC (IppAddressTrace.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C00B07B8 (IppDeleteAdaptiveTableEntry.c)
 *     IppCleanupLocalAddress @ 0x1C00B2B70 (IppCleanupLocalAddress.c)
 */

__int64 __fastcall IppDereferenceLocalMulticastAddressUnderLock(__int64 a1)
{
  __int64 v1; // r9
  _DWORD *v3; // rdi
  __int64 result; // rax
  signed __int64 v5; // rcx

  v1 = *(_QWORD *)(a1 + 32);
  v3 = *(_DWORD **)(a1 + 8);
  result = _InterlockedExchangeAdd64(
             (volatile signed __int64 *)(*(_QWORD *)v1
                                       + (unsigned int)(*(_DWORD *)(v1 + 16)
                                                      * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v1 + 20)))),
             0xFFFFFFFFFFFFFFFEuLL);
  if ( (result & 1) != 0 )
  {
    v5 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v1 + 24), 0xFFFFFFFFFFFFFFFEuLL);
    result = v5 - 2;
    if ( v5 == 2 )
    {
      if ( *(_QWORD *)(a1 + 72) != a1 + 72 )
      {
        IppDeleteAdaptiveTableEntry(v3 + 168);
        IppLeaveGroupAtFl(a1);
      }
      IppAddressTrace(
        4,
        (unsigned int)"Removing multicast group",
        *(_QWORD *)(*(_QWORD *)v3 + 40LL),
        **(_QWORD **)(a1 + 16),
        v3[2]);
      return IppCleanupLocalAddress(a1);
    }
  }
  return result;
}
