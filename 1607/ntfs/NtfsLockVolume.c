/*
 * XREFs of NtfsLockVolume @ 0x1C0197D7C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C001B6D0 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0022658 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C003BE74 (TxfQueueRmRestartWorkItem.c)
 *     WPP_SF_sq_guid_ @ 0x1C003C82C (WPP_SF_sq_guid_.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 *     NtfsLockVolumeInternal @ 0x1C019836C (NtfsLockVolumeInternal.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C01A9AE0 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 *     TxfShutdownVolume @ 0x1C01D42A0 (TxfShutdownVolume.c)
 */

__int64 __fastcall NtfsLockVolume(_DWORD *a1, _IRP *a2)
{
  int v4; // ebx
  _FILE_OBJECT *v5; // r14
  _DWORD *v6; // rdi
  struct _ERESOURCE *v7; // r15
  bool v8; // r12
  __int64 v9; // r14
  signed __int32 v10; // edi
  __int64 v11; // r8
  char v12; // r12
  struct _ERESOURCE *v13; // rdi
  unsigned int v14; // edi
  char v16; // [rsp+41h] [rbp-87h]
  char v17; // [rsp+42h] [rbp-86h]
  signed __int32 v18; // [rsp+44h] [rbp-84h]
  int v19; // [rsp+48h] [rbp-80h]
  struct _ERESOURCE *Resource; // [rsp+50h] [rbp-78h]
  __int64 v21; // [rsp+58h] [rbp-70h] BYREF
  __int64 v22; // [rsp+60h] [rbp-68h]
  PFILE_OBJECT FileObject; // [rsp+68h] [rbp-60h]
  _FILE_OBJECT *v24; // [rsp+70h] [rbp-58h]
  __int64 v25; // [rsp+78h] [rbp-50h] BYREF
  __int64 v26; // [rsp+80h] [rbp-48h] BYREF
  __int64 v27; // [rsp+D8h] [rbp+10h] BYREF
  unsigned int TableSize; // [rsp+E0h] [rbp+18h]
  struct _ERESOURCE *v29; // [rsp+E8h] [rbp+20h] BYREF

  v4 = 0;
  LOBYTE(v27) = 0;
  v17 = 0;
  v16 = 0;
  v22 = *((_QWORD *)a2 + 23);
  v5 = *(_FILE_OBJECT **)(v22 + 48);
  FileObject = v5;
  v24 = v5;
  NtfsDecodeFileObject((__int64)a1, (__int64)v5, (__int64)&v29, &v26, (__int64)&v25, (__int64)&v21, 1);
  if ( v21 && (*(_WORD *)(v21 + 104) & 0x200) != 0 )
  {
    v6 = (_DWORD *)(*((_QWORD *)a2 + 23) - 72LL + 24);
    if ( *v6 )
    {
      CcWaitForCurrentLazyWriterActivity();
      v7 = v29;
    }
    else
    {
      v7 = v29;
      KeWaitForSingleObject(&v29[64].OwnerEntry, Executive, 0, 0, 0LL);
      FsRtlNotifyVolumeEvent(v5, 3u);
    }
    if ( (a1[2] & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000D8, 1188080LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 1188080LL);
    }
    NtfsAcquireExclusiveVcb((__int64)a1, v7, 1);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)&v7[60].Address);
    BYTE1(v7[53].ActiveEntries) = 1;
    v19 = (*(_DWORD *)(&v7[62].OwnerEntry.8 + 1) & 1) == 0;
    *((_DWORD *)&v7[62].OwnerEntry.8 + 1) |= 1u;
    TableSize = v7[62].OwnerEntry.TableSize;
    v8 = _InterlockedCompareExchange((volatile signed __int32 *)v7[60].Reserved2 + 33, 4, 4) == 2;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)&v7[60].Address);
    v9 = (__int64)v29;
    Resource = v29 + 21;
    ExReleaseResourceLite(v29 + 21);
    if ( TableSize > 1 || TableSize == 1 && !v8 )
    {
      v10 = -1073741790;
      if ( NtfsStatusDebugFlags )
      {
        v11 = 1188107LL;
        goto LABEL_19;
      }
    }
    else
    {
      TxfShutdownVolume((int)a1, (__int64)&v27);
      v17 = 1;
      if ( !(_BYTE)v27 )
      {
        NtfsAcquireCheckpointSynchronization((__int64)a1, v9, 18);
        v16 = 1;
        NtfsAcquireExclusiveVcb((__int64)a1, (struct _ERESOURCE *)v9, 1);
        v12 = 1;
        v10 = NtfsLockVolumeInternal(a1, (__int64)v6);
        v18 = v10;
LABEL_21:
        if ( v16 )
          NtfsReleaseCheckpointSynchronization((__int64)a1, v9, 18);
        if ( v10 >= 0 )
        {
          v13 = Resource;
        }
        else
        {
          if ( !v12 )
            NtfsAcquireExclusiveVcb((__int64)a1, (struct _ERESOURCE *)v9, 0);
          NtfsUpdateDeleteNotificationVolumeSetting(a1, v9, 0LL);
          ExAcquireFastMutexUnsafe((PFAST_MUTEX)&v7[60].Address);
          *((_DWORD *)&v7[62].OwnerEntry.8 + 1) &= ~v19;
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)&v7[60].Address);
          if ( (*(_DWORD *)(v9 + 4) & 0x8000823) == 1 && v17 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (a1[3] & 0x100000) == 0 )
            {
              WPP_SF_sq_guid_(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0xCu,
                (__int64)&WPP_9f7e05d4e9543ed4d55acf901fbf2966_Traceguids,
                "NtfsLockVolume",
                (char)v7[60].Reserved2,
                (__int64)v7[60].Reserved2 + 672);
            }
            TxfQueueRmRestartWorkItem(v9, (__int64)v7[60].Reserved2, 1);
          }
          v13 = Resource;
          ExReleaseResourceLite(Resource);
          v12 = 0;
          FsRtlNotifyVolumeEvent(FileObject, 4u);
        }
        if ( v12 )
          ExReleaseResourceLite(v13);
        if ( NtfsStatusDebugFlags && v18 )
          NtfsStatusTraceAndDebugInternal((__int64)a1, v18, 1188238LL);
        v14 = v18;
        LOBYTE(v4) = v18 >= 0;
        NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v18, 1u, v4);
        return v14;
      }
      v10 = -1072103366;
      if ( NtfsStatusDebugFlags )
      {
        v11 = 1188138LL;
LABEL_19:
        NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
      }
    }
    v18 = v10;
    v9 = (__int64)v29;
    v12 = 0;
    goto LABEL_21;
  }
  v14 = -1073741790;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000022, 1188036LL);
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741790, 1u, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 1188037LL);
  return v14;
}
