/*
 * XREFs of UdpScheduleNotificationChannelSetupRequest @ 0x1C013C418
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x1C00739D4 (UdpSetSockOptEndpoint.c)
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C008FEE0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0ppqqj @ 0x1C01221A8 (McTemplateK0ppqqj.c)
 *     McTemplateK0ppqqqqq @ 0x1C0122248 (McTemplateK0ppqqqqq.c)
 *     McTemplateK0pqqbqh @ 0x1C013B278 (McTemplateK0pqqbqh.c)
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
  unsigned int v17; // eax
  __int64 v19; // [rsp+28h] [rbp-41h]
  __int64 v20; // [rsp+30h] [rbp-39h]
  char v21; // [rsp+30h] [rbp-39h]
  struct _KEVENT Event; // [rsp+50h] [rbp-19h] BYREF
  GUID v23; // [rsp+68h] [rbp-1h] BYREF
  GUID v24; // [rsp+78h] [rbp+Fh] BYREF
  GUID v25; // [rsp+88h] [rbp+1Fh] BYREF

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[5]);
    *(_QWORD *)v23.Data4 = 0LL;
    v21 = ProcessId;
    v7 = SpinLock[17];
    v8 = (*((_DWORD *)SpinLock + 5) >> 2) & 1;
    *(_QWORD *)&v23.Data1 = SpinLock;
    McTemplateK0ppqqqqq(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &UDP_CREATE_NOTIFICATION_CHANNEL_REQUEST,
      &v23,
      (__int64)SpinLock,
      v7,
      v8,
      v21,
      0,
      0,
      0);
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
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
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
        *(_QWORD *)v24.Data4 = 0LL;
        *(_QWORD *)&v24.Data1 = SpinLock;
        HIDWORD(v20) = HIDWORD(v14);
        McTemplateK0pqqbqh(&MICROSOFT_TCPIP_PROVIDER_Context, v16, &v24, SpinLock);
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
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    v17 = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[5]);
    *(_QWORD *)&v25.Data1 = SpinLock;
    *(_QWORD *)v25.Data4 = 0LL;
    LODWORD(v20) = v11;
    LODWORD(v19) = v17;
    McTemplateK0ppqqj(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &UDP_CREATE_NOTIFICATION_CHANNEL_REQUEST_PROCESSED,
      &v25,
      SpinLock,
      SpinLock[17],
      v19,
      v20,
      a2 + 16);
  }
  KeReleaseInStackQueuedSpinLock(a3);
  return v11;
}
