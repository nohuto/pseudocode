/*
 * XREFs of TcpComputeRtoTcbSend @ 0x1C0070970
 * Callers:
 *     TcpUpdateTcbEstats @ 0x1C0009A90 (TcpUpdateTcbEstats.c)
 *     TcpDequeueTcbSend @ 0x1C0043270 (TcpDequeueTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C004AB00 (TcpBeginTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C004CF40 (TcpTcbHeaderSend.c)
 *     TcpRetransmitTcbSend @ 0x1C0058734 (TcpRetransmitTcbSend.c)
 *     TcpEnqueueTcbSack @ 0x1C005C4D0 (TcpEnqueueTcbSack.c)
 *     CTcpSendCallback @ 0x1C006EC08 (CTcpSendCallback.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C006F0F4 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpGetTcbConnectionObject @ 0x1C00702B0 (TcpGetTcbConnectionObject.c)
 *     TcpLoopbackTcbSend @ 0x1C00AF5B0 (TcpLoopbackTcbSend.c)
 * Callees:
 *     TcpComputeDelAckTimeoutTcb @ 0x1C0070A64 (TcpComputeDelAckTimeoutTcb.c)
 *     TcpComputeRtoTcb @ 0x1C0070A9C (TcpComputeRtoTcb.c)
 */

__int64 __fastcall TcpComputeRtoTcbSend(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // di
  char v5; // si
  __int64 v6; // r11
  __int16 v7; // bx
  int v8; // r8d
  int v9; // eax
  unsigned int v10; // r8d
  __int64 v11; // r11
  int v12; // r9d
  int v13; // eax
  unsigned int v14; // eax
  unsigned int v16; // edx

  v4 = *(_BYTE *)(a1 + 528);
  v5 = a2;
  v6 = a1;
  v7 = (*(_WORD *)(a1 + 120) >> 14) & 1;
  if ( v7 )
    v8 = *(_DWORD *)(a1 + 516);
  else
    v8 = TcpComputeRtoTcb(a1);
  v9 = TcpComputeDelAckTimeoutTcb(v6, a2, (unsigned int)(v8 << v4), a4);
  v12 = *(_DWORD *)(v11 + 108);
  v13 = v9 + 1;
  if ( v12 >= 4 && v10 < v13 + ((unsigned int)(*(_DWORD *)(v11 + 500) + (*(_DWORD *)(v11 + 496) >> 3)) >> 10) )
    v10 += v13;
  if ( v10 > 0xEA60 )
    v10 = 60000;
  v14 = *(_DWORD *)(v11 + 548);
  if ( v14 - 1 > 0xFFFFFFFD || (v16 = *(_DWORD *)(v11 + 524), v14 >= v16 + v10) )
  {
    if ( *(_WORD *)(v11 + 554) == 300 )
      return v10;
    if ( v12 < 4 )
      return v10;
    if ( v7 )
      return v10;
    v16 = *(_DWORD *)(v11 + 524);
    v14 = 18900;
    if ( v16 >= 0x49D4 || v16 + v10 < 0x49D4 )
      return v10;
    if ( v5 )
      *(_BYTE *)(v11 + 564) = v4;
  }
  return v14 - v16;
}
