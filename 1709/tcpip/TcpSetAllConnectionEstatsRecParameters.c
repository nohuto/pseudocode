/*
 * XREFs of TcpSetAllConnectionEstatsRecParameters @ 0x1C011F430
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1C0068E20 (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionEstatsRecParameters(__int64 a1)
{
  return TcpSetConnectionObject(11, a1);
}
