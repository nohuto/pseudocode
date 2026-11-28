/*
 * XREFs of TcpCloseEndpoint @ 0x1C00AD990
 * Callers:
 *     TcpContinueCreateAndConnectEx @ 0x1C00413F8 (TcpContinueCreateAndConnectEx.c)
 *     TcpCreateAndConnectTcb @ 0x1C004380C (TcpCreateAndConnectTcb.c)
 *     TcpCreateListener @ 0x1C0047834 (TcpCreateListener.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0047E50 (TcpCreateListenerInspectComplete.c)
 *     TcpCreateEndpoint @ 0x1C0057CD4 (TcpCreateEndpoint.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C0058060 (TcpCreateEndpointWorkQueueRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     TcpDereferenceEndpoint @ 0x1C004B788 (TcpDereferenceEndpoint.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     Template_qbq @ 0x1C0122290 (Template_qbq.c)
 */

__int64 __fastcall TcpCloseEndpoint(_BYTE *SpinLock, KSPIN_LOCK *a2)
{
  KIRQL v4; // bp
  _BOOL8 v6; // rdx
  ADDRESS_FAMILY v7; // si
  __int64 v8; // r9
  KSPIN_LOCK v9; // r8
  KSPIN_LOCK v10; // rcx
  UCHAR v11; // al
  __int64 v12; // rdx
  int v13; // ecx
  _QWORD v14[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( (SpinLock[180] & 0x10) != 0 )
  {
    LODWORD(v14[0]) = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 4));
    NetioNcmNotificationChannelContextRequest(v14, 0LL, 3LL);
  }
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
  {
    v6 = (*((_DWORD *)SpinLock + 3) & 8) != 0;
    if ( (*((_DWORD *)SpinLock + 3) & 8) != 0 )
      v7 = 23;
    else
      v7 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
    v8 = *((unsigned __int16 *)SpinLock + 53);
    v9 = *((_QWORD *)SpinLock + 11);
    v10 = *((_QWORD *)SpinLock + 3);
    v14[1] = 0LL;
    v14[0] = SpinLock;
    InetFormatLocalSockAddrAtDispatchLevel(v10, v6, v9, v8);
    v11 = SOCKADDR_SIZE(v7);
    Template_qbq(v13, (unsigned int)&TCP_CLOSE_ENDPOINT, (unsigned int)v14, v11, v12, 0);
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
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
  return TcpDereferenceEndpoint((__int64)SpinLock);
}
