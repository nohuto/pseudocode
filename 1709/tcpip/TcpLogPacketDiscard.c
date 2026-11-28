/*
 * XREFs of TcpLogPacketDiscard @ 0x1C00AAB6C
 * Callers:
 *     TcpTcbReceive @ 0x1C0054FF0 (TcpTcbReceive.c)
 *     TcpListenerReceive @ 0x1C008CD9C (TcpListenerReceive.c)
 *     TcpTimeWaitTcbReceive @ 0x1C009D914 (TcpTimeWaitTcbReceive.c)
 *     TcpDiscardReceive @ 0x1C01367F8 (TcpDiscardReceive.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     InetSetSockAddr @ 0x1C0015694 (InetSetSockAddr.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0qqqbqbqq @ 0x1C011D908 (McTemplateK0qqqbqbqq.c)
 */

void __fastcall TcpLogPacketDiscard(__int16 a1, __int64 a2, char a3)
{
  unsigned __int16 *v6; // rbx
  UCHAR v7; // al
  int v8; // r8d
  _BYTE v9[128]; // [rsp+60h] [rbp-118h] BYREF
  _BYTE v10[128]; // [rsp+E0h] [rbp-98h] BYREF

  if ( (dword_1C01F6F34 & 0x20000) != 0 )
  {
    v6 = *(unsigned __int16 **)(a2 + 72);
    InetSetSockAddr(
      a1,
      0,
      (__int64)v10,
      **(__int128 ***)(*(_QWORD *)(a2 + 32) + 16LL),
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 16LL) + 8LL),
      v6[1]);
    InetSetSockAddr(a1, 0, (__int64)v9, *(__int128 **)(a2 + 24), *(_DWORD *)(a2 + 20), *v6);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x20000) != 0 )
    {
      v7 = SOCKADDR_SIZE(a1);
      McTemplateK0qqqbqbqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v7,
        v8,
        6,
        a1,
        v7,
        (__int64)v10,
        v7,
        (__int64)v9,
        a3,
        1);
    }
  }
}
