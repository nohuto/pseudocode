/*
 * XREFs of InetInspectInjectDisconnect @ 0x1C01188D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall InetInspectInjectDisconnect(__int64 a1, unsigned __int16 *a2, __int64 a3)
{
  return TcpDisconnectTcb(a2, a3, 1);
}
