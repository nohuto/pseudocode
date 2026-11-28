/*
 * XREFs of EQoSDereferenceQoSProfile @ 0x1C00BA43C
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C00479A0 (IppInspectLocalDatagramsOut.c)
 *     QimInspectBindEndpoint @ 0x1C0062220 (QimInspectBindEndpoint.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0065120 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0065E80 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0066440 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C006FC18 (TcpContinueCreateAndConnectEx.c)
 *     InetInspectCleanupEndpoint @ 0x1C00850D0 (InetInspectCleanupEndpoint.c)
 *     TcpListenerReceive @ 0x1C0088B00 (TcpListenerReceive.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C00B96A4 (QimUpdateUDPEndpointOnPolicyChange.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1C00B9864 (EQoSPolicyUDPPartialMatch.c)
 *     EQoSPolicyFindExactMatch @ 0x1C00B9A18 (EQoSPolicyFindExactMatch.c)
 *     QimMatchPolicyForTCPConnection @ 0x1C01519C4 (QimMatchPolicyForTCPConnection.c)
 *     QimUDPFindExactMatch @ 0x1C0151B7C (QimUDPFindExactMatch.c)
 *     EQoSpCounterSetCallback @ 0x1C0155DF0 (EQoSpCounterSetCallback.c)
 *     EQoSPolicyFindUrlMatch @ 0x1C01568B4 (EQoSPolicyFindUrlMatch.c)
 *     EQoSHkeCloseObject @ 0x1C01F2960 (EQoSHkeCloseObject.c)
 * Callees:
 *     <none>
 */

void __fastcall EQoSDereferenceQoSProfile(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 32), 0xFFFFFFFE) == 3 )
    EQoSCleanupQoSProfile((__int64 **)a1);
}
