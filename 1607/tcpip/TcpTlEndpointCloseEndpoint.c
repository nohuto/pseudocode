/*
 * XREFs of TcpTlEndpointCloseEndpoint @ 0x1C0019420
 * Callers:
 *     <none>
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     Template_qbq @ 0x1C0122EF0 (Template_qbq.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C012A590 (TcpCloseEndpointWorkQueueRoutine.c)
 */

__int64 __fastcall TcpTlEndpointCloseEndpoint(_BYTE *SpinLock, KSPIN_LOCK *a2)
{
  KIRQL v4; // bp
  _BOOL8 v5; // rdx
  ADDRESS_FAMILY v6; // si
  __int64 v7; // r9
  KSPIN_LOCK v8; // r8
  KSPIN_LOCK v9; // rcx
  UCHAR v10; // al
  __int64 v11; // rdx
  int v12; // ecx
  _QWORD v14[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( (SpinLock[179] & 0x20) != 0 )
  {
    LODWORD(v14[0]) = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 4));
    NetioNcmNotificationChannelContextRequest(v14, 0LL, 3LL);
  }
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
  {
    v5 = ((*((_DWORD *)SpinLock + 3) >> 3) & 1) != 0;
    if ( ((*((_DWORD *)SpinLock + 3) >> 3) & 1) != 0 )
      v6 = 23;
    else
      v6 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
    v7 = *((unsigned __int16 *)SpinLock + 53);
    v8 = *((_QWORD *)SpinLock + 11);
    v9 = *((_QWORD *)SpinLock + 3);
    v14[1] = 0LL;
    v14[0] = SpinLock;
    InetFormatLocalSockAddrAtDispatchLevel(v9, v5, v8, v7);
    v10 = SOCKADDR_SIZE(v6);
    Template_qbq(v12, (unsigned int)&TCP_CLOSE_ENDPOINT, (unsigned int)v14, v10, v11, 0);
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
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue(&TcpCloseEndpointWorkQueue, SpinLock + 120);
  }
  else
  {
    *((_QWORD *)SpinLock + 15) = 0LL;
    TcpCloseEndpointWorkQueueRoutine();
  }
  return 259LL;
}
