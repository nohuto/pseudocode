/*
 * XREFs of RtlUpdateNextExpirationTick @ 0x1C002D230
 * Callers:
 *     IppTimeout @ 0x1C002BFA0 (IppTimeout.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C002CD90 (IppProtocolGetNextExpirationTick.c)
 *     TcpSatisfyReceiveRequests @ 0x1C0045460 (TcpSatisfyReceiveRequests.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C00473C0 (TcpPeriodicTimeoutHandler.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1C008C4E0 (Ipv6pRouterSolicitationTimeout.c)
 *     IppUpdateSitePrefixTimer @ 0x1C00AABF8 (IppUpdateSitePrefixTimer.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C00AD2C8 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     TcpRestartTimer @ 0x1C0120F5C (TcpRestartTimer.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C0156384 (IppPathSetStartOrContinueTimer.c)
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
