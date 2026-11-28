/*
 * XREFs of NtfsCommonDeviceControl @ 0x1C01AA3AC
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FD80 (NtfsFspDispatch.c)
 *     NtfsFsdDeviceControl @ 0x1C00A8A50 (NtfsFsdDeviceControl.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CBDA0 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C0003238 (NtfsCallStorageDriver.c)
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     Template_pq @ 0x1C0039A5C (Template_pq.c)
 *     Template_pqq @ 0x1C003A5B8 (Template_pqq.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C003FDC8 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsReleaseAllFiles @ 0x1C009CFA4 (NtfsReleaseAllFiles.c)
 *     TxfSeekNextRm @ 0x1C00AFDF4 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00AFE78 (TxfSeekFirstRM.c)
 *     TxfDeleteTxfRmcb @ 0x1C01E5F84 (TxfDeleteTxfRmcb.c)
 *     TxfFreezeRmForSnapshot @ 0x1C01E61B4 (TxfFreezeRmForSnapshot.c)
 */

__int64 __fastcall NtfsCommonDeviceControl(__int64 a1, _IRP *a2)
{
  int v3; // ebx
  __int64 *v4; // rsi
  __int64 v5; // r14
  __int64 v6; // r9
  int v8; // eax
  struct _FAST_MUTEX *v9; // rbx
  __int64 v10; // r14
  __int64 v11; // r14
  _QWORD *PoolWithTag; // rsi
  __int64 v13; // rcx
  int ActivityIdIrp; // eax
  __int64 v15; // rcx
  _OWORD *ActivityIdThread; // rax
  NTSTATUS v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  volatile signed __int32 *v20; // rsi
  int v21; // eax
  _IRP *v22; // rbx
  __int64 v23; // r8
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rdx
  PVOID v27; // rbx
  __int64 v28; // r14
  struct _FAST_MUTEX *v29; // rbx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-F8h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-F8h]
  PKSTART_ROUTINE StartRoutine; // [rsp+28h] [rbp-F0h]
  char v33; // [rsp+40h] [rbp-D8h]
  char v34; // [rsp+41h] [rbp-D7h]
  char v35; // [rsp+42h] [rbp-D6h]
  int v36; // [rsp+44h] [rbp-D4h]
  PVOID v37; // [rsp+48h] [rbp-D0h] BYREF
  int v38[2]; // [rsp+50h] [rbp-C8h] BYREF
  PVOID P; // [rsp+58h] [rbp-C0h]
  int v40; // [rsp+64h] [rbp-B4h]
  __int64 *v41; // [rsp+68h] [rbp-B0h]
  HANDLE ThreadHandle; // [rsp+70h] [rbp-A8h] BYREF
  int v43[2]; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v44; // [rsp+80h] [rbp-98h] BYREF
  __int64 v45; // [rsp+88h] [rbp-90h] BYREF
  const GUID *v46; // [rsp+90h] [rbp-88h]
  const GUID *v47; // [rsp+98h] [rbp-80h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-78h] BYREF
  __int64 v49; // [rsp+D0h] [rbp-48h] BYREF
  struct _KEVENT Event; // [rsp+D8h] [rbp-40h] BYREF
  int v52; // [rsp+130h] [rbp+18h] BYREF
  __int64 v53; // [rsp+138h] [rbp+20h] BYREF

  v3 = 0;
  v36 = 0;
  v4 = 0LL;
  v41 = 0LL;
  v52 = 0;
  v37 = 0LL;
  P = 0LL;
  v33 = 0;
  v34 = 0;
  v35 = 0;
  v5 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)v38, &v45, (__int64)v43, (__int64)&v44, 1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 721260LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 721261LL);
    return 3221225485LL;
  }
  v8 = *(_DWORD *)(v5 + 24);
  v40 = v8;
  if ( v8 == 508004 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)v38 + 4LL) & 2) == 0 && (*(_BYTE *)(v5 + 2) & 0x10) == 0 )
    {
      v3 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 721448LL);
      v36 = -1073741790;
      v4 = v41;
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
  v9 = (struct _FAST_MUTEX *)(*(_QWORD *)v38 + 6640LL);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)v38 + 6640LL));
  while ( 1 )
  {
    v10 = *(_QWORD *)v38;
    if ( !*(_BYTE *)(*(_QWORD *)v38 + 6696LL) )
      break;
    ExReleaseFastMutexUnsafe(v9);
    KeWaitForSingleObject((PVOID)(v10 + 6704), Executive, 0, 0, 0LL);
    ExAcquireFastMutexUnsafe(v9);
  }
  v11 = *(_QWORD *)v38;
  *(_BYTE *)(*(_QWORD *)v38 + 6696LL) = 1;
  ExReleaseFastMutexUnsafe(v9);
  v35 = 1;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x38uLL, 0x3066744Eu);
  P = PoolWithTag;
  memset(PoolWithTag, 0, 0x38uLL);
  *PoolWithTag = v11;
  KeInitializeEvent((PRKEVENT)(PoolWithTag + 4), NotificationEvent, 0);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 512;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( a2 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(a2, PoolWithTag + 2);
    v15 = 0LL;
    if ( ActivityIdIrp >= 0 )
      v15 = (__int64)(PoolWithTag + 2);
  }
  else
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v13);
    if ( !ActivityIdThread )
    {
      PoolWithTag[1] = 0LL;
      goto LABEL_24;
    }
    v15 = (__int64)(PoolWithTag + 2);
    *((_OWORD *)PoolWithTag + 1) = *ActivityIdThread;
  }
  PoolWithTag[1] = v15;
LABEL_24:
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    v46 = (const GUID *)PoolWithTag[1];
    LODWORD(Timeout) = 12;
    Template_pq(v15, &WORKITEM_QUEUE, v46, P, Timeout);
  }
  v17 = PsCreateSystemThread(
          &ThreadHandle,
          0x1FFFFFu,
          &ObjectAttributes,
          0LL,
          0LL,
          (PKSTART_ROUTINE)TxfThawRmsWorker,
          P);
  v3 = v17;
  v36 = v17;
  if ( v17 < 0 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x20000) != 0 )
    {
      v47 = (const GUID *)PoolWithTag[1];
      LODWORD(StartRoutine) = v17;
      LODWORD(Timeouta) = 12;
      Template_pqq(v19, v18, v47, P, Timeouta, StartRoutine);
    }
  }
  else
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(ThreadHandle);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    v33 = 1;
    TxfSeekFirstRM(*(__int64 *)v38, (volatile signed __int32 **)&v37);
    while ( 1 )
    {
      v20 = (volatile signed __int32 *)v37;
      if ( !v37 )
        break;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v37 + 3) + 912LL), 1u);
      _InterlockedIncrement(v20 + 16);
      _InterlockedIncrement((volatile signed __int32 *)v37 + 11);
      v34 = 1;
      v21 = TxfFreezeRmForSnapshot(a1);
      v3 = v21;
      v36 = v21;
      if ( v21 == -1072103419 )
      {
        v3 = 0;
        v36 = 0;
      }
      else if ( v21 )
      {
        break;
      }
      TxfSeekNextRm((volatile signed __int32 **)&v37);
    }
    if ( v3 >= 0 )
    {
      v3 = NtfsCheckpointForVolumeSnapshot((_QWORD *)a1, &v52);
      v36 = v3;
    }
  }
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v49 = a1;
  v4 = &v49;
  v41 = &v49;
  *(_DWORD *)(a1 + 8) |= 1u;
LABEL_43:
  if ( v3 >= 0 )
  {
    v24 = *((_QWORD *)a2 + 23);
    *(_OWORD *)(v24 - 72) = *(_OWORD *)v24;
    *(_OWORD *)(v24 - 56) = *(_OWORD *)(v24 + 16);
    *(_OWORD *)(v24 - 40) = *(_OWORD *)(v24 + 32);
    *(_QWORD *)(v24 - 24) = *(_QWORD *)(v24 + 48);
    *(_BYTE *)(v24 - 69) = 0;
    v25 = *((_QWORD *)a2 + 23);
    *(_QWORD *)(v25 - 16) = DeviceControlCompletionRoutine;
    *(_QWORD *)(v25 - 8) = v4;
    *(_BYTE *)(v25 - 69) = 0;
    *(_BYTE *)(v25 - 69) = 64;
    *(_BYTE *)(v25 - 69) = -64;
    *(_BYTE *)(v25 - 69) = -32;
    v36 = NtfsCallStorageDriver(
            *(_QWORD *)(*(_QWORD *)v38 + 216LL),
            (__int64)a2,
            *(__int64 *)v38,
            *(_QWORD **)v43,
            0LL,
            &v53);
    if ( v36 >= 0 )
    {
      v36 = v53;
      if ( (_DWORD)v53 == 259 && v4 )
        KeWaitForSingleObject(v4 + 1, Executive, 0, 0, 0LL);
      goto LABEL_57;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v36, 721513LL);
    LOBYTE(v6) = 1;
    v22 = a2;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v36, 721467LL);
    v22 = a2;
    LOBYTE(v6) = a2 != 0LL;
  }
  NtfsExtendedCompleteRequestInternal(0LL, v22, v36, v6, 0);
  if ( a1 && *(_IRP **)(a1 + 72) == v22 )
    *(_QWORD *)(a1 + 72) = 0LL;
LABEL_57:
  if ( v52 )
  {
    v26 = *(_QWORD *)(a1 + 64);
    if ( (*(_DWORD *)(v26 + 4) & 0x2000000) == 0 )
    {
      NtfsReleaseAllFiles(a1, v26, 54LL);
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v38 + 2232LL));
    }
  }
  if ( v40 == 5488640 )
  {
    if ( v37 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v37 + 13);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v37 + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(v37);
      v37 = 0LL;
    }
    if ( v34 )
    {
      TxfSeekFirstRM(*(__int64 *)v38, (volatile signed __int32 **)&v37);
      while ( 1 )
      {
        v27 = v37;
        if ( !v37 )
          break;
        if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*((_QWORD *)v37 + 3) + 912LL)) )
        {
          ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v27 + 3) + 912LL));
          _InterlockedDecrement((volatile signed __int32 *)v27 + 11);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v37 + 16, 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb(v37);
        }
        TxfSeekNextRm((volatile signed __int32 **)&v37);
      }
    }
    if ( v33 )
    {
      KeSetEvent((PRKEVENT)((char *)P + 32), 0, 0);
    }
    else if ( v35 )
    {
      v28 = *(_QWORD *)v38;
      v29 = (struct _FAST_MUTEX *)(*(_QWORD *)v38 + 6640LL);
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)v38 + 6640LL));
      *(_BYTE *)(v28 + 6696) = 0;
      KeSetEvent((PRKEVENT)(v28 + 6704), 0, 0);
      ExReleaseFastMutexUnsafe(v29);
    }
    if ( P && !v33 )
      ExFreePoolWithTag(P, 0);
  }
  NtfsCleanupIrpContext(a1, 1LL, v23);
  return (unsigned int)v36;
}
