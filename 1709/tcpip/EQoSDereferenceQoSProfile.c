/*
 * XREFs of EQoSDereferenceQoSProfile @ 0x1C015ADF8
 * Callers:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0037640 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C003A570 (UdpCloseEndpoint.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00454C0 (IppInspectLocalDatagramsOut.c)
 *     QimInspectBindEndpoint @ 0x1C0076178 (QimInspectBindEndpoint.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0083A80 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C0087470 (TcpContinueCreateAndConnectEx.c)
 *     TcpListenerReceive @ 0x1C008CD9C (TcpListenerReceive.c)
 *     InetInspectCleanupEndpoint @ 0x1C0090290 (InetInspectCleanupEndpoint.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C0090540 (TcpCleanupListenerWorkQueueRoutine.c)
 *     QimMatchPolicyForTCPConnection @ 0x1C015B214 (QimMatchPolicyForTCPConnection.c)
 *     QimUDPFindExactMatch @ 0x1C015B3D4 (QimUDPFindExactMatch.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C015B4C8 (QimUpdateUDPEndpointOnPolicyChange.c)
 *     EQoSpCounterSetCallback @ 0x1C0162610 (EQoSpCounterSetCallback.c)
 *     EQoSPolicyFindExactMatch @ 0x1C01637D0 (EQoSPolicyFindExactMatch.c)
 *     EQoSPolicyFindUrlMatch @ 0x1C01638E0 (EQoSPolicyFindUrlMatch.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1C01639B4 (EQoSPolicyUDPPartialMatch.c)
 *     EQoSHkeCloseObject @ 0x1C021B300 (EQoSHkeCloseObject.c)
 * Callees:
 *     EQoSCleanupQoSProfile @ 0x1C0162C7C (EQoSCleanupQoSProfile.c)
 */

__int64 __fastcall EQoSDereferenceQoSProfile(volatile signed __int32 *a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd(a1 + 8, 0xFFFFFFFE);
  if ( (_DWORD)result == 3 )
    return EQoSCleanupQoSProfile((PVOID)a1);
  return result;
}
