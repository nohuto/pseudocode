/*
 * XREFs of TcpSetTcbDelivery @ 0x1C0128664
 * Callers:
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C0128248 (TcpLeaveTcbLoopbackDelivery.c)
 *     TcpPushRequestReceive @ 0x1C01283F0 (TcpPushRequestReceive.c)
 *     TcpOffloadReceiveRequestWithPartialConsumption @ 0x1C0135368 (TcpOffloadReceiveRequestWithPartialConsumption.c)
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
