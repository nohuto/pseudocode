/*
 * XREFs of EQoSDereferenceQoSFlow @ 0x1C00B2DA4
 * Callers:
 *     QimInspectCreateEndpoint @ 0x1C000B5D4 (QimInspectCreateEndpoint.c)
 *     TcpListenerReceive @ 0x1C000B770 (TcpListenerReceive.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C001DE58 (TcpContinueCreateAndConnectEx.c)
 *     QimInspectBindEndpoint @ 0x1C0022EC0 (QimInspectBindEndpoint.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00397D0 (IppInspectLocalDatagramsOut.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0059AD0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0067210 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0068020 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     InetInspectCleanupEndpoint @ 0x1C0076410 (InetInspectCleanupEndpoint.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C00B2314 (QimUpdateUDPEndpointOnPolicyChange.c)
 *     QimInspectAssociateQoS @ 0x1C01476E4 (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C0147810 (QimInspectSetQoS.c)
 *     QimMatchPolicyForTCPConnection @ 0x1C014791C (QimMatchPolicyForTCPConnection.c)
 *     EQoSQueryPolicyQuotaHistory @ 0x1C0148554 (EQoSQueryPolicyQuotaHistory.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0065654 (RoReferenceEx.c)
 *     EQoSDeReferenceQoSpContext @ 0x1C00B2E64 (EQoSDeReferenceQoSpContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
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
    if ( RoReferenceEx(&dword_1C01BB1E0) )
    {
      v3 = *(_QWORD *)(qword_1C01BB1D8 + 8);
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
