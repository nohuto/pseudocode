/*
 * XREFs of InetGetCompartmentContext @ 0x1C0019A34
 * Callers:
 *     TcpCleanupTimeWaitTcb @ 0x1C0001B6C (TcpCleanupTimeWaitTcb.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C001B1E8 (TcpResolveConnectRequestToPorts.c)
 *     UdpNlClientReceiveControlMessage @ 0x1C0028930 (UdpNlClientReceiveControlMessage.c)
 *     TcpBindEndpointInspectComplete @ 0x1C005EFA0 (TcpBindEndpointInspectComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C005F0F0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0060D00 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpGetPortPoolInCurrentCompartment @ 0x1C007A9C0 (UdpGetPortPoolInCurrentCompartment.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C0084DF0 (TcpCloseListenerWorkQueueRoutine.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C00869C0 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0087270 (TcpCreateListenerInspectComplete.c)
 *     TcpGetPortPoolInCurrentCompartment @ 0x1C0088A20 (TcpGetPortPoolInCurrentCompartment.c)
 *     TcpNlClientDeleteLocalAddress @ 0x1C0096A10 (TcpNlClientDeleteLocalAddress.c)
 *     TcpNlClientAddLocalAddress @ 0x1C00A2F30 (TcpNlClientAddLocalAddress.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C00BF070 (TcpPortReservationWorkQueueRoutine.c)
 *     TcpRemoveTcbTuple @ 0x1C00C0B88 (TcpRemoveTcbTuple.c)
 *     TcpGetPortPool @ 0x1C0119B48 (TcpGetPortPool.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C011DAD0 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C01209C8 (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpSelectWildcardPort @ 0x1C0120EA0 (TcpSelectWildcardPort.c)
 *     TcpTcbInheritPortFromEndpoint @ 0x1C0121530 (TcpTcbInheritPortFromEndpoint.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C01249B0 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C012A590 (TcpCloseEndpointWorkQueueRoutine.c)
 *     UdpBindEndpointInspectComplete @ 0x1C0136250 (UdpBindEndpointInspectComplete.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x1C0136490 (UdpCloseEndpointWorkQueueRoutine.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C0136DC0 (UdpPortReservationWorkQueueRoutine.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C002076C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C00207EC (RtlAcquireScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1C008DE74 (InetGetCompartmentUnderLock.c)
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
