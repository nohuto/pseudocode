/*
 * XREFs of TcpCloseEndpoint @ 0x1C00645E8
 * Callers:
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C00386D0 (TcpCreateEndpointWorkQueueRoutine.c)
 *     TcpCreateEndpoint @ 0x1C0038830 (TcpCreateEndpoint.c)
 *     TcpCreateListener @ 0x1C0067724 (TcpCreateListener.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0067FB0 (TcpCreateListenerInspectComplete.c)
 *     TcpCreateAndConnectTcb @ 0x1C0071158 (TcpCreateAndConnectTcb.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C0087470 (TcpContinueCreateAndConnectEx.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     TcpDereferenceEndpoint @ 0x1C0064690 (TcpDereferenceEndpoint.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbq @ 0x1C0122BE0 (McTemplateK0qbq.c)
 */

__int64 __fastcall TcpCloseEndpoint(_BYTE *SpinLock, KSPIN_LOCK *a2)
{
  __int64 v4; // rdx
  KIRQL v5; // bp
  int v7; // ecx
  ADDRESS_FAMILY v8; // si
  __int64 v9; // r9
  KSPIN_LOCK v10; // r8
  KSPIN_LOCK v11; // rcx
  UCHAR v12; // al
  __int64 v13; // rdx
  _QWORD v14[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( (SpinLock[180] & 0x20) != 0 )
  {
    LODWORD(v14[0]) = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 4));
    NetioNcmNotificationChannelContextRequest(v14, 0LL, 3LL);
  }
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
  {
    v7 = (*((_DWORD *)SpinLock + 3) >> 3) & 1;
    if ( v7 )
      v8 = 23;
    else
      v8 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
    v9 = *((unsigned __int16 *)SpinLock + 53);
    v10 = *((_QWORD *)SpinLock + 11);
    LOBYTE(v4) = v7;
    v11 = *((_QWORD *)SpinLock + 3);
    v14[1] = 0LL;
    v14[0] = SpinLock;
    InetFormatLocalSockAddrAtDispatchLevel(v11, v4, v10, v9);
    v12 = SOCKADDR_SIZE(v8);
    McTemplateK0qbq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CLOSE_ENDPOINT,
      (unsigned int)v14,
      v12,
      v13,
      0);
  }
  if ( a2 )
  {
    *((_QWORD *)SpinLock + 16) = *a2;
    *((_QWORD *)SpinLock + 17) = a2[1];
  }
  else
  {
    *((_QWORD *)SpinLock + 16) = 0LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v5);
  return TcpDereferenceEndpoint(SpinLock);
}
