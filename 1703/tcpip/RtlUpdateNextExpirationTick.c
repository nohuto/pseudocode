/*
 * XREFs of RtlUpdateNextExpirationTick @ 0x1C0049200
 * Callers:
 *     IppProtocolGetNextExpirationTick @ 0x1C0048DB4 (IppProtocolGetNextExpirationTick.c)
 *     TcpSatisfyReceiveRequests @ 0x1C005F680 (TcpSatisfyReceiveRequests.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0060AC0 (TcpPeriodicTimeoutHandler.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1C008FB7C (Ipv6pRouterSolicitationTimeout.c)
 *     IppUpdateSitePrefixTimer @ 0x1C009395C (IppUpdateSitePrefixTimer.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C00A92F0 (TcpPartitionUpdateNextExpirationTick.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C00AE594 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     TcpRestartTimer @ 0x1C0126700 (TcpRestartTimer.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C01630B4 (IppPathSetStartOrContinueTimer.c)
 * Callees:
 *     <none>
 */

char __fastcall RtlUpdateNextExpirationTick(int *a1, int a2)
{
  int v2; // r9d
  char v3; // r8

  v2 = *a1;
  v3 = 0;
  if ( a2 && (!v2 || a2 - v2 < 0) )
  {
    *a1 = a2;
    return 1;
  }
  return v3;
}
