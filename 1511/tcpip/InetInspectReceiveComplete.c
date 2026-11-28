/*
 * XREFs of InetInspectReceiveComplete @ 0x1C00BCA50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall InetInspectReceiveComplete(__int64 a1, __int64 a2)
{
  return TcpDereferenceTcb(a2);
}
