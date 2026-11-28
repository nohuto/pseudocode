/*
 * XREFs of NtfsCommonDeviceControl @ 0x1C018B5F8
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FC50 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00C9790 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdDeviceControl @ 0x1C00FD2E0 (NtfsFsdDeviceControl.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     NtfsCallStorageDriver @ 0x1C001A458 (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     Template_pq @ 0x1C00360E8 (Template_pq.c)
 *     Template_pqq @ 0x1C0036C1C (Template_pqq.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C003CDB0 (NtfsCheckpointForVolumeSnapshot.c)
 *     TxfSeekNextRm @ 0x1C00FB514 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00FB590 (TxfSeekFirstRM.c)
 *     NtfsReleaseAllFiles @ 0x1C01B1384 (NtfsReleaseAllFiles.c)
 *     TxfDeleteTxfRmcb @ 0x1C01CBCD4 (TxfDeleteTxfRmcb.c)
 *     TxfFreezeRmForSnapshot @ 0x1C01CC590 (TxfFreezeRmForSnapshot.c)
 */

__int64 __fastcall NtfsCommonDeviceControl(__int64 a1, _IRP *a2)
{
  unsigned __int64 v2; // rbp
  int v4; // ebx
  unsigned __int64 v5; // rsi
  __int64 v6; // r14
  int v8; // eax
  struct _FAST_MUTEX *v9; // rbx
  __int64 v10; // r14
  __int64 v11; // r14
  _QWORD *PoolWithTag; // rsi
  __int64 v13; // rcx
  int ActivityIdIrp; // eax
  __int64 v15; // r9
  __int64 v16; // rcx
  _OWORD *ActivityIdThread; // rax
  const GUID *v18; // r8
  NTSTATUS SystemThread; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r9
  __int64 v23; // rsi
  int v24; // eax
  const GUID *v25; // r8
  _IRP *v26; // rbx
  unsigned __int8 v27; // r9
  __int64 v28; // rax
  __int64 v29; // rax
  NTSTATUS v30; // eax
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // rsi
  __int64 v34; // rbx
  __int64 v35; // r14
  PLARGE_INTEGER Timeout; // [rsp+E0h] [rbp+E0h]
  _BYTE v37[224]; // [rsp+140h] [rbp+140h] BYREF

  v2 = (unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL;
  v4 = 0;
  *(_DWORD *)(v2 + 4) = 0;
  v5 = 0LL;
  *(_QWORD *)(v2 + 48) = 0LL;
  *(_DWORD *)(v2 + 28) = 0;
  *(_QWORD *)(v2 + 8) = 0LL;
  *(_QWORD *)(v2 + 32) = 0LL;
  *(_BYTE *)v2 = 0;
  *(_BYTE *)(v2 + 1) = 0;
  *(_BYTE *)(v2 + 2) = 0;
  v6 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v6 + 48),
                       ((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 16,
                       (_QWORD *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 80),
                       ((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 64,
                       ((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 72,
                       1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 721260LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 721261LL);
    return 3221225485LL;
  }
  v8 = *(_DWORD *)(v6 + 24);
  *(_DWORD *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v8;
  if ( v8 == 508004 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) + 4LL) & 2) == 0
      && (*(_BYTE *)(v6 + 2) & 0x10) == 0 )
    {
      v4 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 721448LL);
      *(_DWORD *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = -1073741790;
      v5 = *(_QWORD *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
    }
    goto LABEL_43;
  }
  if ( v8 != 5488640 )
    goto LABEL_43;
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
  {
    *(_DWORD *)(a1 + 4) |= 0x4000000u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 721299LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 721299LL);
  }
  v9 = (struct _FAST_MUTEX *)(*(_QWORD *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) + 6592LL);
  ExAcquireFastMutexUnsafe(v9);
  while ( 1 )
  {
    v10 = *(_QWORD *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
    if ( !*(_BYTE *)(v10 + 6648) )
      break;
    ExReleaseFastMutexUnsafe(v9);
    KeWaitForSingleObject((PVOID)(v10 + 6656), Executive, 0, 0, 0LL);
    ExAcquireFastMutexUnsafe(v9);
  }
  v11 = *(_QWORD *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
  *(_BYTE *)(v11 + 6648) = 1;
  ExReleaseFastMutexUnsafe(v9);
  *(_BYTE *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = 1;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x38uLL, 0x3066744Eu);
  *(_QWORD *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = PoolWithTag;
  memset(PoolWithTag, 0, 0x38uLL);
  *PoolWithTag = v11;
  KeInitializeEvent((PRKEVENT)(PoolWithTag + 4), NotificationEvent, 0);
  *(_DWORD *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = 48;
  *(_QWORD *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = 0LL;
  *(_DWORD *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = 512;
  *(_QWORD *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) = 0LL;
  *(_OWORD *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = 0LL;
  if ( a2 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(a2, PoolWithTag + 2);
    v16 = 0LL;
    if ( ActivityIdIrp >= 0 )
      v16 = (__int64)(PoolWithTag + 2);
  }
  else
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v13);
    if ( !ActivityIdThread )
    {
      PoolWithTag[1] = 0LL;
      goto LABEL_24;
    }
    v16 = (__int64)(PoolWithTag + 2);
    *((_OWORD *)PoolWithTag + 1) = *ActivityIdThread;
  }
  PoolWithTag[1] = v16;
LABEL_24:
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    v18 = (const GUID *)PoolWithTag[1];
    *(_QWORD *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = v18;
    LODWORD(Timeout) = 12;
    Template_pq(v16, &WORKITEM_QUEUE, v18, v15, (__int64)Timeout);
  }
  SystemThread = PsCreateSystemThread(
                   (PHANDLE)(v2 + 56),
                   0x1FFFFFu,
                   (POBJECT_ATTRIBUTES)(v2 + 104),
                   0LL,
                   0LL,
                   (PKSTART_ROUTINE)TxfThawRmsWorker,
                   *(PVOID *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20));
  v4 = SystemThread;
  *(_DWORD *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = SystemThread;
  if ( SystemThread < 0 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x20000) != 0 )
    {
      v25 = (const GUID *)PoolWithTag[1];
      *(_QWORD *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = v25;
      Template_pqq(v21, v20, v25, v22, 12, SystemThread);
    }
  }
  else
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(*(HANDLE *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38));
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    *(_BYTE *)v2 = 1;
    TxfSeekFirstRM(
      *(struct _FAST_MUTEX **)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10),
      (volatile signed __int32 **)(v2 + 8));
    while ( 1 )
    {
      v23 = *(_QWORD *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
      if ( !v23 )
        break;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v23 + 24) + 912LL), 1u);
      _InterlockedIncrement((volatile signed __int32 *)(v23 + 64));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 8)
                                                      + 44LL));
      *(_BYTE *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 1;
      v24 = TxfFreezeRmForSnapshot(a1);
      v4 = v24;
      *(_DWORD *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v24;
      if ( v24 == -1072103419 )
      {
        v4 = 0;
        *(_DWORD *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = 0;
      }
      else if ( v24 )
      {
        break;
      }
      TxfSeekNextRm((volatile signed __int32 **)(v2 + 8));
    }
    if ( v4 >= 0 )
    {
      v4 = NtfsCheckpointForVolumeSnapshot((_QWORD *)a1, (_DWORD *)(v2 + 28));
      *(_DWORD *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v4;
    }
  }
  KeInitializeEvent((PRKEVENT)(v2 + 160), NotificationEvent, 0);
  *(_QWORD *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98) = a1;
  v5 = v2 + 152;
  *(_QWORD *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = ((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                      + 152;
  *(_DWORD *)(a1 + 8) |= 1u;
LABEL_43:
  if ( v4 >= 0 )
  {
    v28 = *((_QWORD *)a2 + 23);
    *(_OWORD *)(v28 - 72) = *(_OWORD *)v28;
    *(_OWORD *)(v28 - 56) = *(_OWORD *)(v28 + 16);
    *(_OWORD *)(v28 - 40) = *(_OWORD *)(v28 + 32);
    *(_QWORD *)(v28 - 24) = *(_QWORD *)(v28 + 48);
    *(_BYTE *)(v28 - 69) = 0;
    v29 = *((_QWORD *)a2 + 23);
    *(_QWORD *)(v29 - 16) = DeviceControlCompletionRoutine;
    *(_QWORD *)(v29 - 8) = v5;
    *(_BYTE *)(v29 - 69) = 0;
    *(_BYTE *)(v29 - 69) = 64;
    *(_BYTE *)(v29 - 69) = -64;
    *(_BYTE *)(v29 - 69) = -32;
    v30 = NtfsCallStorageDriver(
            *(_QWORD *)(*(_QWORD *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) + 216LL),
            (__int64)a2,
            *(_QWORD *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10),
            *(_QWORD **)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40),
            0LL,
            (_DWORD *)(v2 + 44));
    *(_DWORD *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v30;
    if ( v30 >= 0 )
    {
      v31 = *(_DWORD *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2C);
      *(_DWORD *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v31;
      if ( v31 == 259 && v5 )
        KeWaitForSingleObject((PVOID)(v5 + 8), Executive, 0, 0, 0LL);
      goto LABEL_57;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, *(_DWORD *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 4), 721513LL);
    v27 = 1;
    v26 = a2;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, *(_DWORD *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 4), 721467LL);
    v26 = a2;
    v27 = a2 != 0LL;
  }
  NtfsExtendedCompleteRequestInternal(
    0LL,
    v26,
    *(_DWORD *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 4),
    v27,
    0);
  if ( a1 && *(_IRP **)(a1 + 72) == v26 )
    *(_QWORD *)(a1 + 72) = 0LL;
LABEL_57:
  if ( *(_DWORD *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) )
  {
    v32 = *(_QWORD *)(a1 + 64);
    if ( (*(_DWORD *)(v32 + 4) & 0x2000000) == 0 )
    {
      NtfsReleaseAllFiles(a1, v32, 54LL);
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) + 2184LL));
    }
  }
  if ( *(_DWORD *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) == 5488640 )
  {
    v33 = *(_QWORD *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
    if ( v33 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v33 + 52));
      if ( _InterlockedExchangeAdd(
             (volatile signed __int32 *)(*(_QWORD *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 8) + 64LL),
             0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*(PVOID *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 8));
      *(_QWORD *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
    }
    if ( *(_BYTE *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 1) )
    {
      TxfSeekFirstRM(
        *(struct _FAST_MUTEX **)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10),
        (volatile signed __int32 **)(v2 + 8));
      while ( 1 )
      {
        v34 = *(_QWORD *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
        if ( !v34 )
          break;
        if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v34 + 24) + 912LL)) )
        {
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v34 + 24) + 912LL));
          _InterlockedDecrement((volatile signed __int32 *)(v34 + 44));
          if ( _InterlockedExchangeAdd(
                 (volatile signed __int32 *)(*(_QWORD *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 8) + 64LL),
                 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb(*(PVOID *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 8));
        }
        TxfSeekNextRm((volatile signed __int32 **)(v2 + 8));
      }
    }
    if ( *(_BYTE *)v2 )
    {
      KeSetEvent((PRKEVENT)(*(_QWORD *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) + 32LL), 0, 0);
    }
    else if ( *(_BYTE *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 2) )
    {
      v35 = *(_QWORD *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v35 + 6592));
      *(_BYTE *)(v35 + 6648) = 0;
      KeSetEvent((PRKEVENT)(v35 + 6656), 0, 0);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v35 + 6592));
    }
    if ( *(_QWORD *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) && !*(_BYTE *)v2 )
      ExFreePoolWithTag(*(PVOID *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20), 0);
  }
  NtfsCleanupIrpContext(a1, 1LL);
  return *(unsigned int *)(((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
}
