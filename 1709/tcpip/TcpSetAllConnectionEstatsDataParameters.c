/*
 * XREFs of TcpSetAllConnectionEstatsDataParameters @ 0x1C00A5020
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1C0068E20 (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionEstatsDataParameters(__int64 a1)
{
  return TcpSetConnectionObject(7, a1);
}
