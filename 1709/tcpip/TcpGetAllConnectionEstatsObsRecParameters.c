/*
 * XREFs of TcpGetAllConnectionEstatsObsRecParameters @ 0x1C011E4D0
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1C003B858 (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsObsRecParameters(__int64 a1)
{
  return TcpGetConnectionObject(0xCu, a1);
}
