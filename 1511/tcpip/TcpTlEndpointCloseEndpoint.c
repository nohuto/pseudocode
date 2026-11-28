/*
 * XREFs of TcpTlEndpointCloseEndpoint @ 0x1C0067F30
 * Callers:
 *     <none>
 * Callees:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0068020 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0116348 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     Template_qbq @ 0x1C011CB50 (Template_qbq.c)
 */

__int64 __fastcall TcpTlEndpointCloseEndpoint(unsigned __int16 *SpinLock, KSPIN_LOCK *a2)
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
  _QWORD v14[2]; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v15[4]; // [rsp+48h] [rbp-20h] BYREF

  if ( (*((_BYTE *)SpinLock + 179) & 0x20) != 0 )
  {
    v15[0] = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 4));
    NetioNcmNotificationChannelContextRequest(v15, 0LL, 3LL);
  }
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
  {
    v6 = ((*((_DWORD *)SpinLock + 3) >> 3) & 1) != 0;
    if ( ((*((_DWORD *)SpinLock + 3) >> 3) & 1) != 0 )
      v7 = 23;
    else
      v7 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
    v8 = SpinLock[53];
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
