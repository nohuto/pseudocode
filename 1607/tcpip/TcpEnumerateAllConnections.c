/*
 * XREFs of TcpEnumerateAllConnections @ 0x1C00C1BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpEnumerateAllConnections(__int64 a1)
{
  return TcpEnumerateConnectionType(a1, 2);
}
