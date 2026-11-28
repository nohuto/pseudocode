/*
 * XREFs of NtfsLockVolume @ 0x1C019D678
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0001DF0 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00212B4 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C003D3B4 (TxfQueueRmRestartWorkItem.c)
 *     WPP_SF_sq_guid_ @ 0x1C003DAD4 (WPP_SF_sq_guid_.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0104F90 (NtfsAcquireExclusiveVcb.c)
 *     TxfShutdownVolume @ 0x1C013E180 (TxfShutdownVolume.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C0140E50 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 *     NtfsLockVolumeInternal @ 0x1C019DC68 (NtfsLockVolumeInternal.c)
 */

__int64 __fastcall NtfsLockVolume(_DWORD *Context1, __int64 a2)
{
  int v4; // ebx
  _FILE_OBJECT *v5; // r14
  __int64 v6; // r9
  _DWORD *v7; // rdi
  __int64 v8; // r15
  bool v9; // r12
  __int64 v10; // r14
  __int64 v11; // r9
  NTSTATUS v12; // edi
  int v13; // r8d
  char v14; // r12
  struct _ERESOURCE *v15; // rdi
  unsigned int v16; // edi
  char v18; // [rsp+41h] [rbp-87h]
  char v19; // [rsp+42h] [rbp-86h]
  NTSTATUS v20; // [rsp+44h] [rbp-84h]
  int v21; // [rsp+48h] [rbp-80h]
  struct _ERESOURCE *Resource; // [rsp+50h] [rbp-78h]
  _FILE_OBJECT *FileObject; // [rsp+58h] [rbp-70h]
  __int64 v24; // [rsp+70h] [rbp-58h] BYREF
  __int64 v25; // [rsp+78h] [rbp-50h] BYREF
  __int64 v26; // [rsp+80h] [rbp-48h] BYREF
  char v27; // [rsp+D8h] [rbp+10h] BYREF
  unsigned int v28; // [rsp+E0h] [rbp+18h]
  __int64 v29; // [rsp+E8h] [rbp+20h] BYREF

  v4 = 0;
  v27 = 0;
  v18 = 0;
  v19 = 0;
  v5 = *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 184) + 48LL);
  FileObject = v5;
  NtfsDecodeFileObject((int)Context1, (__int64)v5, (__int64)&v29, &v26, (__int64)&v25, (__int64)&v24, 1);
  if ( v24 && (*(_WORD *)(v24 + 104) & 0x200) != 0 )
  {
    v7 = (_DWORD *)(*(_QWORD *)(a2 + 184) - 72LL + 24);
    if ( *v7 )
    {
      CcWaitForCurrentLazyWriterActivity();
      v8 = v29;
    }
    else
    {
      v8 = v29;
      KeWaitForSingleObject((PVOID)(v29 + 6696), Executive, 0, 0, 0LL);
      FsRtlNotifyVolumeEvent(v5, 3u);
    }
    if ( (Context1[2] & 1) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, -1073741608, 1187547);
      NtfsRaiseStatusInternal((__int64)Context1, -1073741608, 0, 0, 1187547LL);
    }
    NtfsAcquireExclusiveVcb((__int64)Context1, v8, 1);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v8 + 6320));
    *(_BYTE *)(v8 + 5569) = 1;
    v21 = (*(_DWORD *)(v8 + 6500) & 1) == 0;
    *(_DWORD *)(v8 + 6500) |= 1u;
    v28 = *(_DWORD *)(v8 + 6496);
    v9 = _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v8 + 6312) + 132LL), 4, 4) == 2;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v8 + 6320));
    v10 = v29;
    Resource = (struct _ERESOURCE *)(v29 + 2176);
    ExReleaseResourceLite((PERESOURCE)(v29 + 2176));
    if ( v28 > 1 || v28 == 1 && !v9 )
    {
      v12 = -1073741790;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v13 = 1187574;
        goto LABEL_19;
      }
    }
    else
    {
      TxfShutdownVolume((__int64)Context1, v10, 0LL, v11, (__int64)&v27);
      v18 = 1;
      if ( !v27 )
      {
        NtfsAcquireCheckpointSynchronization((__int64)Context1, v10, 18);
        v19 = 1;
        NtfsAcquireExclusiveVcb((__int64)Context1, v10, 1);
        v14 = 1;
        v12 = NtfsLockVolumeInternal(Context1, (__int64)v7);
        v20 = v12;
LABEL_21:
        if ( v19 )
          NtfsReleaseCheckpointSynchronization((__int64)Context1, v10, 18);
        if ( v12 >= 0 )
        {
          v15 = Resource;
        }
        else
        {
          if ( !v14 )
            NtfsAcquireExclusiveVcb((__int64)Context1, v10, 0);
          NtfsUpdateDeleteNotificationVolumeSetting((__int64)Context1, v10);
          ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v8 + 6320));
          *(_DWORD *)(v8 + 6500) &= ~v21;
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v8 + 6320));
          if ( (*(_DWORD *)(v10 + 4) & 0x8000823) == 1 && v18 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (Context1[3] & 0x100000) == 0 )
            {
              WPP_SF_sq_guid_(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0xDu,
                (__int64)&WPP_de7d072315a3b783e0b0d8caeb73dfc8_Traceguids,
                "NtfsLockVolume",
                *(_QWORD *)(v8 + 6312),
                *(_QWORD *)(v8 + 6312) + 672LL);
            }
            TxfQueueRmRestartWorkItem(v10, *(_QWORD *)(v8 + 6312), 1);
          }
          v15 = Resource;
          ExReleaseResourceLite(Resource);
          v14 = 0;
          FsRtlNotifyVolumeEvent(FileObject, 4u);
        }
        if ( v14 )
          ExReleaseResourceLite(v15);
        if ( (_BYTE)NtfsStatusDebugFlags && v20 )
          NtfsStatusTraceAndDebugInternal((__int64)Context1, v20, 1187705);
        v16 = v20;
        LOBYTE(v4) = v20 >= 0;
        LOBYTE(v11) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context1, a2, v20, v11, v4);
        return v16;
      }
      v12 = -1072103366;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v13 = 1187605;
LABEL_19:
        NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
      }
    }
    v20 = v12;
    v10 = v29;
    v14 = 0;
    goto LABEL_21;
  }
  v16 = -1073741790;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)Context1, -1073741790, 1187503);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)Context1, a2, -1073741790, v6, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 1187504);
  return v16;
}
