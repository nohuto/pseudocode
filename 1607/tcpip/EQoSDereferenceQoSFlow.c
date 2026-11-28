/*
 * XREFs of EQoSDereferenceQoSFlow @ 0x1C00BA37C
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C00479A0 (IppInspectLocalDatagramsOut.c)
 *     QimInspectBindEndpoint @ 0x1C0062220 (QimInspectBindEndpoint.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0065120 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0065E80 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0066440 (TcpCleanupTcbWorkQueueRoutine.c)
 *     QimInspectCreateEndpoint @ 0x1C006B358 (QimInspectCreateEndpoint.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C006FC18 (TcpContinueCreateAndConnectEx.c)
 *     InetInspectCleanupEndpoint @ 0x1C00850D0 (InetInspectCleanupEndpoint.c)
 *     TcpListenerReceive @ 0x1C0088B00 (TcpListenerReceive.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C00B96A4 (QimUpdateUDPEndpointOnPolicyChange.c)
 *     QimInspectAssociateQoS @ 0x1C015175C (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C0151888 (QimInspectSetQoS.c)
 *     QimMatchPolicyForTCPConnection @ 0x1C01519C4 (QimMatchPolicyForTCPConnection.c)
 *     EQoSQueryPolicyQuotaHistory @ 0x1C0152634 (EQoSQueryPolicyQuotaHistory.c)
 * Callees:
 *     RoReferenceEx @ 0x1C001C3A8 (RoReferenceEx.c)
 *     EQoSDeReferenceQoSpContext @ 0x1C00BA3D8 (EQoSDeReferenceQoSpContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EQoSDereferenceQoSFlow(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r8
  __int64 v3; // rdx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( a1 )
  {
    if ( RoReferenceEx(&dword_1C01CC460) )
    {
      v3 = *(_QWORD *)(qword_1C01CC458 + 8);
      v5 = v2;
      (*(void (__fastcall **)(__int64 *))(v3 + 48))(&v5);
      EQoSDeReferenceQoSpContext(&EQoSPacerContext);
    }
    else
    {
      return (unsigned int)-1073741738;
    }
  }
  return v1;
}
