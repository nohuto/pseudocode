/*
 * XREFs of UdpScheduleNotificationChannelSetupRequest @ 0x1C01370FC
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x1C0062DA4 (UdpSetSockOptEndpoint.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     UdpDereferenceEndpoint @ 0x1C00ACB30 (UdpDereferenceEndpoint.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     EvaluateCurrentState @ 0x1C011D040 (EvaluateCurrentState.c)
 *     Template_ppqqj @ 0x1C0122600 (Template_ppqqj.c)
 *     Template_ppqqqqq @ 0x1C01226A4 (Template_ppqqqqq.c)
 *     Template_pqqbqh @ 0x1C0135E48 (Template_pqqbqh.c)
 */

__int64 __fastcall UdpScheduleNotificationChannelSetupRequest(__int64 a1, __int64 a2, struct _KLOCK_QUEUE_HANDLE *a3)
{
  unsigned int v3; // edi
  unsigned int ProcessId; // eax
  __int64 v8; // rdx
  _QWORD *PoolWithTag; // rax
  _QWORD *v10; // rsi
  __int16 v11; // cx
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned int v17; // eax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-49h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-49h]
  __int64 v21; // [rsp+28h] [rbp-41h]
  int v22; // [rsp+28h] [rbp-41h]
  __int64 v23; // [rsp+30h] [rbp-39h]
  struct _KEVENT Event; // [rsp+50h] [rbp-19h] BYREF
  GUID v25; // [rsp+68h] [rbp-1h] BYREF
  GUID v26; // [rsp+78h] [rbp+Fh] BYREF
  GUID v27; // [rsp+88h] [rbp+1Fh] BYREF

  v3 = 0;
  if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a1 + 40));
    *(_QWORD *)v25.Data4 = 0LL;
    v22 = (*(_DWORD *)(a1 + 20) >> 2) & 1;
    Timeout = *(PLARGE_INTEGER *)(a1 + 136);
    *(_QWORD *)&v25.Data1 = a1;
    Template_ppqqqqq(
      ProcessId,
      &UDP_CREATE_NOTIFICATION_CHANNEL_REQUEST,
      &v25,
      a1,
      (char)Timeout,
      v22,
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
    if ( EvaluateCurrentState((unsigned int **)&g_Feature_956978488_63511632_FeatureDescriptorDetails) )
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x60uLL, 0x57456455u);
    else
      PoolWithTag = (_QWORD *)FsbAllocate(UdpEndpointWorkQueueContextPool, v8);
    v10 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x60uLL);
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v10[1] = a1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
      v10[5] = &Event;
      *((_OWORD *)v10 + 1) = *(_OWORD *)(a2 + 16);
      KeReleaseInStackQueuedSpinLock(a3);
      if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
      {
        v11 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 24LL);
        if ( v11 == 2 || (v12 = *(_QWORD *)(a1 + 96)) == 0 )
          HIDWORD(v13) = 0;
        else
          v13 = **(_QWORD **)(v12 + 16);
        if ( v11 == 2 && (v14 = *(_QWORD *)(a1 + 96)) != 0 )
          v15 = ***(unsigned int ***)(v14 + 16);
        else
          v15 = 0LL;
        v16 = *(unsigned __int16 *)(a1 + 120);
        *(_QWORD *)v26.Data4 = 0LL;
        LOWORD(v16) = __ROR2__(v16, 8);
        *(_QWORD *)&v26.Data1 = a1;
        HIDWORD(v23) = HIDWORD(v13);
        Template_pqqbqh(v16, v15, &v26, a1);
      }
      NetioInsertWorkQueue(&UdpNotificationChannelEndpointWorkQueue, v10);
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
  if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    v17 = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a1 + 40));
    *(_QWORD *)&v27.Data1 = a1;
    LODWORD(v23) = v3;
    LODWORD(v21) = v17;
    Timeouta = *(PLARGE_INTEGER *)(a1 + 136);
    *(_QWORD *)v27.Data4 = 0LL;
    Template_ppqqj(0LL, &UDP_CREATE_NOTIFICATION_CHANNEL_REQUEST_PROCESSED, &v27, a1, Timeouta, v21, v23, a2 + 16);
  }
  KeReleaseInStackQueuedSpinLock(a3);
  return v3;
}
