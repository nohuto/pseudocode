/*
 * XREFs of TcpSetTcbDelivery @ 0x1C00793FC
 * Callers:
 *     TcpDeliverFinToClient @ 0x1C0001DA4 (TcpDeliverFinToClient.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C01231CC (TcpLeaveTcbLoopbackDelivery.c)
 *     TcpPushRequestReceive @ 0x1C012325C (TcpPushRequestReceive.c)
 *     TcpOffloadReceiveRequestWithPartialConsumption @ 0x1C012EC68 (TcpOffloadReceiveRequestWithPartialConsumption.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSetTcbDelivery(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  __int64 result; // rax

  if ( a2 == a1 + 376 )
    result = (*(_DWORD *)(a1 + 116) ^ (a3 << 23)) & 0x800000;
  else
    result = (*(_DWORD *)(a1 + 116) ^ (a3 << 24)) & 0x1000000;
  *(_DWORD *)(a1 + 116) ^= result;
  return result;
}
