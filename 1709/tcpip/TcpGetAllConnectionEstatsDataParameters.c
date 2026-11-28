/*
 * XREFs of TcpGetAllConnectionEstatsDataParameters @ 0x1C00A4DF0
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1C003B858 (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsDataParameters(__int64 a1)
{
  return TcpGetConnectionObject(7u, a1);
}
