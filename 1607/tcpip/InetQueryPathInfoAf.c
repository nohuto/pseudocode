/*
 * XREFs of InetQueryPathInfoAf @ 0x1C00842C8
 * Callers:
 *     UdpSendMessages @ 0x1C0038E60 (UdpSendMessages.c)
 *     UdpSendMessagesOnPathCreation @ 0x1C0039E50 (UdpSendMessagesOnPathCreation.c)
 *     TcpSetSockOptTcb @ 0x1C005E16C (TcpSetSockOptTcb.c)
 *     RawSendMessagesOnPathCreation @ 0x1C0081C08 (RawSendMessagesOnPathCreation.c)
 *     TcpTryToEnterBHMode @ 0x1C00843F8 (TcpTryToEnterBHMode.c)
 *     ExitBHMode @ 0x1C00C2DFC (ExitBHMode.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C011C224 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 *     UdpContinueSetDestinationEndpoint @ 0x1C0136558 (UdpContinueSetDestinationEndpoint.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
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
