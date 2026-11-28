/*
 * XREFs of UdpScheduleNotificationChannelSetupRequest @ 0x1C0135738
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x1C000A184 (UdpSetSockOptEndpoint.c)
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C003BD90 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     Template_ppqqj @ 0x1C01218C4 (Template_ppqqj.c)
 *     Template_ppqqqqq @ 0x1C012196C (Template_ppqqqqq.c)
 *     Template_pqqbqh @ 0x1C0134490 (Template_pqqbqh.c)
 */

__int64 __fastcall UdpScheduleNotificationChannelSetupRequest(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        struct _KLOCK_QUEUE_HANDLE *a3)
{
  unsigned __int8 ProcessId; // al
  KSPIN_LOCK v7; // rax
  int v8; // ecx
  _QWORD *v9; // rax
  _QWORD *v10; // rdi
  unsigned int v11; // edi
  __int16 v12; // cx
  KSPIN_LOCK v13; // rax
  __int64 v14; // r8
  KSPIN_LOCK v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned int v18; // eax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-49h]
  __int64 v21; // [rsp+28h] [rbp-41h]
  __int64 v22; // [rsp+30h] [rbp-39h]
  char v23; // [rsp+30h] [rbp-39h]
  struct _KEVENT Event; // [rsp+50h] [rbp-19h] BYREF
  GUID v25; // [rsp+68h] [rbp-1h] BYREF
  GUID v26; // [rsp+78h] [rbp+Fh] BYREF
  GUID v27; // [rsp+88h] [rbp+1Fh] BYREF

  if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[5]);
    *(_QWORD *)v25.Data4 = 0LL;
    v23 = ProcessId;
    v7 = SpinLock[17];
    v8 = (*((_DWORD *)SpinLock + 5) >> 2) & 1;
    *(_QWORD *)&v25.Data1 = SpinLock;
    Template_ppqqqqq(v8, &UDP_CREATE_NOTIFICATION_CHANNEL_REQUEST, &v25, (__int64)SpinLock, v7, v8, v23, 0, 0, 0);
  }
  if ( SpinLock[17] || (*((_DWORD *)SpinLock + 5) & 4) == 0 )
  {
    v11 = -1073741637;
  }
  else
  {
    v9 = (_QWORD *)FsbAllocate(UdpEndpointWorkQueueContextPool);
    v10 = v9;
    if ( v9 )
    {
      memset(v9, 0, 0x60uLL);
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v10[1] = SpinLock;
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 4);
      v10[5] = &Event;
      *((_OWORD *)v10 + 1) = *(_OWORD *)(a2 + 16);
      KeReleaseInStackQueuedSpinLock(a3);
      if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
      {
        v12 = *(_WORD *)(SpinLock[4] + 24);
        if ( v12 == 2 || (v13 = SpinLock[12]) == 0 )
          HIDWORD(v14) = 0;
        else
          v14 = **(_QWORD **)(v13 + 16);
        if ( v12 == 2 && (v15 = SpinLock[12]) != 0 )
          v16 = ***(unsigned int ***)(v15 + 16);
        else
          v16 = 0LL;
        v17 = *((unsigned __int16 *)SpinLock + 60);
        *(_QWORD *)v26.Data4 = 0LL;
        LOWORD(v17) = __ROR2__(v17, 8);
        *(_QWORD *)&v26.Data1 = SpinLock;
        HIDWORD(v22) = HIDWORD(v14);
        Template_pqqbqh(v17, v16, &v26, SpinLock);
      }
      NetioInsertWorkQueue(&UdpNotificationChannelEndpointWorkQueue, v10);
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      KeAcquireInStackQueuedSpinLock(SpinLock, a3);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      v11 = SpinLock[17] == 0 ? 0xC00000BB : 0;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 4, 0xFFFFFFFF) == 1 )
      {
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, SpinLock + 20);
        }
        else
        {
          SpinLock[20] = 0LL;
          UdpCleanupEndpointWorkQueueRoutine(SpinLock + 20);
        }
      }
    }
    else
    {
      v11 = -1073741801;
    }
  }
  if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    v18 = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[5]);
    *(_QWORD *)&v27.Data1 = SpinLock;
    LODWORD(v22) = v11;
    LODWORD(v21) = v18;
    Timeout = (PLARGE_INTEGER)SpinLock[17];
    *(_QWORD *)v27.Data4 = 0LL;
    Template_ppqqj(0LL, &UDP_CREATE_NOTIFICATION_CHANNEL_REQUEST_PROCESSED, &v27, SpinLock, Timeout, v21, v22, a2 + 16);
  }
  KeReleaseInStackQueuedSpinLock(a3);
  return v11;
}
