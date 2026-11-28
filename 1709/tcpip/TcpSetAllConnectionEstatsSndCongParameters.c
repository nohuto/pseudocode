/*
 * XREFs of TcpSetAllConnectionEstatsSndCongParameters @ 0x1C011F470
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1C0068E20 (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionEstatsSndCongParameters(__int64 a1)
{
  return TcpSetConnectionObject(8, a1);
}
