/*
 * XREFs of EQoSDereferenceQoSFlow @ 0x1C0157F00
 * Callers:
 *     QimInspectBindEndpoint @ 0x1C000DA64 (QimInspectBindEndpoint.c)
 *     QimInspectCreateEndpoint @ 0x1C0012024 (QimInspectCreateEndpoint.c)
 *     IppInspectLocalDatagramsOut @ 0x1C001AC70 (IppInspectLocalDatagramsOut.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C003BD90 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003CB90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C003E9A0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C00413F8 (TcpContinueCreateAndConnectEx.c)
 *     InetInspectCleanupEndpoint @ 0x1C007F040 (InetInspectCleanupEndpoint.c)
 *     TcpListenerReceive @ 0x1C007F1C0 (TcpListenerReceive.c)
 *     QimInspectAssociateQoS @ 0x1C0150E08 (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C0150F44 (QimInspectSetQoS.c)
 *     QimMatchPolicyForTCPConnection @ 0x1C0151094 (QimMatchPolicyForTCPConnection.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C0151348 (QimUpdateUDPEndpointOnPolicyChange.c)
 *     EQoSQueryPolicyQuotaHistory @ 0x1C0152CD8 (EQoSQueryPolicyQuotaHistory.c)
 * Callees:
 *     RoReferenceEx @ 0x1C00784E4 (RoReferenceEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     EQoSDeReferenceQoSpContext @ 0x1C0157E30 (EQoSDeReferenceQoSpContext.c)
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
    if ( RoReferenceEx(&dword_1C01E14E0) )
    {
      v3 = *(_QWORD *)(qword_1C01E14D8 + 8);
      v5 = v2;
      (*(void (__fastcall **)(__int64 *))(v3 + 48))(&v5);
      EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
    }
    else
    {
      return (unsigned int)-1073741738;
    }
  }
  return v1;
}
