/*
 * XREFs of RtlUpdateNextExpirationTick @ 0x1C002509C
 * Callers:
 *     TcpSatisfyReceiveRequests @ 0x1C00022E0 (TcpSatisfyReceiveRequests.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0003730 (TcpPeriodicTimeoutHandler.c)
 *     IppTimeout @ 0x1C00236F0 (IppTimeout.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C0024C88 (IppProtocolGetNextExpirationTick.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C0097C34 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1C00AD2A0 (Ipv6pRouterSolicitationTimeout.c)
 *     IppUpdateSitePrefixTimer @ 0x1C00B040C (IppUpdateSitePrefixTimer.c)
 *     TcpRestartTimer @ 0x1C01272E8 (TcpRestartTimer.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C0160CD0 (IppPathSetStartOrContinueTimer.c)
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
