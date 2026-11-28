/*
 * XREFs of InetGetCompartmentContext @ 0x1C0076000
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0007A50 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0008130 (TcpBindEndpointInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C000C4E0 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003CB90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C0042D48 (TcpResolveConnectRequestToPorts.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0047A70 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0047E50 (TcpCreateListenerInspectComplete.c)
 *     UdpGetPortPoolInCurrentCompartment @ 0x1C007CB10 (UdpGetPortPoolInCurrentCompartment.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C00A18F0 (TcpCloseListenerWorkQueueRoutine.c)
 *     TcpNlClientAddLocalAddress @ 0x1C00AA590 (TcpNlClientAddLocalAddress.c)
 *     TcpGetPortPoolInCurrentCompartment @ 0x1C00ACB40 (TcpGetPortPoolInCurrentCompartment.c)
 *     TcpNlClientDeleteLocalAddress @ 0x1C00AE2A0 (TcpNlClientDeleteLocalAddress.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C00B79F0 (TcpPortReservationWorkQueueRoutine.c)
 *     TcpRemoveTcbTuple @ 0x1C00BCAC0 (TcpRemoveTcbTuple.c)
 *     UdpUnbindEndpoint @ 0x1C00C0BE8 (UdpUnbindEndpoint.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C011F000 (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpSelectWildcardPort @ 0x1C011F4CC (TcpSelectWildcardPort.c)
 *     TcpTcbInheritPortFromEndpoint @ 0x1C011FC38 (TcpTcbInheritPortFromEndpoint.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C0123E90 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C0129BDC (TcpCleanupTimeWaitTcb.c)
 *     UdpGetPortPool @ 0x1C01342FC (UdpGetPortPool.c)
 *     UdpBindEndpointInspectComplete @ 0x1C0134830 (UdpBindEndpointInspectComplete.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C0135380 (UdpPortReservationWorkQueueRoutine.c)
 * Callees:
 *     RtlAcquireScalableReadLock @ 0x1C007911C (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0079194 (RtlReleaseScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1C0082E60 (InetGetCompartmentUnderLock.c)
 */

__int64 __fastcall InetGetCompartmentContext(KSPIN_LOCK *a1, unsigned int a2)
{
  __int64 v4; // rdi
  __int64 CompartmentUnderLock; // rax
  __int64 v7; // r8
  unsigned int v8; // [rsp+30h] [rbp+8h]
  char v9; // [rsp+38h] [rbp+10h]

  if ( a2 == 1 )
  {
    v4 = a1[41];
  }
  else
  {
    RtlAcquireScalableReadLock(a1);
    CompartmentUnderLock = InetGetCompartmentUnderLock(a1, a2, 0LL);
    LOBYTE(v7) = v9;
    v4 = CompartmentUnderLock;
    RtlReleaseScalableReadLock(a1, v8, v7);
  }
  return *(_QWORD *)(v4 + 32);
}
