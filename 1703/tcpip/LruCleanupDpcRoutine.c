/*
 * XREFs of LruCleanupDpcRoutine @ 0x1C0072630
 * Callers:
 *     <none>
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0077ED0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C009E850 (WfpAcquireFastWriteLock.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     Template_qqqq @ 0x1C0132BCC (Template_qqqq.c)
 *     Template_qbxbhxx @ 0x1C014DE68 (Template_qbxbhxx.c)
 */

void __fastcall LruCleanupDpcRoutine(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  unsigned int v4; // esi
  unsigned int v5; // r8d
  int v6; // r15d
  __int64 v7; // r13
  __int64 v8; // r14
  bool v9; // bl
  PNDIS_RW_LOCK_EX *v10; // rdi
  PNDIS_RW_LOCK_EX *v11; // r14
  _QWORD *v12; // rbx
  _DWORD *v13; // rcx
  char v14; // dl
  __int16 v15; // ax
  __int64 v16; // rax
  PNDIS_RW_LOCK_EX *v17; // r12
  __int64 v18; // rdx
  __int64 v19; // rdi
  char *v20; // rbx
  unsigned int v21; // r8d
  PNDIS_RW_LOCK_EX *v22; // rbx
  _DWORD **v23; // rax
  struct _NDIS_RW_LOCK_EX *v24; // rax
  __int64 v25; // rdi
  _QWORD *v26; // rdi
  __int64 v27; // rcx
  _QWORD *v28; // rax
  __int64 v29; // rax
  int v30; // edi
  __int64 v31; // r15
  unsigned int v32; // ecx
  int v33; // r8d
  _QWORD *v34; // r14
  signed __int32 v35; // edx
  volatile signed __int32 *v36; // rax
  char v37; // r9
  signed __int32 v38; // edx
  signed __int32 v39; // ecx
  char v40; // r9
  signed __int32 v41; // edx
  signed __int32 v42; // ecx
  __int64 v43; // rcx
  int v44; // ebx
  char StateEvent; // si
  char v46; // di
  char v47; // bl
  LONG v48; // eax
  int v49; // ecx
  volatile signed __int32 *v50; // [rsp+60h] [rbp-31h]
  volatile signed __int32 *v51; // [rsp+60h] [rbp-31h]
  volatile signed __int32 *v52; // [rsp+60h] [rbp-31h]
  struct _LOCK_STATE_EX LockState; // [rsp+68h] [rbp-29h] BYREF
  unsigned int v54; // [rsp+6Ch] [rbp-25h]
  PVOID v55; // [rsp+70h] [rbp-21h]
  PNDIS_RW_LOCK_EX *v56; // [rsp+78h] [rbp-19h]
  unsigned __int64 v57; // [rsp+80h] [rbp-11h]
  __int64 v58; // [rsp+88h] [rbp-9h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-1h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+A8h] [rbp+17h] BYREF

  v55 = SystemArgument1;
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
  v54 = v5;
  v57 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
  if ( v4 >= v5 )
  {
    v14 = 0;
LABEL_13:
    v15 = (__int16)v55;
LABEL_14:
    if ( !v15 )
      goto LABEL_84;
    goto LABEL_15;
  }
  while ( 1 )
  {
    v6 = *((_DWORD *)pRemoteEndpointTable + 2);
    v7 = v4 & v6;
    v8 = 9 * v7;
    v9 = KeGetCurrentIrql() == 2;
    NdisAcquireRWLockWrite(*((PNDIS_RW_LOCK_EX *)pRemoteEndpointTable + 9 * v7 + 2), &LockState, 0);
    if ( !v9 && gWfpPerProContext )
    {
      v43 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      *(_QWORD *)(v43 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v43 = 4;
    }
    v10 = (PNDIS_RW_LOCK_EX *)pRemoteEndpointTable;
    if ( v6 != *((_DWORD *)pRemoteEndpointTable + 2) )
    {
      do
      {
        WfpReleaseFastWriteLock(&v10[v8 + 2], &LockState);
        v44 = *((_DWORD *)pRemoteEndpointTable + 2);
        v7 = v4 & v44;
        v8 = 9 * v7;
        WfpAcquireFastWriteLock((char *)pRemoteEndpointTable + 72 * v7 + 16, &LockState);
        v10 = (PNDIS_RW_LOCK_EX *)pRemoteEndpointTable;
      }
      while ( v44 != *((_DWORD *)pRemoteEndpointTable + 2) );
    }
    v58 = 9 * v7;
    v11 = &v10[9 * v7 + 8];
    v12 = *v11;
    v56 = v11;
    if ( v12 == v11 )
    {
      if ( gWfpPerProContext )
      {
        v13 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v13 == 4 )
          *v13 = 0;
      }
      NdisReleaseRWLock(v10[9 * v7 + 2], &LockState);
      goto LABEL_11;
    }
    do
    {
      v16 = _InterlockedExchange64(v12 + 4, v12[4]);
      v17 = (PNDIS_RW_LOCK_EX *)*v12;
      v18 = ((v57 - v16) * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      if ( (unsigned int)((v18 + ((v57 - v16 - v18) >> 1)) >> 9) >= *((_DWORD *)v12 + 5)
                                                                  / (unsigned int)LifetimeFactor[CurrentLifeTimeThresholdIndex] )
      {
        v24 = (struct _NDIS_RW_LOCK_EX *)v12[1];
        if ( v17[1] != (PNDIS_RW_LOCK_EX)v12 || *(_QWORD **)v24 != v12 )
          __fastfail(3u);
        *(_QWORD *)v24 = v17;
        v17[1] = v24;
        _InterlockedOr((volatile signed __int32 *)v12 - 122, 0x800u);
        v25 = *(v12 - 2);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v25, &LockHandle);
        while ( *(_DWORD *)(v25 + 8) )
          ;
        v26 = v12 + 10;
        v27 = v12[10];
        v28 = (_QWORD *)v12[11];
        if ( *(_QWORD **)(v27 + 8) != v12 + 10 || (_QWORD *)*v28 != v26 )
          __fastfail(3u);
        *v28 = v27;
        *(_QWORD *)(v27 + 8) = v28;
        _InterlockedAnd((volatile signed __int32 *)v12 - 122, 0xFFFDFFFF);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v12[11] = v12 + 10;
        *v26 = v26;
        v29 = (unsigned int)(*((_DWORD *)pRemoteEndpointTable + 2) & v12[9]);
        v30 = *((_DWORD *)pRemoteEndpointTable + 2) & v12[9];
        v31 = 9 * v29;
        RtlRemoveEntryHashTable(
          (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + 72 * v29 + 24),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v12 + 7),
          0LL);
        v34 = v12 - 52;
        v50 = (volatile signed __int32 *)(v12 - 52);
        while ( 1 )
        {
          v35 = *v50;
          if ( (*v50 & 1) == 0 )
            break;
          v33 = (_DWORD)v12 - 416;
          v32 = v35 & 0xFFFFFFFE;
          if ( v35 == _InterlockedCompareExchange(v50, v35 & 0xFFFFFFFE, v35) )
          {
            if ( (v35 & 0xFFFFFFFC) == 0 )
            {
              LOBYTE(v32) = v35 & 2;
              if ( (v35 & 2) != 1 )
                (*((void (__fastcall **)(_QWORD))v50 + 2))(*((_QWORD *)v50 + 1));
            }
            break;
          }
        }
        v36 = (volatile signed __int32 *)*(v12 - 33);
        if ( v36 )
          _InterlockedDecrement(v36);
        if ( (dword_1C01E4FD8 & 0x400) != 0 )
          Template_qbxbhxx(
            v32,
            (unsigned int)&REMOETENDPOINT_DELETE,
            v33,
            *((_DWORD *)v12 - 6),
            *(v12 - 63),
            *((_DWORD *)v12 - 119),
            *(v12 - 4),
            *((_WORD *)v12 - 239),
            v30,
            *((_DWORD *)pRemoteEndpointTable + 2 * v31 + 11));
        v51 = (volatile signed __int32 *)(v12 - 52);
        v37 = *((_BYTE *)v34 + 4);
        do
        {
          v39 = *v51 & 3 | (4 * ((unsigned __int32)*v51 >> 2) - 4);
          if ( v37 && ((4 * ((unsigned __int32)*v51 >> 2) - 4) & 0xFFFFFFFC) == 0 )
            v39 |= 2u;
          v38 = *v51;
        }
        while ( v38 != _InterlockedCompareExchange(v51, v39, v38) );
        if ( (v39 & 0xFFFFFFFC) == 0 && (v39 & 3) != 1 )
          (*((void (__fastcall **)(_QWORD))v51 + 2))(*((_QWORD *)v51 + 1));
        v52 = (volatile signed __int32 *)(v12 - 52);
        v40 = *((_BYTE *)v34 + 4);
        do
        {
          v42 = *v52 & 3 | (4 * ((unsigned __int32)*v52 >> 2) - 4);
          if ( v40 && ((4 * ((unsigned __int32)*v52 >> 2) - 4) & 0xFFFFFFFC) == 0 )
            v42 |= 2u;
          v41 = *v52;
        }
        while ( v41 != _InterlockedCompareExchange(v52, v42, v41) );
        if ( (v42 & 0xFFFFFFFC) == 0 && (v42 & 3) != 1 )
          (*((void (__fastcall **)(_QWORD))v52 + 2))(*((_QWORD *)v52 + 1));
        v11 = v56;
      }
      v12 = v17;
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
    }
    while ( (!WatchdogInformation.DpcTimeLimit
          || WatchdogInformation.DpcTimeCount >= 25 * WatchdogInformation.DpcTimeLimit / 0x64)
         && v17 != v11 );
    v19 = v58;
    *((_QWORD *)pRemoteEndpointTable + v58 + 10) = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
    v20 = (char *)pRemoteEndpointTable + 8 * v19;
    v21 = *((_DWORD *)v20 + 12);
    if ( *((_DWORD *)v20 + 11) > 6 * v21 )
    {
      while ( RtlExpandHashTable((PRTL_DYNAMIC_HASH_TABLE)(v20 + 24))
           && *((_DWORD *)v20 + 11) > (unsigned int)(6 * *((_DWORD *)v20 + 12)) )
        ;
    }
    else if ( v21 < 25 * *((_DWORD *)v20 + 8) / 0x64u )
    {
      while ( RtlContractHashTable((PRTL_DYNAMIC_HASH_TABLE)(v20 + 24))
           && *((_DWORD *)v20 + 12) < 25 * *((_DWORD *)v20 + 8) / 0x64u )
        ;
    }
    v22 = (PNDIS_RW_LOCK_EX *)pRemoteEndpointTable;
    if ( gWfpPerProContext )
    {
      v23 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v23 == 4 )
        **v23 = 0;
    }
    NdisReleaseRWLock(v22[v19 + 2], &LockState);
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    if ( WatchdogInformation.DpcWatchdogLimit
      && WatchdogInformation.DpcWatchdogCount < 25 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
    {
LABEL_12:
      v14 = 0;
      goto LABEL_13;
    }
    if ( WatchdogInformation.DpcTimeLimit
      && WatchdogInformation.DpcTimeCount < 25 * WatchdogInformation.DpcTimeLimit / 0x64 )
    {
      break;
    }
LABEL_11:
    if ( ++v4 >= v54 )
      goto LABEL_12;
  }
  v15 = (__int16)v55;
  if ( (_WORD)v55 )
    goto LABEL_16;
  if ( (unsigned int)v7 < v54 )
  {
    v14 = 1;
    goto LABEL_14;
  }
  v14 = 0;
LABEL_84:
  *((_DWORD *)pRemoteEndpointTable + 3) = v4 + 1;
LABEL_15:
  if ( v14 )
  {
    if ( (dword_1C01E4FD8 & 0x2000) != 0 )
    {
      StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
      v46 = KeReadStateEvent(LowMemoryEvent);
      v47 = KeReadStateEvent(HighNonPagedPoolEvent);
      v48 = KeReadStateEvent(HighMemoryEvent);
      Template_qqqq(v49, (unsigned int)&DPC_CLEANUP, (unsigned int)&MICROSOFT_TCPIP_PROVIDER, v48, v47, v46, StateEvent);
    }
    KeInsertQueueDpc(&LruCleanupDpc, 0LL, 0LL);
  }
  else
  {
LABEL_16:
    LruCleanupDpcQueued = 0;
  }
}
