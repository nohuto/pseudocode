/*
 * XREFs of InetInspectDereferenceEndpoint @ 0x1C011CFC0
 * Callers:
 *     WfpReinjectTunnelPacketTL @ 0x1C0144A70 (WfpReinjectTunnelPacketTL.c)
 *     WfpAleReleaseStackEndpoint @ 0x1C014BBE0 (WfpAleReleaseStackEndpoint.c)
 *     AleNotifyEndpointDeactivateComplete @ 0x1C014CA20 (AleNotifyEndpointDeactivateComplete.c)
 *     WfpAleEnumEndpoints @ 0x1C01510BC (WfpAleEnumEndpoints.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0153CA0 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     TcpDereferenceListener @ 0x1C0011B2C (TcpDereferenceListener.c)
 *     TcpDereferenceTcb @ 0x1C002F030 (TcpDereferenceTcb.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C008FEE0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     RawCleanupEndpoint @ 0x1C0090080 (RawCleanupEndpoint.c)
 */

void __fastcall InetInspectDereferenceEndpoint(__int64 a1, int a2)
{
  _QWORD *v2; // rcx

  switch ( a2 )
  {
    case 2:
      TcpDereferenceListener(a1);
      break;
    case 3:
      TcpDereferenceTcb(a1);
      break;
    case 4:
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF) == 1 )
      {
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, a1 + 160);
        }
        else
        {
          v2 = (_QWORD *)(a1 + 160);
          *v2 = 0LL;
          UdpCleanupEndpointWorkQueueRoutine(v2);
        }
      }
      break;
    default:
      if ( a2 == 5 && _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF) == 1 )
        RawCleanupEndpoint((char *)a1);
      break;
  }
}
