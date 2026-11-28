/*
 * XREFs of TcpEnumerateAllConnections @ 0x1C0117860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpEnumerateAllConnections(__int64 a1)
{
  return TcpEnumerateConnectionType(a1, 2);
}
