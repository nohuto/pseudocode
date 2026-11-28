/*
 * XREFs of IppDereferenceLocalMulticastAddress @ 0x1C001BB74
 * Callers:
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C0001428 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C002242C (Ipv6pHandleNeighborSolicitation.c)
 *     IppSendError @ 0x1C0029128 (IppSendError.c)
 *     IppFindOrCreatePath @ 0x1C0035C80 (IppFindOrCreatePath.c)
 *     IppJoinPath @ 0x1C0039540 (IppJoinPath.c)
 *     TcpTcbHeaderSend @ 0x1C003B690 (TcpTcbHeaderSend.c)
 *     IpNlpDereferenceNextHop @ 0x1C003CEE0 (IpNlpDereferenceNextHop.c)
 *     TcpTcbSend @ 0x1C003F7B0 (TcpTcbSend.c)
 *     IppDispatchSendPacketHelper @ 0x1C0048B10 (IppDispatchSendPacketHelper.c)
 *     IppFindNextHopAtDpc @ 0x1C004EC50 (IppFindNextHopAtDpc.c)
 *     IppEvaluateSortInformation @ 0x1C00561C0 (IppEvaluateSortInformation.c)
 *     Ipv6EnumerateAllPaths @ 0x1C0058020 (Ipv6EnumerateAllPaths.c)
 *     IpNlpQueryPathInfomation @ 0x1C0059A20 (IpNlpQueryPathInfomation.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C005D2E8 (IppSetNextHopInPathUnderLock.c)
 *     IpNlpDereferenceLocalAddress @ 0x1C0064920 (IpNlpDereferenceLocalAddress.c)
 *     WfpAlepEndpointCleanup @ 0x1C0066D80 (WfpAlepEndpointCleanup.c)
 *     WfpAleAuthorizeSend @ 0x1C006C88C (WfpAleAuthorizeSend.c)
 *     WfpAleAuthorizeConnect @ 0x1C0073774 (WfpAleAuthorizeConnect.c)
 *     IppModifyMulticastSessionState @ 0x1C00A7CD8 (IppModifyMulticastSessionState.c)
 *     IppCreateMulticastSessionStateComplete @ 0x1C00A843C (IppCreateMulticastSessionStateComplete.c)
 *     IpFlcAddGroupComplete @ 0x1C00AA4F0 (IpFlcAddGroupComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B7BD0 (TcpCreateAndAcceptTcb.c)
 *     Ipv4pReassemblyTimeout @ 0x1C00BA760 (Ipv4pReassemblyTimeout.c)
 *     IppFillPathRodUnderLock @ 0x1C00BC6F4 (IppFillPathRodUnderLock.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x1C0163CA0 (IpGetAllLocalMulticastAddressParameters.c)
 *     IpSetAllLocalMulticastAddressParameters @ 0x1C0163DE0 (IpSetAllLocalMulticastAddressParameters.c)
 * Callees:
 *     IppLeaveGroupAtFl @ 0x1C00973D0 (IppLeaveGroupAtFl.c)
 *     IppAddressTrace @ 0x1C00A8BFC (IppAddressTrace.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C00B07B8 (IppDeleteAdaptiveTableEntry.c)
 *     IppCleanupLocalAddress @ 0x1C00B2B70 (IppCleanupLocalAddress.c)
 */

void __fastcall IppDereferenceLocalMulticastAddress(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // r8
  _DWORD *v4; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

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
