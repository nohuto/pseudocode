/*
 * XREFs of TcpGetAllConnectionEstatsBandwidthParameters @ 0x1C009BEF0
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1C003B858 (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsBandwidthParameters(__int64 a1)
{
  return TcpGetConnectionObject(0xEu, a1);
}
