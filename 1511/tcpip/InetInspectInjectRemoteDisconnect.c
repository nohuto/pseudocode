/*
 * XREFs of InetInspectInjectRemoteDisconnect @ 0x1C0113F20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall InetInspectInjectRemoteDisconnect(__int64 a1, KSPIN_LOCK *a2)
{
  return TcpInjectFin(a2);
}
