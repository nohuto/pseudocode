/*
 * XREFs of IpAttachNlClient @ 0x1C009C7D0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C000B1A0 (WfpAleEndpointCreationHandler.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     IppRegisterNlClientReceiver @ 0x1C009C984 (IppRegisterNlClientReceiver.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_sD @ 0x1C014D848 (WPP_SF_sD.c)
 *     WPP_SF_s @ 0x1C014E894 (WPP_SF_s_ea_1C014E894.c)
 */

__int64 __fastcall IpAttachNlClient(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6, _QWORD *a7)
{
  _QWORD *v8; // rsi
  int v9; // edi
  PSLIST_ENTRY v10; // rbp
  char *PoolWithTag; // rax
  char *v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rax
  PIO_WORKITEM WorkItem; // rax
  __int64 v17; // rdx
  char *v18; // rax
  __int64 *v19; // rcx
  __int64 v20; // r8
  __int64 result; // rax
  struct _KPROCESS *CurrentProcess; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-38h] BYREF
  PSLIST_ENTRY v24; // [rsp+98h] [rbp+10h] BYREF

  v8 = (_QWORD *)(a2 - 368);
  v9 = 0;
  v10 = 0LL;
  v24 = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x63634C4Eu);
  v13 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0x48uLL);
  v15 = a5;
  *(_QWORD *)v13 = v8;
  *((_DWORD *)v13 + 2) = 1667461193;
  *((_QWORD *)v13 + 5) = v15;
  *((_QWORD *)v13 + 4) = a4;
  *((_QWORD *)v13 + 7) = a1;
  if ( (*(_BYTE *)(v15 + 8) & 0x10) != 0 )
  {
    CurrentProcess = (struct _KPROCESS *)PsGetCurrentProcess(v14);
    result = WfpAleEndpointCreationHandler(
               0LL,
               *(_WORD *)(v8[2] + 4LL),
               0,
               *(unsigned __int16 *)(*((_QWORD *)v13 + 5) + 4LL),
               CurrentProcess,
               0LL,
               0LL,
               0LL,
               &v24);
    v9 = result;
    if ( (int)result < 0 )
      return result;
    v10 = v24;
  }
  WorkItem = IoAllocateWorkItem(IppDeviceObject);
  *((_QWORD *)v13 + 8) = WorkItem;
  if ( WorkItem )
  {
    *a6 = v13;
    *a7 = v8[56];
    RtlAcquireWriteLock((__int64)(v8 + 57), &LockHandle);
    if ( (unsigned __int8)IppRegisterNlClientReceiver(v13, v10) )
    {
      v17 = *(_QWORD *)v13;
      v18 = v13 + 16;
      v19 = (__int64 *)(*(_QWORD *)v13 + 472LL);
      v20 = *v19;
      *((_QWORD *)v13 + 2) = *v19;
      *((_QWORD *)v13 + 3) = v19;
      if ( *(__int64 **)(v20 + 8) != v19 )
        __fastfail(3u);
      *(_QWORD *)(v20 + 8) = v18;
      *v19 = (__int64)v18;
      ++*(_DWORD *)(v17 + 488);
    }
    else
    {
      v9 = -1073741823;
      IoFreeWorkItem(*((PIO_WORKITEM *)v13 + 8));
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v9 < 0 )
    {
      ExFreePoolWithTag(v13, 0);
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_sD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          14,
          (unsigned int)&WPP_7e183a61b579c5c1c6ee0194cfd83201_Traceguids,
          v8[1],
          v9);
      }
    }
    else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_7e183a61b579c5c1c6ee0194cfd83201_Traceguids, v8[1]);
    }
    return (unsigned int)v9;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_7e183a61b579c5c1c6ee0194cfd83201_Traceguids, v8[1]);
    }
    ExFreePoolWithTag(v13, 0);
    return 3221225473LL;
  }
}
