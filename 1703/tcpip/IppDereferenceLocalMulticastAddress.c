/*
 * XREFs of IppDereferenceLocalMulticastAddress @ 0x1C000124C
 * Callers:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     WfpAleAuthorizeSend @ 0x1C000E34C (WfpAleAuthorizeSend.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0020F50 (IpFlcReceivePreValidatedPackets.c)
 *     IpNlpDereferenceNextHop @ 0x1C002C260 (IpNlpDereferenceNextHop.c)
 *     IppJoinPath @ 0x1C0030710 (IppJoinPath.c)
 *     IppFindNextHopAtDpc @ 0x1C0033F00 (IppFindNextHopAtDpc.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C0035F70 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppEvaluateSortInformation @ 0x1C003833C (IppEvaluateSortInformation.c)
 *     IppFindOrCreatePath @ 0x1C0039260 (IppFindOrCreatePath.c)
 *     WfpAlepEndpointCleanup @ 0x1C003D3F0 (WfpAlepEndpointCleanup.c)
 *     IpNlpDereferenceLocalAddress @ 0x1C003DE20 (IpNlpDereferenceLocalAddress.c)
 *     Ipv6EnumerateAllPaths @ 0x1C003F1E0 (Ipv6EnumerateAllPaths.c)
 *     IppCreateMulticastSessionStateComplete @ 0x1C0087740 (IppCreateMulticastSessionStateComplete.c)
 *     IpFlcAddGroupComplete @ 0x1C00A20D0 (IpFlcAddGroupComplete.c)
 *     IppModifyMulticastSessionState @ 0x1C00A7888 (IppModifyMulticastSessionState.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B3380 (TcpCreateAndAcceptTcb.c)
 *     Ipv4pReassemblyTimeout @ 0x1C00B5260 (Ipv4pReassemblyTimeout.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x1C0168BE0 (IpGetAllLocalMulticastAddressParameters.c)
 *     IpSetAllLocalMulticastAddressParameters @ 0x1C0168D20 (IpSetAllLocalMulticastAddressParameters.c)
 * Callees:
 *     IppAddressTrace @ 0x1C0088674 (IppAddressTrace.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C00931D0 (IppDeleteAdaptiveTableEntry.c)
 *     IppCleanupLocalAddress @ 0x1C00A9A2C (IppCleanupLocalAddress.c)
 *     IppLeaveGroupAtFl @ 0x1C00BA794 (IppLeaveGroupAtFl.c)
 */

void __fastcall IppDereferenceLocalMulticastAddress(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // r8
  _DWORD *v4; // rsi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  _InterlockedIncrement((volatile signed __int32 *)(v1 + 144));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 384), &LockHandle);
  while ( *(_DWORD *)(v1 + 392) )
    ;
  v3 = *(_QWORD *)(a1 + 32);
  v4 = *(_DWORD **)(a1 + 8);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v3
                                    + (unsigned int)(*(_DWORD *)(v3 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v3 + 20)))),
          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v3 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
  {
    if ( *(_QWORD *)(a1 + 72) != a1 + 72 )
    {
      IppDeleteAdaptiveTableEntry(v4 + 168);
      IppLeaveGroupAtFl(a1);
    }
    IppAddressTrace(
      4,
      (unsigned int)"Removing multicast group",
      *(_QWORD *)(*(_QWORD *)v4 + 40LL),
      **(_QWORD **)(a1 + 16),
      v4[2]);
    IppCleanupLocalAddress(a1);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( *(int *)(v1 + 144) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 144), 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*(PIO_WORKITEM *)(v1 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v1);
}
