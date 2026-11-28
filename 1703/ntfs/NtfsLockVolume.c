/*
 * XREFs of NtfsLockVolume @ 0x1C01B6A98
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0019340 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0022CE4 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C003EDFC (TxfQueueRmRestartWorkItem.c)
 *     WPP_SF_sq_guid_ @ 0x1C003F800 (WPP_SF_sq_guid_.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C010C5F4 (NtfsAcquireExclusiveVcb.c)
 *     NtfsLockVolumeInternal @ 0x1C01B708C (NtfsLockVolumeInternal.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C01C8110 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 *     TxfShutdownVolume @ 0x1C01EABC8 (TxfShutdownVolume.c)
 */

__int64 __fastcall NtfsLockVolume(_DWORD *Context1, _IRP *a2)
{
  int v4; // ebx
  _FILE_OBJECT *v5; // r14
  __int64 v6; // r9
  _DWORD *v7; // rdi
  __int64 v8; // r15
  bool v9; // r12
  __int64 v10; // r14
  __int64 v11; // r9
  signed __int32 v12; // edi
  __int64 v13; // r8
  char v14; // r12
  struct _ERESOURCE *v15; // rdi
  unsigned int v16; // edi
  char v18; // [rsp+41h] [rbp-87h]
  char v19; // [rsp+42h] [rbp-86h]
  signed __int32 v20; // [rsp+44h] [rbp-84h]
  int v21; // [rsp+48h] [rbp-80h]
  struct _ERESOURCE *Resource; // [rsp+50h] [rbp-78h]
  __int64 v23; // [rsp+58h] [rbp-70h] BYREF
  __int64 v24; // [rsp+60h] [rbp-68h]
  PFILE_OBJECT FileObject; // [rsp+68h] [rbp-60h]
  _FILE_OBJECT *v26; // [rsp+70h] [rbp-58h]
  __int64 v27; // [rsp+78h] [rbp-50h] BYREF
  __int64 v28; // [rsp+80h] [rbp-48h] BYREF
  __int64 v29; // [rsp+D8h] [rbp+10h] BYREF
  unsigned int v30; // [rsp+E0h] [rbp+18h]
  __int64 v31; // [rsp+E8h] [rbp+20h] BYREF

  v4 = 0;
  LOBYTE(v29) = 0;
  v19 = 0;
  v18 = 0;
  v24 = *((_QWORD *)a2 + 23);
  v5 = *(_FILE_OBJECT **)(v24 + 48);
  FileObject = v5;
  v26 = v5;
  NtfsDecodeFileObject((int)Context1, (__int64)v5, (__int64)&v31, &v28, (__int64)&v27, (__int64)&v23, 1);
  if ( v23 && (*(_WORD *)(v23 + 104) & 0x200) != 0 )
  {
    v7 = (_DWORD *)(*((_QWORD *)a2 + 23) - 72LL + 24);
    if ( *v7 )
    {
      CcWaitForCurrentLazyWriterActivity();
      v8 = v31;
    }
    else
    {
      v8 = v31;
      KeWaitForSingleObject((PVOID)(v31 + 6752), Executive, 0, 0, 0LL);
      FsRtlNotifyVolumeEvent(v5, 3u);
    }
    if ( (Context1[2] & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC00000D8, 1188030LL);
      NtfsRaiseStatusInternal((__int64)Context1, -1073741608, 0, 0, 1188030LL);
    }
    NtfsAcquireExclusiveVcb((__int64)Context1, v8, 1);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v8 + 6376));
    *(_BYTE *)(v8 + 5625) = 1;
    v21 = (*(_DWORD *)(v8 + 6556) & 1) == 0;
    *(_DWORD *)(v8 + 6556) |= 1u;
    v30 = *(_DWORD *)(v8 + 6552);
    v9 = _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v8 + 6368) + 132LL), 4, 4) == 2;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v8 + 6376));
    v10 = v31;
    Resource = (struct _ERESOURCE *)(v31 + 2232);
    ExReleaseResourceLite((PERESOURCE)(v31 + 2232));
    if ( v30 > 1 || v30 == 1 && !v9 )
    {
      v12 = -1073741790;
      if ( NtfsStatusDebugFlags )
      {
        v13 = 1188057LL;
        goto LABEL_19;
      }
    }
    else
    {
      TxfShutdownVolume((int)Context1, (__int64)&v29);
      v19 = 1;
      if ( !(_BYTE)v29 )
      {
        NtfsAcquireCheckpointSynchronization((__int64)Context1, v10, 18);
        v18 = 1;
        NtfsAcquireExclusiveVcb((__int64)Context1, v10, 1);
        v14 = 1;
        v12 = NtfsLockVolumeInternal(Context1, (__int64)v7);
        v20 = v12;
LABEL_21:
        if ( v18 )
          NtfsReleaseCheckpointSynchronization((__int64)Context1, v10, 18);
        if ( v12 >= 0 )
        {
          v15 = Resource;
        }
        else
        {
          if ( !v14 )
            NtfsAcquireExclusiveVcb((__int64)Context1, v10, 0);
          NtfsUpdateDeleteNotificationVolumeSetting(Context1, v10, 0LL);
          ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v8 + 6376));
          *(_DWORD *)(v8 + 6556) &= ~v21;
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v8 + 6376));
          if ( (*(_DWORD *)(v10 + 4) & 0x8000823) == 1 && v19 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (Context1[3] & 0x100000) == 0 )
            {
              WPP_SF_sq_guid_(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0xCu,
                (__int64)&WPP_2979c90e73e4351985134ddf618022ff_Traceguids,
                "NtfsLockVolume",
                *(_QWORD *)(v8 + 6368),
                *(_QWORD *)(v8 + 6368) + 672LL);
            }
            TxfQueueRmRestartWorkItem(v10, *(_QWORD *)(v8 + 6368), 1);
          }
          v15 = Resource;
          ExReleaseResourceLite(Resource);
          v14 = 0;
          FsRtlNotifyVolumeEvent(FileObject, 4u);
        }
        if ( v14 )
          ExReleaseResourceLite(v15);
        if ( NtfsStatusDebugFlags && v20 )
          NtfsStatusTraceAndDebugInternal((__int64)Context1, v20, 1188188LL);
        v16 = v20;
        LOBYTE(v4) = v20 >= 0;
        LOBYTE(v11) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context1, a2, v20, v11, v4);
        return v16;
      }
      v12 = -1072103366;
      if ( NtfsStatusDebugFlags )
      {
        v13 = 1188088LL;
LABEL_19:
        NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
      }
    }
    v20 = v12;
    v10 = v31;
    v14 = 0;
    goto LABEL_21;
  }
  v16 = -1073741790;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC0000022, 1187986LL);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)Context1, a2, -1073741790, v6, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 1187987LL);
  return v16;
}
