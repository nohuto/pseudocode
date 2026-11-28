/*
 * XREFs of TcpGetAllConnectionEstatsSendBuffParameters @ 0x1C011E510
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1C003B858 (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsSendBuffParameters(__int64 a1)
{
  return TcpGetConnectionObject(0xAu, a1);
}
