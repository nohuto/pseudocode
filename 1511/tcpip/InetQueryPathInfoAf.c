/*
 * XREFs of InetQueryPathInfoAf @ 0x1C00B89A4
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C001F810 (TcpSetSockOptTcb.c)
 *     UdpSendMessages @ 0x1C00692F0 (UdpSendMessages.c)
 *     UdpSendMessagesOnPathCreation @ 0x1C00699B0 (UdpSendMessagesOnPathCreation.c)
 *     TcpTryToEnterBHMode @ 0x1C0074EF4 (TcpTryToEnterBHMode.c)
 *     RawSendMessagesOnPathCreation @ 0x1C009F708 (RawSendMessagesOnPathCreation.c)
 *     ExitBHMode @ 0x1C00B87E0 (ExitBHMode.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C0117208 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 *     UdpContinueSetDestinationEndpoint @ 0x1C012E07C (UdpContinueSetDestinationEndpoint.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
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
