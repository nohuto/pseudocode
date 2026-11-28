/*
 * XREFs of TcpLogPacketDiscard @ 0x1C00B623C
 * Callers:
 *     TcpListenerReceive @ 0x1C000B770 (TcpListenerReceive.c)
 *     TcpTcbReceive @ 0x1C0040060 (TcpTcbReceive.c)
 *     TcpTimeWaitTcbReceive @ 0x1C00B5FEC (TcpTimeWaitTcbReceive.c)
 *     TcpDiscardReceive @ 0x1C012B4B0 (TcpDiscardReceive.c)
 * Callees:
 *     InetSetSockAddr @ 0x1C005D218 (InetSetSockAddr.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     Template_qqqbqbqq @ 0x1C0114458 (Template_qqqbqbqq.c)
 */

void __fastcall TcpLogPacketDiscard(__int16 a1, __int64 a2, char a3)
{
  __int16 *v4; // r14
  UCHAR v7; // al
  int v8; // r8d
  _BYTE v9[128]; // [rsp+60h] [rbp-118h] BYREF
  _BYTE v10[128]; // [rsp+E0h] [rbp-98h] BYREF

  v4 = *(__int16 **)(a2 + 72);
  if ( (dword_1C01BECB4 & 0x20000) != 0 )
  {
    InetSetSockAddr(
      a1,
      0,
      (__int64)v10,
      **(const IN_ADDR ***)(*(_QWORD *)(a2 + 32) + 16LL),
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 16LL) + 8LL),
      v4[1]);
    InetSetSockAddr(a1, 0, (__int64)v9, *(const IN_ADDR **)(a2 + 24), *(_DWORD *)(a2 + 20), *v4);
    if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x20000) != 0 )
    {
      v7 = SOCKADDR_SIZE(a1);
      Template_qqqbqbqq((unsigned int)v10, v7, v8, 6, a1, v7, (__int64)v10, v7, (__int64)v9, a3, 1);
    }
  }
}
