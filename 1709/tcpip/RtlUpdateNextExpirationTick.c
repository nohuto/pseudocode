/*
 * XREFs of RtlUpdateNextExpirationTick @ 0x1C001F2A8
 * Callers:
 *     Ipv6pRouterSolicitationTimeout @ 0x1C0013FA4 (Ipv6pRouterSolicitationTimeout.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C001EED0 (IppProtocolGetNextExpirationTick.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C002DCB0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C004BC80 (TcpPeriodicTimeoutHandler.c)
 *     IppUpdateSitePrefixTimer @ 0x1C00A10C8 (IppUpdateSitePrefixTimer.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C00BA980 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     TcpRestartTimer @ 0x1C012962C (TcpRestartTimer.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C016B6C4 (IppPathSetStartOrContinueTimer.c)
 * Callees:
 *     <none>
 */

char __fastcall RtlUpdateNextExpirationTick(_DWORD *a1, int a2)
{
  char v2; // r8

  v2 = 0;
  if ( a2 && (!*a1 || a2 - *a1 < 0) )
  {
    *a1 = a2;
    return 1;
  }
  return v2;
}
