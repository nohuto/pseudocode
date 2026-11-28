/*
 * XREFs of TcpSetAllConnectionEstatsSendBuffParameters @ 0x1C011F450
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1C0068E20 (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionEstatsSendBuffParameters(__int64 a1)
{
  return TcpSetConnectionObject(10, a1);
}
