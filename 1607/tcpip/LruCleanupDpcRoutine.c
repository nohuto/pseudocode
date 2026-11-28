/*
 * XREFs of LruCleanupDpcRoutine @ 0x1C0016290
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     Template_qqqq @ 0x1C012DDF8 (Template_qqqq.c)
 *     RtlRestructureHashTable @ 0x1C014EEA4 (RtlRestructureHashTable.c)
 *     Template_qbxbhxx @ 0x1C014EF54 (Template_qbxbhxx.c)
 *     WfpAleGetAndWriteLockPartition @ 0x1C014F328 (WfpAleGetAndWriteLockPartition.c)
 */

void __fastcall LruCleanupDpcRoutine(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  unsigned int v4; // edi
  bool v5; // r14
  unsigned int v6; // r12d
  unsigned int v7; // eax
  PNDIS_RW_LOCK_EX *v8; // rsi
  __int64 v9; // r15
  _QWORD *v10; // r13
  _QWORD *v11; // rbx
  _DWORD *v12; // rcx
  __int16 v13; // ax
  __int64 v14; // rax
  _QWORD *v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // rsi
  PNDIS_RW_LOCK_EX *v18; // rbx
  _DWORD **v19; // rax
  _QWORD *v20; // rax
  __int64 v21; // rsi
  _QWORD *v22; // rsi
  __int64 v23; // rcx
  _QWORD *v24; // rax
  __int64 v25; // rax
  int v26; // esi
  __int64 v27; // r13
  int v28; // ecx
  int v29; // r8d
  __int64 v30; // rdx
  volatile signed __int32 *v31; // rax
  char v32; // r9
  signed __int32 v33; // edx
  signed __int32 v34; // ecx
  char v35; // r9
  signed __int32 v36; // edx
  signed __int32 v37; // ecx
  char StateEvent; // si
  char v39; // di
  char v40; // bl
  LONG v41; // eax
  int v42; // ecx
  unsigned int *v43; // [rsp+58h] [rbp-49h]
  volatile signed __int32 *v44; // [rsp+58h] [rbp-49h]
  volatile signed __int32 *v45; // [rsp+58h] [rbp-49h]
  _LOCK_STATE_EX LockState; // [rsp+60h] [rbp-41h] BYREF
  PVOID v47; // [rsp+68h] [rbp-39h]
  unsigned int v48; // [rsp+70h] [rbp-31h]
  _QWORD *v49; // [rsp+78h] [rbp-29h]
  _QWORD *v50; // [rsp+80h] [rbp-21h]
  unsigned __int64 v51; // [rsp+88h] [rbp-19h]
  __int64 v52; // [rsp+90h] [rbp-11h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-9h] BYREF
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+B0h] [rbp+Fh] BYREF

  v47 = SystemArgument1;
  v4 = (unsigned int)SystemArgument2;
  v5 = 0;
  if ( (_WORD)SystemArgument1 )
  {
    v6 = (_DWORD)SystemArgument2 + 1;
  }
  else
  {
    *((_DWORD *)pRemoteEndpointTable + 3) &= -(*((_DWORD *)pRemoteEndpointTable + 3) < *(_DWORD *)pRemoteEndpointTable);
    v4 = *((_DWORD *)pRemoteEndpointTable + 3);
    v6 = *(_DWORD *)pRemoteEndpointTable;
  }
  v51 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
  while ( 1 )
  {
    if ( v4 >= v6 )
    {
LABEL_11:
      v13 = (__int16)v47;
      goto LABEL_12;
    }
    v7 = WfpAleGetAndWriteLockPartition(v4, &LockState);
    v8 = (PNDIS_RW_LOCK_EX *)pRemoteEndpointTable;
    v48 = v7;
    v9 = 9LL * v7;
    v10 = (char *)pRemoteEndpointTable + 72 * v7 + 64;
    v52 = v9;
    v11 = (_QWORD *)*v10;
    v50 = v10;
    if ( v11 == v10 )
    {
      if ( gWfpPerProContext )
      {
        v12 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v12 == 4 )
          *v12 = 0;
      }
      NdisReleaseRWLock(v8[v9 + 2], &LockState);
      goto LABEL_10;
    }
    do
    {
      v14 = _InterlockedExchange64(v11 + 4, v11[4]);
      v15 = (_QWORD *)*v11;
      v49 = (_QWORD *)*v11;
      v16 = ((v51 - v14) * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      if ( (unsigned int)((v16 + ((v51 - v14 - v16) >> 1)) >> 9) >= *((_DWORD *)v11 + 5)
                                                                  / (unsigned int)LifetimeFactor[CurrentLifeTimeThresholdIndex] )
      {
        v20 = (_QWORD *)v11[1];
        if ( (_QWORD *)v15[1] != v11 || (_QWORD *)*v20 != v11 )
          __fastfail(3u);
        *v20 = v15;
        v15[1] = v20;
        _InterlockedOr((volatile signed __int32 *)v11 - 110, 0x800u);
        v21 = *(v11 - 2);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v21, &LockHandle);
        while ( *(_DWORD *)(v21 + 8) )
          ;
        v22 = v11 + 10;
        v23 = v11[10];
        v24 = (_QWORD *)v11[11];
        if ( *(_QWORD **)(v23 + 8) != v11 + 10 || (_QWORD *)*v24 != v22 )
          __fastfail(3u);
        *v24 = v23;
        *(_QWORD *)(v23 + 8) = v24;
        _InterlockedAnd((volatile signed __int32 *)v11 - 110, 0xFFFDFFFF);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v11[11] = v11 + 10;
        *v22 = v22;
        v25 = (unsigned int)(*((_DWORD *)pRemoteEndpointTable + 2) & v11[9]);
        v26 = *((_DWORD *)pRemoteEndpointTable + 2) & v11[9];
        v27 = 9 * v25;
        RtlRemoveEntryHashTable(
          (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + 72 * v25 + 24),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v11 + 7),
          0LL);
        v43 = (unsigned int *)(v11 - 46);
        while ( 1 )
        {
          v30 = *v43;
          if ( (v30 & 1) == 0 )
            break;
          v29 = (_DWORD)v11 - 368;
          v28 = v30 & 0xFFFFFFFE;
          if ( (_DWORD)v30 == _InterlockedCompareExchange((volatile signed __int32 *)v43, v30 & 0xFFFFFFFE, v30) )
          {
            if ( (v30 & 0xFFFFFFFC) == 0 )
            {
              LOBYTE(v28) = v30 & 2;
              if ( (v30 & 2) != 1 )
                (*((void (__fastcall **)(_QWORD, __int64, unsigned int *, __int64))v43 + 2))(
                  *((_QWORD *)v43 + 1),
                  v30,
                  v43,
                  1LL);
            }
            break;
          }
        }
        v31 = (volatile signed __int32 *)*(v11 - 27);
        if ( v31 )
          _InterlockedDecrement(v31);
        if ( (dword_1C01CFF38 & 0x400) != 0 )
          Template_qbxbhxx(
            v28,
            (unsigned int)&REMOETENDPOINT_DELETE,
            v29,
            *((_DWORD *)v11 - 6),
            *(v11 - 57),
            *((_DWORD *)v11 - 107),
            *(v11 - 4),
            *((_WORD *)v11 - 215),
            v26,
            *((_DWORD *)pRemoteEndpointTable + 2 * v27 + 11));
        v44 = (volatile signed __int32 *)(v11 - 46);
        v32 = *((_BYTE *)v11 - 364);
        do
        {
          v34 = *v44 & 3 | (4 * ((unsigned __int32)*v44 >> 2) - 4);
          if ( v32 && ((4 * ((unsigned __int32)*v44 >> 2) - 4) & 0xFFFFFFFC) == 0 )
            v34 |= 2u;
          v33 = *v44;
        }
        while ( v33 != _InterlockedCompareExchange(v44, v34, v33) );
        if ( (v34 & 0xFFFFFFFC) == 0 && (v34 & 3) != 1 )
          (*((void (__fastcall **)(_QWORD))v44 + 2))(*((_QWORD *)v44 + 1));
        v45 = (volatile signed __int32 *)(v11 - 46);
        v35 = *((_BYTE *)v11 - 364);
        do
        {
          v37 = *v45 & 3 | (4 * ((unsigned __int32)*v45 >> 2) - 4);
          if ( v35 && ((4 * ((unsigned __int32)*v45 >> 2) - 4) & 0xFFFFFFFC) == 0 )
            v37 |= 2u;
          v36 = *v45;
        }
        while ( v36 != _InterlockedCompareExchange(v45, v37, v36) );
        if ( (v37 & 0xFFFFFFFC) == 0 && (v37 & 3) != 1 )
          (*((void (__fastcall **)(_QWORD))v45 + 2))(*((_QWORD *)v45 + 1));
        v15 = v49;
        v10 = v50;
      }
      v11 = v15;
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
    }
    while ( (!WatchdogInformation.DpcTimeLimit
          || WatchdogInformation.DpcTimeCount >= 25 * WatchdogInformation.DpcTimeLimit / 0x64)
         && v15 != v10 );
    v17 = v52;
    *((_QWORD *)pRemoteEndpointTable + v52 + 10) = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
    RtlRestructureHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + 8 * v17 + 24));
    v18 = (PNDIS_RW_LOCK_EX *)pRemoteEndpointTable;
    if ( gWfpPerProContext )
    {
      v19 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v19 == 4 )
        **v19 = 0;
    }
    NdisReleaseRWLock(v18[v17 + 2], &LockState);
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    if ( WatchdogInformation.DpcWatchdogLimit
      && WatchdogInformation.DpcWatchdogCount < 25 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
    {
      goto LABEL_11;
    }
    if ( WatchdogInformation.DpcTimeLimit
      && WatchdogInformation.DpcTimeCount < 25 * WatchdogInformation.DpcTimeLimit / 0x64 )
    {
      break;
    }
LABEL_10:
    ++v4;
  }
  v13 = (__int16)v47;
  if ( (_WORD)v47 )
    goto LABEL_15;
  v5 = v48 < v6;
LABEL_12:
  if ( !v13 )
    *((_DWORD *)pRemoteEndpointTable + 3) = v4 + 1;
  if ( !v5 )
  {
LABEL_15:
    LruCleanupDpcQueued = 0;
    return;
  }
  if ( (dword_1C01CFF38 & 0x2000) != 0 )
  {
    StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
    v39 = KeReadStateEvent(LowMemoryEvent);
    v40 = KeReadStateEvent(HighNonPagedPoolEvent);
    v41 = KeReadStateEvent(HighMemoryEvent);
    Template_qqqq(v42, (unsigned int)&DPC_CLEANUP, (unsigned int)&MICROSOFT_TCPIP_PROVIDER, v41, v40, v39, StateEvent);
  }
  KeInsertQueueDpc(&LruCleanupDpc, 0LL, 0LL);
}
