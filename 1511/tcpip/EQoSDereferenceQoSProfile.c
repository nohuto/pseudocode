/*
 * XREFs of EQoSDereferenceQoSProfile @ 0x1C00B2E94
 * Callers:
 *     TcpListenerReceive @ 0x1C000B770 (TcpListenerReceive.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C001DE58 (TcpContinueCreateAndConnectEx.c)
 *     QimInspectBindEndpoint @ 0x1C0022EC0 (QimInspectBindEndpoint.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00397D0 (IppInspectLocalDatagramsOut.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0059AD0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0067210 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0068020 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     InetInspectCleanupEndpoint @ 0x1C0076410 (InetInspectCleanupEndpoint.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C00B2314 (QimUpdateUDPEndpointOnPolicyChange.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1C00B24EC (EQoSPolicyUDPPartialMatch.c)
 *     EQoSPolicyFindExactMatch @ 0x1C00B2698 (EQoSPolicyFindExactMatch.c)
 *     QimMatchPolicyForTCPConnection @ 0x1C014791C (QimMatchPolicyForTCPConnection.c)
 *     QimUDPFindExactMatch @ 0x1C0147AD4 (QimUDPFindExactMatch.c)
 *     EQoSpCounterSetCallback @ 0x1C014BE80 (EQoSpCounterSetCallback.c)
 *     EQoSPolicyFindUrlMatch @ 0x1C014C928 (EQoSPolicyFindUrlMatch.c)
 *     EQoSHkeCloseObject @ 0x1C01E18F0 (EQoSHkeCloseObject.c)
 * Callees:
 *     <none>
 */

void __fastcall EQoSDereferenceQoSProfile(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 32), 0xFFFFFFFE) == 3 )
    EQoSCleanupQoSProfile((__int64 **)a1);
}
