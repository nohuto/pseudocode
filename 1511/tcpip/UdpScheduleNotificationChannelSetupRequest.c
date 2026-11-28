/*
 * XREFs of UdpScheduleNotificationChannelSetupRequest @ 0x1C012EE0C
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x1C001F0EC (UdpSetSockOptEndpoint.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     UdpDereferenceEndpoint @ 0x1C00671DC (UdpDereferenceEndpoint.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     Template_ppqqj @ 0x1C011C374 (Template_ppqqj.c)
 *     Template_ppqqqqq @ 0x1C011C418 (Template_ppqqqqq.c)
 *     Template_pqqbqh @ 0x1C012DA4C (Template_pqqbqh.c)
 */

__int64 __fastcall UdpScheduleNotificationChannelSetupRequest(__int64 a1, __int64 a2, struct _KLOCK_QUEUE_HANDLE *a3)
{
  unsigned int v3; // edi
  unsigned int ProcessId; // eax
  _QWORD *v8; // rax
  _QWORD *v9; // rsi
  __int16 v10; // cx
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned int v16; // eax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-49h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-49h]
  __int64 v20; // [rsp+28h] [rbp-41h]
  int v21; // [rsp+28h] [rbp-41h]
  __int64 v22; // [rsp+30h] [rbp-39h]
  struct _KEVENT Event; // [rsp+50h] [rbp-19h] BYREF
  GUID v24; // [rsp+68h] [rbp-1h] BYREF
  GUID v25; // [rsp+78h] [rbp+Fh] BYREF
  GUID v26; // [rsp+88h] [rbp+1Fh] BYREF

  v3 = 0;
  if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a1 + 40));
    *(_QWORD *)v26.Data4 = 0LL;
    v21 = (*(_DWORD *)(a1 + 20) >> 2) & 1;
    Timeout = *(PLARGE_INTEGER *)(a1 + 136);
    *(_QWORD *)&v26.Data1 = a1;
    Template_ppqqqqq(
      ProcessId,
      &UDP_CREATE_NOTIFICATION_CHANNEL_REQUEST,
      &v26,
      a1,
      (char)Timeout,
      v21,
      ProcessId,
      0,
      0,
      0);
  }
  if ( *(_QWORD *)(a1 + 136) || (*(_DWORD *)(a1 + 20) & 4) == 0 )
  {
    v3 = -1073741637;
  }
  else
  {
    v8 = (_QWORD *)FsbAllocate(UdpEndpointWorkQueueContextPool);
    v9 = v8;
    if ( v8 )
    {
      memset(v8, 0, 0x60uLL);
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v9[1] = a1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
      v9[5] = &Event;
      *((_OWORD *)v9 + 1) = *(_OWORD *)(a2 + 16);
      KeReleaseInStackQueuedSpinLock(a3);
      if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
      {
        v10 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 24LL);
        if ( v10 == 2 || (v11 = *(_QWORD *)(a1 + 96)) == 0 )
          HIDWORD(v12) = 0;
        else
          v12 = **(_QWORD **)(v11 + 16);
        if ( v10 == 2 && (v13 = *(_QWORD *)(a1 + 96)) != 0 )
          v14 = ***(unsigned int ***)(v13 + 16);
        else
          v14 = 0LL;
        v15 = *(unsigned __int16 *)(a1 + 120);
        *(_QWORD *)v24.Data4 = 0LL;
        LOWORD(v15) = __ROR2__(v15, 8);
        *(_QWORD *)&v24.Data1 = a1;
        HIDWORD(v22) = HIDWORD(v12);
        Template_pqqbqh(v15, v14, &v24, a1);
      }
      NetioInsertWorkQueue(&UdpNotificationChannelEndpointWorkQueue, v9);
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      RtlAcquireWriteLock(a1, a3);
      if ( !*(_QWORD *)(a1 + 136) )
        v3 = -1073741637;
      UdpDereferenceEndpoint(a1);
    }
    else
    {
      v3 = -1073741801;
    }
  }
  if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    v16 = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a1 + 40));
    *(_QWORD *)&v25.Data1 = a1;
    LODWORD(v22) = v3;
    LODWORD(v20) = v16;
    Timeouta = *(PLARGE_INTEGER *)(a1 + 136);
    *(_QWORD *)v25.Data4 = 0LL;
    Template_ppqqj(0LL, &UDP_CREATE_NOTIFICATION_CHANNEL_REQUEST_PROCESSED, &v25, a1, Timeouta, v20, v22, a2 + 16);
  }
  KeReleaseInStackQueuedSpinLock(a3);
  return v3;
}
