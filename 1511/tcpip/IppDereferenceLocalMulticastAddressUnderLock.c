/*
 * XREFs of IppDereferenceLocalMulticastAddressUnderLock @ 0x1C006445C
 * Callers:
 *     WfpAleAuthorizeSend @ 0x1C0018D74 (WfpAleAuthorizeSend.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C0063DDC (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IpNlpDereferenceNextHop @ 0x1C0064310 (IpNlpDereferenceNextHop.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C00643EC (IppDereferenceLocalMulticastAddress.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0066A18 (IppProcessMulticastDiscoveryQuery.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C0087650 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppJoinGroupAtFl @ 0x1C0087E24 (IppJoinGroupAtFl.c)
 *     IppResetAllMulticastGroups @ 0x1C00A1A3C (IppResetAllMulticastGroups.c)
 *     IppCancelMulticastTimer @ 0x1C00A1B30 (IppCancelMulticastTimer.c)
 *     Ipv6pFindAndReleaseSolicitedNodeGroup @ 0x1C00A4400 (Ipv6pFindAndReleaseSolicitedNodeGroup.c)
 *     IppFindAndDereferenceMulticastGroup @ 0x1C0159580 (IppFindAndDereferenceMulticastGroup.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C0161334 (IppProcessMulticastDiscoveryReport.c)
 * Callees:
 *     IppAddressTrace @ 0x1C0087F14 (IppAddressTrace.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C008F3CC (IppDeleteAdaptiveTableEntry.c)
 *     IppCleanupLocalAddress @ 0x1C00A88AC (IppCleanupLocalAddress.c)
 *     IppLeaveGroupAtFl @ 0x1C00AD440 (IppLeaveGroupAtFl.c)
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
        IppDeleteAdaptiveTableEntry(v3 + 166);
        IppLeaveGroupAtFl(a1);
      }
      IppAddressTrace(
        4,
        (unsigned int)"Removing multicast group",
        *(_QWORD *)(*(_QWORD *)v3 + 120LL),
        **(_QWORD **)(a1 + 16),
        v3[2]);
      return IppCleanupLocalAddress(a1);
    }
  }
  return result;
}
