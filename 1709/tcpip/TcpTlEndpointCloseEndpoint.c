/*
 * XREFs of TcpTlEndpointCloseEndpoint @ 0x1C00370D0
 * Callers:
 *     <none>
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0037640 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbq @ 0x1C0122BE0 (McTemplateK0qbq.c)
 */

__int64 __fastcall TcpTlEndpointCloseEndpoint(unsigned __int16 *SpinLock, KSPIN_LOCK *a2)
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
  _QWORD v14[2]; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v15[4]; // [rsp+48h] [rbp-20h] BYREF

  if ( (SpinLock[90] & 0x20) != 0 )
  {
    v15[0] = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 4));
    NetioNcmNotificationChannelContextRequest(v15, 0LL, 3LL);
  }
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
  {
    v7 = (*((_DWORD *)SpinLock + 3) >> 3) & 1;
    if ( v7 )
      v8 = 23;
    else
      v8 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
    v9 = SpinLock[53];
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
  if ( !*((_DWORD *)SpinLock + 2) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 2, 0xFFFFFFFF) == 1 )
  {
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, SpinLock + 60);
    }
    else
    {
      *((_QWORD *)SpinLock + 15) = 0LL;
      TcpCleanupEndpointWorkQueueRoutine();
    }
  }
  return 259LL;
}
