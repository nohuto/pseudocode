/*
 * XREFs of InetSendDatagramsOnPathAf @ 0x1C0082374
 * Callers:
 *     TcpLimitedTransmitTcbSend @ 0x1C0003144 (TcpLimitedTransmitTcbSend.c)
 *     RawSendMessagesOnPathCreation @ 0x1C0081C08 (RawSendMessagesOnPathCreation.c)
 *     TcpFastRetransmitTcbSend @ 0x1C00BB610 (TcpFastRetransmitTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00BCC9C (TcpContinueSpuriousRtoDetection.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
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
        unsigned __int16 a14)
{
  _QWORD *v18; // rax
  __int64 result; // rax
  _QWORD v20[26]; // [rsp+28h] [rbp-C9h] BYREF

  memset(&v20[1], 0, 0xC8uLL);
  v20[3] = a5;
  LOWORD(v20[7]) = a8;
  v20[1] = a9;
  v20[2] = a10;
  HIDWORD(v20[7]) = a11;
  v20[4] = a6;
  v20[5] = a7;
  v20[9] = a3;
  HIDWORD(v20[8]) = a4;
  HIDWORD(v20[6]) = a14;
  do
  {
    v18 = a2;
    v20[0] = a2;
    if ( a2[20] )
    {
      LOWORD(v20[6]) = -1;
    }
    else
    {
      LOWORD(v20[6]) = a12;
      LOWORD(v20[8]) = a13;
    }
    a2 = (_QWORD *)*a2;
    *v18 = 0LL;
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(a1 + 48) + 16LL))(*(_QWORD *)(a1 + 40), v20);
  }
  while ( a2 );
  return result;
}
