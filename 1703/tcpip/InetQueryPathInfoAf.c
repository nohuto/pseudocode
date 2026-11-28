/*
 * XREFs of InetQueryPathInfoAf @ 0x1C00BB7E8
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C00086BC (TcpSetSockOptTcb.c)
 *     UdpSendMessagesOnPathCreation @ 0x1C002EEE0 (UdpSendMessagesOnPathCreation.c)
 *     UdpSendMessages @ 0x1C0030030 (UdpSendMessages.c)
 *     TcpTryToEnterBHMode @ 0x1C00765E4 (TcpTryToEnterBHMode.c)
 *     UdpContinueSetDestinationEndpoint @ 0x1C007ADAC (UdpContinueSetDestinationEndpoint.c)
 *     RawSendMessagesOnPathCreation @ 0x1C0096B28 (RawSendMessagesOnPathCreation.c)
 *     ExitBHMode @ 0x1C00BB620 (ExitBHMode.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C011A9DC (TcpTcbQueryIpsecMtuAndRetransmit.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall InetQueryPathInfoAf(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _DWORD *a6)
{
  __int64 v10; // rax
  __int64 result; // rax
  _QWORD v12[7]; // [rsp+20h] [rbp-38h] BYREF

  memset(&v12[1], 0, 0x20uLL);
  v12[2] = a5;
  v10 = *(_QWORD *)(a1 + 48);
  v12[0] = a2;
  v12[1] = a3;
  v12[4] = a4;
  result = (*(__int64 (__fastcall **)(_QWORD *))(v10 + 88))(v12);
  if ( (int)result >= 0 )
  {
    if ( a6 )
      *a6 = v12[3];
  }
  return result;
}
