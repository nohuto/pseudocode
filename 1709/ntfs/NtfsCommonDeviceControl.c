/*
 * XREFs of NtfsCommonDeviceControl @ 0x1C00A5390
 * Callers:
 *     NtfsFspDispatch @ 0x1C0022D10 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00D3270 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdDeviceControl @ 0x1C0135E90 (NtfsFsdDeviceControl.c)
 * Callees:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00010C4 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     NtfsCallStorageDriver @ 0x1C0024058 (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     McTemplateK0pq @ 0x1C003D800 (McTemplateK0pq.c)
 *     McTemplateK0pqq @ 0x1C003E338 (McTemplateK0pqq.c)
 *     TxfFreezeRmForSnapshot @ 0x1C00A5A10 (TxfFreezeRmForSnapshot.c)
 *     TxfSeekNextRm @ 0x1C00B24D4 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00B2558 (TxfSeekFirstRM.c)
 *     NtfsReleaseAllFiles @ 0x1C013F34C (NtfsReleaseAllFiles.c)
 *     TxfDeleteTxfRmcb @ 0x1C0155428 (TxfDeleteTxfRmcb.c)
 */

__int64 __fastcall NtfsCommonDeviceControl(__int64 a1, _IRP *a2)
{
  int v5; // ebx
  __int64 *v6; // rsi
  __int64 v7; // r14
  __int64 v8; // r9
  int v9; // eax
  struct _FAST_MUTEX *v10; // rbx
  __int64 v11; // r14
  _QWORD *PoolWithTag; // rsi
  __int64 v13; // rdx
  __int64 v14; // rcx
  int ActivityIdIrp; // eax
  __int64 v16; // rcx
  NTSTATUS v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  volatile signed __int32 *v20; // rsi
  unsigned int v21; // eax
  __int64 v22; // rax
  __int64 v23; // rax
  _OWORD *ActivityIdThread; // rax
  bool v25; // zf
  __int64 v26; // rdx
  PVOID v27; // rbx
  __int64 v29; // r14
  struct _FAST_MUTEX *v30; // rbx
  PCLIENT_ID ClientId; // [rsp+20h] [rbp-108h]
  PCLIENT_ID ClientIda; // [rsp+20h] [rbp-108h]
  PKSTART_ROUTINE StartRoutine; // [rsp+28h] [rbp-100h]
  char v34; // [rsp+40h] [rbp-E8h]
  char v35; // [rsp+41h] [rbp-E7h]
  char v36; // [rsp+42h] [rbp-E6h]
  unsigned int v37; // [rsp+44h] [rbp-E4h]
  PVOID v38; // [rsp+48h] [rbp-E0h] BYREF
  int v39[2]; // [rsp+50h] [rbp-D8h] BYREF
  PVOID P; // [rsp+58h] [rbp-D0h]
  int v41; // [rsp+64h] [rbp-C4h]
  __int64 *v42; // [rsp+68h] [rbp-C0h]
  HANDLE ThreadHandle; // [rsp+70h] [rbp-B8h] BYREF
  int v44[2]; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v45; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v46; // [rsp+88h] [rbp-A0h] BYREF
  const GUID *v47; // [rsp+90h] [rbp-98h]
  const GUID *v48; // [rsp+98h] [rbp-90h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-88h] BYREF
  __int64 v50; // [rsp+D0h] [rbp-58h] BYREF
  struct _KEVENT Event; // [rsp+D8h] [rbp-50h] BYREF
  int v53; // [rsp+140h] [rbp+18h] BYREF
  __int64 v54; // [rsp+148h] [rbp+20h] BYREF

  v5 = 0;
  v37 = 0;
  v6 = 0LL;
  v42 = 0LL;
  v53 = 0;
  v38 = 0LL;
  P = 0LL;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  v7 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v7 + 48), (__int64)v39, &v46, (__int64)v44, (__int64)&v45, 1) == 4 )
  {
    v9 = *(_DWORD *)(v7 + 24);
    v41 = v9;
    if ( v9 == 508004 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)v39 + 4LL) & 2) == 0 && (*(_BYTE *)(v7 + 2) & 0x10) == 0 )
      {
        v5 = -1073741790;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 721448LL);
        v37 = -1073741790;
        v6 = v42;
      }
      goto LABEL_25;
    }
    if ( v9 != 5488640 )
      goto LABEL_25;
    if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
    {
      *(_DWORD *)(a1 + 4) |= 0x4000000u;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 721299LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 721299LL);
    }
    v10 = (struct _FAST_MUTEX *)(*(_QWORD *)v39 + 6576LL);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)v39 + 6576LL));
    while ( 1 )
    {
      v11 = *(_QWORD *)v39;
      if ( !*(_BYTE *)(*(_QWORD *)v39 + 6632LL) )
        break;
      ExReleaseFastMutexUnsafe(v10);
      KeWaitForSingleObject((PVOID)(v11 + 6640), Executive, 0, 0, 0LL);
      ExAcquireFastMutexUnsafe(v10);
    }
    *(_BYTE *)(*(_QWORD *)v39 + 6632LL) = 1;
    ExReleaseFastMutexUnsafe(v10);
    v36 = 1;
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
      v16 = 0LL;
      if ( ActivityIdIrp >= 0 )
        v16 = (__int64)(PoolWithTag + 2);
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v14, v13);
      if ( !ActivityIdThread )
      {
        PoolWithTag[1] = 0LL;
        goto LABEL_11;
      }
      v16 = (__int64)(PoolWithTag + 2);
      *((_OWORD *)PoolWithTag + 1) = *ActivityIdThread;
    }
    PoolWithTag[1] = v16;
LABEL_11:
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      v47 = (const GUID *)PoolWithTag[1];
      LODWORD(ClientId) = 12;
      McTemplateK0pq(v16, &WORKITEM_QUEUE, v47, P, ClientId);
    }
    v17 = PsCreateSystemThread(
            &ThreadHandle,
            0x1FFFFFu,
            &ObjectAttributes,
            0LL,
            0LL,
            (PKSTART_ROUTINE)TxfThawRmsWorker,
            P);
    v5 = v17;
    v37 = v17;
    if ( v17 < 0 )
    {
      if ( (Microsoft_Windows_NtfsEnableBits & 0x20000) != 0 )
      {
        v48 = (const GUID *)PoolWithTag[1];
        LODWORD(StartRoutine) = v17;
        LODWORD(ClientIda) = 12;
        McTemplateK0pqq(v19, v18, v48, P, ClientIda, StartRoutine);
      }
    }
    else
    {
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      ZwClose(ThreadHandle);
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      v34 = 1;
      TxfSeekFirstRM(*(_QWORD *)v39, &v38);
      while ( 1 )
      {
        v20 = (volatile signed __int32 *)v38;
        if ( !v38 )
          break;
        ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v38 + 3) + 912LL), 1u);
        _InterlockedIncrement(v20 + 16);
        _InterlockedIncrement((volatile signed __int32 *)v38 + 11);
        v35 = 1;
        v21 = TxfFreezeRmForSnapshot(a1);
        v5 = v21;
        v37 = v21;
        if ( v21 == -1072103419 )
        {
          v5 = 0;
          v37 = 0;
        }
        else if ( v21 )
        {
          break;
        }
        TxfSeekNextRm(&v38);
      }
      if ( v5 >= 0 )
      {
        v5 = NtfsCheckpointForVolumeSnapshot(a1, &v53);
        v37 = v5;
      }
    }
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v50 = a1;
    v6 = &v50;
    v42 = &v50;
    *(_DWORD *)(a1 + 8) |= 1u;
LABEL_25:
    if ( v5 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v37, 721467LL);
      v25 = a2 == 0LL;
    }
    else
    {
      v22 = *((_QWORD *)a2 + 23);
      *(_OWORD *)(v22 - 72) = *(_OWORD *)v22;
      *(_OWORD *)(v22 - 56) = *(_OWORD *)(v22 + 16);
      *(_OWORD *)(v22 - 40) = *(_OWORD *)(v22 + 32);
      *(_QWORD *)(v22 - 24) = *(_QWORD *)(v22 + 48);
      *(_BYTE *)(v22 - 69) = 0;
      v23 = *((_QWORD *)a2 + 23);
      *(_QWORD *)(v23 - 16) = DeviceControlCompletionRoutine;
      *(_QWORD *)(v23 - 8) = v6;
      *(_BYTE *)(v23 - 69) = 0;
      *(_BYTE *)(v23 - 69) = 64;
      *(_BYTE *)(v23 - 69) = -64;
      *(_BYTE *)(v23 - 69) = -32;
      v37 = NtfsCallStorageDriver(
              *(_QWORD *)(*(_QWORD *)v39 + 216LL),
              (__int64)a2,
              *(__int64 *)v39,
              *(_QWORD **)v44,
              0LL,
              &v54);
      if ( (v37 & 0x80000000) == 0 )
      {
        v37 = v54;
        if ( (_DWORD)v54 == 259 && v6 )
          KeWaitForSingleObject(v6 + 1, Executive, 0, 0, 0LL);
LABEL_51:
        if ( v53 )
        {
          v26 = *(_QWORD *)(a1 + 64);
          if ( (*(_DWORD *)(v26 + 4) & 0x2000000) == 0 )
          {
            NtfsReleaseAllFiles(a1, v26, 54LL);
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v39 + 2232LL));
          }
        }
        if ( v41 == 5488640 )
        {
          if ( v38 )
          {
            _InterlockedDecrement((volatile signed __int32 *)v38 + 13);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v38 + 16, 0xFFFFFFFF) == 1 )
              TxfDeleteTxfRmcb(v38);
            v38 = 0LL;
          }
          if ( v35 )
          {
            TxfSeekFirstRM(*(_QWORD *)v39, &v38);
            while ( 1 )
            {
              v27 = v38;
              if ( !v38 )
                break;
              if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*((_QWORD *)v38 + 3) + 912LL)) )
              {
                ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v27 + 3) + 912LL));
                _InterlockedDecrement((volatile signed __int32 *)v27 + 11);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)v38 + 16, 0xFFFFFFFF) == 1 )
                  TxfDeleteTxfRmcb(v38);
              }
              TxfSeekNextRm(&v38);
            }
          }
          if ( v34 )
          {
            KeSetEvent((PRKEVENT)((char *)P + 32), 0, 0);
          }
          else if ( v36 )
          {
            v29 = *(_QWORD *)v39;
            v30 = (struct _FAST_MUTEX *)(*(_QWORD *)v39 + 6576LL);
            ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)v39 + 6576LL));
            *(_BYTE *)(v29 + 6632) = 0;
            KeSetEvent((PRKEVENT)(v29 + 6640), 0, 0);
            ExReleaseFastMutexUnsafe(v30);
          }
          if ( P && !v34 )
            ExFreePoolWithTag(P, 0);
        }
        NtfsCleanupIrpContext(a1, 1LL);
        return v37;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v37, 721513LL);
      v25 = a2 == 0LL;
    }
    LOBYTE(v8) = !v25;
    NtfsExtendedCompleteRequestInternal(0LL, a2, v37, v8, 0);
    if ( a1 && *(_IRP **)(a1 + 72) == a2 )
      *(_QWORD *)(a1 + 72) = 0LL;
    goto LABEL_51;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 721260LL);
  LOBYTE(v8) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v8, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 721261LL);
  return 3221225485LL;
}
