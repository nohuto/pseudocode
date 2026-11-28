/*
 * XREFs of LruCleanupDpcRoutine @ 0x1C00942B0
 * Callers:
 *     <none>
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     WfpAcquireFastWriteLock @ 0x1C0012010 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     INETADDR_SETSOCKADDR @ 0x1C001457C (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     RtlRestructureHashTable @ 0x1C00BB804 (RtlRestructureHashTable.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqq @ 0x1C0139584 (McTemplateK0qqqq.c)
 *     McTemplateK0qbbxx @ 0x1C015149C (McTemplateK0qbbxx.c)
 */

void __fastcall LruCleanupDpcRoutine(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  unsigned int v4; // r14d
  unsigned int v5; // r8d
  int v6; // r15d
  unsigned int v7; // r12d
  unsigned __int64 v8; // rdi
  unsigned __int8 CurrentIrql; // bl
  char *v10; // rsi
  unsigned __int64 v11; // r15
  char *v12; // r13
  char *v13; // rbx
  _DWORD *v14; // rcx
  char v15; // dl
  __int16 v16; // ax
  __int64 v17; // r8
  char *v18; // rdi
  char *v19; // rbx
  _DWORD **v20; // rax
  char **v21; // rax
  __int64 v22; // rdi
  _QWORD *v23; // rdi
  __int64 v24; // rcx
  _QWORD *v25; // rax
  unsigned int v26; // r13d
  signed __int32 v27; // ecx
  volatile signed __int32 *v28; // rax
  char v29; // r9
  signed __int32 v30; // edx
  unsigned __int32 v31; // ecx
  char v32; // r9
  signed __int32 v33; // edx
  unsigned __int32 v34; // ecx
  __int64 v35; // rcx
  int v36; // ebx
  UCHAR v37; // al
  char v38; // dl
  int v39; // ecx
  int v40; // r8d
  char StateEvent; // si
  char v42; // di
  char v43; // bl
  LONG v44; // eax
  volatile signed __int32 *v45; // [rsp+50h] [rbp-B8h]
  volatile signed __int32 *v46; // [rsp+50h] [rbp-B8h]
  volatile signed __int32 *v47; // [rsp+50h] [rbp-B8h]
  __int64 LockState; // [rsp+58h] [rbp-B0h] BYREF
  PVOID v49; // [rsp+60h] [rbp-A8h]
  char *v50; // [rsp+68h] [rbp-A0h]
  char *v51; // [rsp+70h] [rbp-98h]
  unsigned __int64 v52; // [rsp+78h] [rbp-90h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-88h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v55[128]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v56[128]; // [rsp+138h] [rbp+30h] BYREF

  v49 = SystemArgument1;
  v4 = (unsigned int)SystemArgument2;
  if ( (_WORD)SystemArgument1 )
  {
    v5 = (_DWORD)SystemArgument2 + 1;
  }
  else
  {
    *((_DWORD *)pRemoteEndpointTable + 3) &= -(*((_DWORD *)pRemoteEndpointTable + 3) < *(_DWORD *)pRemoteEndpointTable);
    v4 = *((_DWORD *)pRemoteEndpointTable + 3);
    v5 = *(_DWORD *)pRemoteEndpointTable;
  }
  HIDWORD(LockState) = v5;
  v52 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
  if ( v4 >= v5 )
  {
    v15 = 0;
LABEL_13:
    v16 = (__int16)v49;
LABEL_14:
    if ( !v16 )
      goto LABEL_77;
    goto LABEL_15;
  }
  while ( 1 )
  {
    v6 = *((_DWORD *)pRemoteEndpointTable + 2);
    v7 = v4 & v6;
    v8 = (unsigned __int64)(v4 & v6) << 7;
    CurrentIrql = KeGetCurrentIrql();
    NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v8 + 64), (PLOCK_STATE_EX)&LockState, 0);
    if ( CurrentIrql != 2 && gWfpPerProContext )
    {
      v35 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      *(_QWORD *)(v35 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v35 = 4;
    }
    v10 = (char *)pRemoteEndpointTable;
    if ( v6 != *((_DWORD *)pRemoteEndpointTable + 2) )
    {
      do
      {
        WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&v10[v8 + 64], (struct _LOCK_STATE_EX *)&LockState);
        v36 = *((_DWORD *)pRemoteEndpointTable + 2);
        v7 = v4 & v36;
        v8 = (unsigned __int64)(v4 & v36) << 7;
        WfpAcquireFastWriteLock(
          (PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v8 + 64),
          (struct _LOCK_STATE_EX *)&LockState);
        v10 = (char *)pRemoteEndpointTable;
      }
      while ( v36 != *((_DWORD *)pRemoteEndpointTable + 2) );
    }
    v11 = (unsigned __int64)v7 << 7;
    v12 = &v10[v11 + 112];
    v51 = v12;
    v13 = *(char **)v12;
    if ( *(char **)v12 == v12 )
    {
      if ( gWfpPerProContext )
      {
        v14 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v14 == 4 )
          *v14 = 0;
      }
      NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)&v10[v11 + 64], (PLOCK_STATE_EX)&LockState);
      goto LABEL_11;
    }
    do
    {
      v17 = _InterlockedExchange64((volatile __int64 *)v13 + 4, *((_QWORD *)v13 + 4));
      v18 = *(char **)v13;
      v50 = *(char **)v13;
      if ( (unsigned int)((v52 - v17) / 0x3E8) >= *((_DWORD *)v13 + 5)
                                                / (unsigned int)LifetimeFactor[CurrentLifeTimeThresholdIndex] )
      {
        v21 = (char **)*((_QWORD *)v13 + 1);
        if ( *((char **)v18 + 1) != v13 || *v21 != v13 )
          __fastfail(3u);
        *v21 = v18;
        *((_QWORD *)v18 + 1) = v21;
        _InterlockedOr((volatile signed __int32 *)v13 - 122, 0x800u);
        v22 = *((_QWORD *)v13 - 2);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v22, &LockHandle);
        while ( *(_DWORD *)(v22 + 8) )
          ;
        v23 = v13 + 80;
        v24 = *((_QWORD *)v13 + 10);
        v25 = (_QWORD *)*((_QWORD *)v13 + 11);
        if ( *(char **)(v24 + 8) != v13 + 80 || (_QWORD *)*v25 != v23 )
          __fastfail(3u);
        *v25 = v24;
        *(_QWORD *)(v24 + 8) = v25;
        _InterlockedAnd((volatile signed __int32 *)v13 - 122, 0xFFFDFFFF);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        *((_QWORD *)v13 + 11) = v13 + 80;
        *v23 = v23;
        v26 = *((_DWORD *)pRemoteEndpointTable + 2) & *((_DWORD *)v13 + 18);
        RtlRemoveEntryHashTable(
          (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + 128 * (unsigned __int64)v26 + 72),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v13 + 56),
          0LL);
        v45 = (volatile signed __int32 *)(v13 - 416);
        while ( 1 )
        {
          v27 = *v45;
          if ( (*v45 & 1) == 0 )
            break;
          if ( v27 == _InterlockedCompareExchange(v45, v27 & 0xFFFFFFFE, v27) )
          {
            if ( (v27 & 0xFFFFFFFE) < 4 )
              (*((void (__fastcall **)(_QWORD))v45 + 2))(*((_QWORD *)v45 + 1));
            break;
          }
        }
        v28 = (volatile signed __int32 *)*((_QWORD *)v13 - 33);
        if ( v28 )
          _InterlockedDecrement(v28);
        if ( (dword_1C01F6F38 & 0x400) != 0 )
        {
          INETADDR_SETSOCKADDR(
            *((_WORD *)v13 - 240),
            (__int64)v56,
            *((__int128 **)v13 - 4),
            scopeid_unspecified.Value,
            *((_WORD *)v13 - 239));
          INETADDR_SETSOCKADDR(
            *((_WORD *)v13 - 240),
            (__int64)v55,
            *((__int128 **)v13 - 63),
            scopeid_unspecified.Value,
            *((_WORD *)v13 - 238));
          if ( (dword_1C01F6F38 & 0x400) != 0 )
          {
            v37 = SOCKADDR_SIZE(*((_WORD *)v13 - 240));
            McTemplateK0qbbxx(v39, (unsigned int)&REMOTEENDPOINT_DELETE, v40, v37, (__int64)v56, (__int64)v55, v26, v38);
          }
        }
        v46 = (volatile signed __int32 *)(v13 - 416);
        v29 = *(v13 - 412);
        do
        {
          v31 = *v46 & 3 | (4 * ((unsigned __int32)*v46 >> 2) - 4);
          if ( v29 && v31 < 4 )
            v31 |= 2u;
          v30 = *v46;
        }
        while ( v30 != _InterlockedCompareExchange(v46, v31, v30) );
        if ( v31 < 4 && (v31 & 3) != 1 )
          (*((void (__fastcall **)(_QWORD))v46 + 2))(*((_QWORD *)v46 + 1));
        v47 = (volatile signed __int32 *)(v13 - 416);
        v32 = *(v13 - 412);
        do
        {
          v34 = *v47 & 3 | (4 * ((unsigned __int32)*v47 >> 2) - 4);
          if ( v32 && v34 < 4 )
            v34 |= 2u;
          v33 = *v47;
        }
        while ( v33 != _InterlockedCompareExchange(v47, v34, v33) );
        if ( v34 < 4 && ((v34 & 1) == 0 || (v34 & 2) != 0) )
          (*((void (__fastcall **)(_QWORD))v47 + 2))(*((_QWORD *)v47 + 1));
        v18 = v50;
        v12 = v51;
      }
      v13 = v18;
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
    }
    while ( (!WatchdogInformation.DpcTimeLimit
          || WatchdogInformation.DpcTimeCount >= 25 * WatchdogInformation.DpcTimeLimit / 0x64)
         && v18 != v12 );
    *(_QWORD *)((char *)pRemoteEndpointTable + v11 + 128) = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
    RtlRestructureHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v11 + 72));
    v19 = (char *)pRemoteEndpointTable;
    if ( gWfpPerProContext )
    {
      v20 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v20 == 4 )
        **v20 = 0;
    }
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)&v19[v11 + 64], (PLOCK_STATE_EX)&LockState);
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    if ( WatchdogInformation.DpcWatchdogLimit
      && WatchdogInformation.DpcWatchdogCount < 25 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
    {
LABEL_12:
      v15 = 0;
      goto LABEL_13;
    }
    if ( WatchdogInformation.DpcTimeLimit
      && WatchdogInformation.DpcTimeCount < 25 * WatchdogInformation.DpcTimeLimit / 0x64 )
    {
      break;
    }
LABEL_11:
    if ( ++v4 >= HIDWORD(LockState) )
      goto LABEL_12;
  }
  v16 = (__int16)v49;
  if ( (_WORD)v49 )
    goto LABEL_16;
  if ( v7 < HIDWORD(LockState) )
  {
    v15 = 1;
    goto LABEL_14;
  }
  v15 = 0;
LABEL_77:
  *((_DWORD *)pRemoteEndpointTable + 3) = v4 + 1;
LABEL_15:
  if ( v15 )
  {
    if ( (dword_1C01F6F38 & 0x2000) != 0 )
    {
      StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
      v42 = KeReadStateEvent(LowMemoryEvent);
      v43 = KeReadStateEvent(HighNonPagedPoolEvent);
      v44 = KeReadStateEvent(HighMemoryEvent);
      McTemplateK0qqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&DPC_CLEANUP,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        v44,
        v43,
        v42,
        StateEvent);
    }
    KeInsertQueueDpc(&LruCleanupDpc, 0LL, 0LL);
  }
  else
  {
LABEL_16:
    LruCleanupDpcQueued = 0;
  }
}
