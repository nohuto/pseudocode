/*
 * XREFs of NtfsCommonDeviceControl @ 0x1C0131A70
 * Callers:
 *     NtfsFspDispatch @ 0x1C001D150 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CA8F0 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdDeviceControl @ 0x1C00FC3B0 (NtfsFsdDeviceControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000D590 (NtfsCleanupIrpContext.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsCallStorageDriver @ 0x1C0018910 (NtfsCallStorageDriver.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00254D4 (NtfsCheckpointForVolumeSnapshot.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     Template_pq @ 0x1C00381AC (Template_pq.c)
 *     Template_pqq @ 0x1C0038A4C (Template_pqq.c)
 *     TxfSeekNextRm @ 0x1C0099324 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00993A0 (TxfSeekFirstRM.c)
 *     NtfsReleaseAllFiles @ 0x1C01323DC (NtfsReleaseAllFiles.c)
 *     TxfFreezeRmForSnapshot @ 0x1C01326FC (TxfFreezeRmForSnapshot.c)
 *     TxfDeleteTxfRmcb @ 0x1C01483A4 (TxfDeleteTxfRmcb.c)
 */

__int64 __fastcall NtfsCommonDeviceControl(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rbp
  int v4; // ebx
  unsigned __int64 v5; // rsi
  __int64 v6; // r14
  __int64 v7; // r9
  int v8; // eax
  struct _FAST_MUTEX *v9; // rbx
  __int64 v10; // r14
  _QWORD *PoolWithTag; // rsi
  __int64 v12; // rcx
  int ActivityIdIrp; // eax
  __int64 v14; // rcx
  NTSTATUS SystemThread; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rsi
  int v19; // eax
  __int64 v20; // rax
  __int64 v21; // rax
  NTSTATUS v22; // eax
  int v23; // eax
  _OWORD *ActivityIdThread; // rax
  const GUID *v25; // r8
  const GUID *v26; // r8
  __int64 v27; // rbx
  __int64 v28; // rdx
  __int64 v29; // rsi
  __int64 v30; // rbx
  __int64 v32; // r14
  PCLIENT_ID ClientId; // [rsp+E0h] [rbp+E0h]
  PCLIENT_ID ClientIda; // [rsp+E0h] [rbp+E0h]
  PKSTART_ROUTINE StartRoutine; // [rsp+E8h] [rbp+E8h]
  _BYTE v36[224]; // [rsp+140h] [rbp+140h] BYREF

  v2 = (unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL;
  v4 = 0;
  *(_DWORD *)(v2 + 4) = 0;
  v5 = 0LL;
  *(_QWORD *)(v2 + 48) = 0LL;
  *(_DWORD *)(v2 + 36) = 0;
  *(_QWORD *)(v2 + 8) = 0LL;
  *(_QWORD *)(v2 + 24) = 0LL;
  *(_BYTE *)v2 = 0;
  *(_BYTE *)(v2 + 2) = 0;
  *(_BYTE *)(v2 + 1) = 0;
  v6 = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v6 + 48),
                       ((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 16,
                       (_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 88),
                       ((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 144,
                       ((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 72,
                       1) == 4 )
  {
    v8 = *(_DWORD *)(v6 + 24);
    *(_DWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v8;
    if ( v8 == 508004 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) + 4LL) & 2) == 0
        && (*(_BYTE *)(v6 + 2) & 0x10) == 0 )
      {
        v4 = -1073741790;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 721446);
        *(_DWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = -1073741790;
        v5 = *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
      }
      goto LABEL_25;
    }
    if ( v8 != 5488640 )
      goto LABEL_25;
    if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
    {
      *(_DWORD *)(a1 + 4) |= 0x4000000u;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741608, 721297);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 721297LL);
    }
    v9 = (struct _FAST_MUTEX *)(*(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) + 6584LL);
    ExAcquireFastMutexUnsafe(v9);
    while ( 1 )
    {
      v10 = *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
      if ( !*(_BYTE *)(v10 + 6640) )
        break;
      ExReleaseFastMutexUnsafe(v9);
      KeWaitForSingleObject((PVOID)(v10 + 6648), Executive, 0, 0, 0LL);
      ExAcquireFastMutexUnsafe(v9);
    }
    *(_BYTE *)(v10 + 6640) = 1;
    ExReleaseFastMutexUnsafe(v9);
    *(_BYTE *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 1;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x38uLL, 0x3066744Eu);
    *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = PoolWithTag;
    memset(PoolWithTag, 0, 0x38uLL);
    *PoolWithTag = v10;
    KeInitializeEvent((PRKEVENT)(PoolWithTag + 4), NotificationEvent, 0);
    *(_DWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = 48;
    *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = 0LL;
    *(_DWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) = 512;
    *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = 0LL;
    *(_OWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = 0LL;
    if ( a2 )
    {
      ActivityIdIrp = IoGetActivityIdIrp(a2, PoolWithTag + 2);
      v14 = 0LL;
      if ( ActivityIdIrp >= 0 )
        v14 = (__int64)(PoolWithTag + 2);
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v12);
      if ( !ActivityIdThread )
      {
        PoolWithTag[1] = 0LL;
        goto LABEL_11;
      }
      v14 = (__int64)(PoolWithTag + 2);
      *((_OWORD *)PoolWithTag + 1) = *ActivityIdThread;
    }
    PoolWithTag[1] = v14;
LABEL_11:
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
    {
      v25 = (const GUID *)PoolWithTag[1];
      *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = v25;
      LODWORD(ClientId) = 12;
      Template_pq(
        v14,
        &WORKITEM_QUEUE,
        v25,
        *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18),
        ClientId);
    }
    SystemThread = PsCreateSystemThread(
                     (PHANDLE)(v2 + 56),
                     0x1FFFFFu,
                     (POBJECT_ATTRIBUTES)(v2 + 96),
                     0LL,
                     0LL,
                     (PKSTART_ROUTINE)TxfThawRmsWorker,
                     *(PVOID *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18));
    v4 = SystemThread;
    *(_DWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = SystemThread;
    if ( SystemThread < 0 )
    {
      if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      {
        v26 = (const GUID *)PoolWithTag[1];
        *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = v26;
        LODWORD(StartRoutine) = SystemThread;
        LODWORD(ClientIda) = 12;
        Template_pqq(
          v17,
          v16,
          v26,
          *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18),
          ClientIda,
          StartRoutine);
      }
    }
    else
    {
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      ZwClose(*(HANDLE *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38));
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      *(_BYTE *)v2 = 1;
      TxfSeekFirstRM(
        *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10),
        (volatile signed __int32 **)(v2 + 8));
      while ( 1 )
      {
        v18 = *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
        if ( !v18 )
          break;
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v18 + 24) + 912LL), 1u);
        _InterlockedIncrement((volatile signed __int32 *)(v18 + 64));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 8)
                                                        + 44LL));
        *(_BYTE *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = 1;
        v19 = TxfFreezeRmForSnapshot(a1);
        v4 = v19;
        *(_DWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v19;
        if ( v19 == -1072103419 )
        {
          v4 = 0;
          *(_DWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = 0;
        }
        else if ( v19 )
        {
          break;
        }
        TxfSeekNextRm((volatile signed __int32 **)(v2 + 8));
      }
      if ( v4 >= 0 )
      {
        v4 = NtfsCheckpointForVolumeSnapshot((_QWORD *)a1, (_DWORD *)(v2 + 36));
        *(_DWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v4;
      }
    }
    KeInitializeEvent((PRKEVENT)(v2 + 160), NotificationEvent, 0);
    *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98) = a1;
    v5 = v2 + 152;
    *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = ((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                        + 152;
    *(_DWORD *)(a1 + 8) |= 1u;
LABEL_25:
    if ( v4 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, *(_DWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 4), 721465);
      v27 = a2;
      LOBYTE(v7) = a2 != 0;
    }
    else
    {
      v20 = *(_QWORD *)(a2 + 184);
      *(_OWORD *)(v20 - 72) = *(_OWORD *)v20;
      *(_OWORD *)(v20 - 56) = *(_OWORD *)(v20 + 16);
      *(_OWORD *)(v20 - 40) = *(_OWORD *)(v20 + 32);
      *(_QWORD *)(v20 - 24) = *(_QWORD *)(v20 + 48);
      *(_BYTE *)(v20 - 69) = 0;
      v21 = *(_QWORD *)(a2 + 184);
      *(_QWORD *)(v21 - 16) = DeviceControlCompletionRoutine;
      *(_QWORD *)(v21 - 8) = v5;
      *(_BYTE *)(v21 - 69) = 0;
      *(_BYTE *)(v21 - 69) = 64;
      *(_BYTE *)(v21 - 69) = -64;
      *(_BYTE *)(v21 - 69) = -32;
      v22 = NtfsCallStorageDriver(
              *(_QWORD *)(*(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) + 208LL),
              a2,
              0LL,
              (_DWORD *)(v2 + 44));
      *(_DWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v22;
      if ( v22 >= 0 )
      {
        v23 = *(_DWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2C);
        *(_DWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v23;
        if ( v23 == 259 && v5 )
          KeWaitForSingleObject((PVOID)(v5 + 8), Executive, 0, 0, 0LL);
LABEL_51:
        if ( *(_DWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x24) )
        {
          v28 = *(_QWORD *)(a1 + 64);
          if ( (*(_DWORD *)(v28 + 4) & 0x2000000) == 0 )
          {
            NtfsReleaseAllFiles(a1, v28, 54LL);
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10)
                                             + 2176LL));
          }
        }
        if ( *(_DWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) == 5488640 )
        {
          v29 = *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
          if ( v29 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v29 + 52));
            if ( _InterlockedExchangeAdd(
                   (volatile signed __int32 *)(*(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 8) + 64LL),
                   0xFFFFFFFF) == 1 )
              TxfDeleteTxfRmcb(*(PVOID *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 8));
            *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
          }
          if ( *(_BYTE *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 2) )
          {
            TxfSeekFirstRM(
              *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10),
              (volatile signed __int32 **)(v2 + 8));
            while ( 1 )
            {
              v30 = *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
              if ( !v30 )
                break;
              if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v30 + 24) + 912LL)) )
              {
                ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v30 + 24) + 912LL));
                _InterlockedDecrement((volatile signed __int32 *)(v30 + 44));
                if ( _InterlockedExchangeAdd(
                       (volatile signed __int32 *)(*(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 8)
                                                 + 64LL),
                       0xFFFFFFFF) == 1 )
                  TxfDeleteTxfRmcb(*(PVOID *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 8));
              }
              TxfSeekNextRm((volatile signed __int32 **)(v2 + 8));
            }
          }
          if ( *(_BYTE *)v2 )
          {
            KeSetEvent((PRKEVENT)(*(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) + 32LL), 0, 0);
          }
          else if ( *(_BYTE *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 1) )
          {
            v32 = *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
            ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v32 + 6584));
            *(_BYTE *)(v32 + 6640) = 0;
            KeSetEvent((PRKEVENT)(v32 + 6648), 0, 0);
            ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v32 + 6584));
          }
          if ( *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) && !*(_BYTE *)v2 )
            ExFreePoolWithTag(*(PVOID *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18), 0);
        }
        NtfsCleanupIrpContext(a1, 1LL);
        return *(unsigned int *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, *(_DWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 4), 721509);
      LOBYTE(v7) = 1;
      v27 = a2;
    }
    NtfsExtendedCompleteRequestInternal(
      0LL,
      v27,
      *(_DWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 4),
      v7,
      0);
    if ( a1 && *(_QWORD *)(a1 + 72) == v27 )
      *(_QWORD *)(a1 + 72) = 0LL;
    goto LABEL_51;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741811, 721258);
  LOBYTE(v7) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v7, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 721259);
  return 3221225485LL;
}
