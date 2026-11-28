/*
 * XREFs of InetSendDatagramsOnPathAf @ 0x1C002EF24
 * Callers:
 *     TcpTailLossProbeTcbSend @ 0x1C002F094 (TcpTailLossProbeTcbSend.c)
 *     RawSendMessagesOnPathCreation @ 0x1C0065A84 (RawSendMessagesOnPathCreation.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C009DCCC (TcpContinueSpuriousRtoDetection.c)
 *     TcpFastRetransmitTcbSend @ 0x1C009EEB8 (TcpFastRetransmitTcbSend.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C009F918 (TcpLimitedTransmitTcbSend.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall InetSendDatagramsOnPathAf(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int16 a8,
        __int64 a9,
        __int64 a10,
        int a11,
        __int16 a12,
        __int16 a13,
        unsigned __int16 a14,
        int a15)
{
  _QWORD *v19; // rax
  __int64 result; // rax
  _QWORD v21[28]; // [rsp+28h] [rbp-D9h] BYREF

  memset(&v21[1], 0, 0xD0uLL);
  v21[3] = a5;
  LOWORD(v21[7]) = a8;
  v21[1] = a9;
  v21[2] = a10;
  HIDWORD(v21[7]) = a11;
  v21[4] = a6;
  v21[5] = a7;
  HIDWORD(v21[6]) = a14;
  v21[10] = a3;
  LODWORD(v21[9]) = a4;
  HIDWORD(v21[8]) = a15;
  do
  {
    v19 = a2;
    v21[0] = a2;
    if ( a2[20] )
    {
      LOWORD(v21[6]) = -1;
    }
    else
    {
      LOWORD(v21[6]) = a12;
      LOWORD(v21[8]) = a13;
    }
    a2 = (_QWORD *)*a2;
    *v19 = 0LL;
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(a1 + 48) + 16LL))(*(_QWORD *)(a1 + 40), v21);
  }
  while ( a2 );
  return result;
}
