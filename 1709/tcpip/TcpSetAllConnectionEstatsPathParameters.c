/*
 * XREFs of TcpSetAllConnectionEstatsPathParameters @ 0x1C00A5000
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1C0068E20 (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionEstatsPathParameters(__int64 a1)
{
  return TcpSetConnectionObject(9, a1);
}
