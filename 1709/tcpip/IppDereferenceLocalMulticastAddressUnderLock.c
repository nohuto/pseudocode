/*
 * XREFs of IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0017A3C
 * Callers:
 *     IppFindAndDereferenceMulticastGroup @ 0x1C00011AC (IppFindAndDereferenceMulticastGroup.c)
 *     Ipv6pFindAndReleaseSolicitedNodeGroup @ 0x1C0003F00 (Ipv6pFindAndReleaseSolicitedNodeGroup.c)
 *     IppResetAllMulticastGroups @ 0x1C0014454 (IppResetAllMulticastGroups.c)
 *     IppCancelMulticastTimer @ 0x1C0014550 (IppCancelMulticastTimer.c)
 *     IppModifyMulticastSessionState @ 0x1C00172D0 (IppModifyMulticastSessionState.c)
 *     IpFlcAddGroupComplete @ 0x1C00175F0 (IpFlcAddGroupComplete.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0018150 (IppProcessMulticastDiscoveryQuery.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C0019834 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppJoinGroupAtFl @ 0x1C00199E8 (IppJoinGroupAtFl.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C001CDE8 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     WfpAleAuthorizeSend @ 0x1C00356D4 (WfpAleAuthorizeSend.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0049360 (IpFlcReceivePreValidatedPackets.c)
 *     IpNlpDereferenceNextHop @ 0x1C0052FA0 (IpNlpDereferenceNextHop.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C017E7C0 (IppProcessMulticastDiscoveryReport.c)
 * Callees:
 *     IppCleanupLocalAddress @ 0x1C0005628 (IppCleanupLocalAddress.c)
 *     IppAddressTrace @ 0x1C0019B08 (IppAddressTrace.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C00645A4 (IppDeleteAdaptiveTableEntry.c)
 *     IppLeaveGroupAtFl @ 0x1C009B7A0 (IppLeaveGroupAtFl.c)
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
