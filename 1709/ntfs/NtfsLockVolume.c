/*
 * XREFs of NtfsLockVolume @ 0x1C016C160
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C000D7A8 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C000D820 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C00436F8 (TxfQueueRmRestartWorkItem.c)
 *     WPP_SF_sq_guid_ @ 0x1C00442F4 (WPP_SF_sq_guid_.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C00A7700 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0136338 (NtfsAcquireExclusiveVcb.c)
 *     TxfShutdownVolume @ 0x1C0141F54 (TxfShutdownVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C016C48C (NtfsLockVolumeInternal.c)
 */

__int64 __fastcall NtfsLockVolume(__int64 a1, _IRP *a2)
{
  int v4; // ebx
  _FILE_OBJECT *v5; // r15
  __int64 v6; // r9
  _DWORD *v7; // rdi
  __int64 v8; // rsi
  struct _FAST_MUTEX *v9; // r13
  int v10; // ecx
  __int64 v11; // rcx
  signed __int32 v12; // eax
  char v13; // r15
  struct _ERESOURCE *v14; // r13
  __int64 v15; // r9
  char v16; // r15
  int v17; // r9d
  int v18; // edi
  __int64 v19; // r8
  unsigned int v20; // edi
  __int64 *v22; // rdi
  char v23; // [rsp+41h] [rbp-97h]
  char v24; // [rsp+42h] [rbp-96h]
  int v25; // [rsp+44h] [rbp-94h]
  __int64 v26; // [rsp+48h] [rbp-90h] BYREF
  int v27; // [rsp+50h] [rbp-88h]
  __int64 *v28; // [rsp+58h] [rbp-80h]
  __int64 v29; // [rsp+60h] [rbp-78h] BYREF
  __int64 v30; // [rsp+68h] [rbp-70h]
  PFAST_MUTEX FastMutex; // [rsp+70h] [rbp-68h]
  _DWORD *v32; // [rsp+78h] [rbp-60h]
  PFILE_OBJECT FileObject; // [rsp+80h] [rbp-58h]
  _FILE_OBJECT *v34; // [rsp+88h] [rbp-50h]
  __int64 v35; // [rsp+90h] [rbp-48h] BYREF
  _QWORD v36[8]; // [rsp+98h] [rbp-40h] BYREF
  char v38; // [rsp+F0h] [rbp+18h] BYREF
  unsigned int v39; // [rsp+F8h] [rbp+20h]

  v4 = 0;
  v27 = 0;
  v38 = 0;
  v24 = 0;
  v23 = 0;
  v30 = *((_QWORD *)a2 + 23);
  v5 = *(_FILE_OBJECT **)(v30 + 48);
  FileObject = v5;
  v34 = v5;
  NtfsDecodeFileObject(a1, (__int64)v5, (__int64)&v26, v36, (__int64)&v35, (__int64)&v29, 1);
  if ( v29 && (*(_WORD *)(v29 + 104) & 0x200) != 0 )
  {
    v7 = (_DWORD *)(*((_QWORD *)a2 + 23) - 48LL);
    if ( *v7 )
    {
      CcWaitForCurrentLazyWriterActivity();
      v8 = v26;
    }
    else
    {
      v8 = v26;
      KeWaitForSingleObject((PVOID)(v26 + 6688), Executive, 0, 0, 0LL);
      FsRtlNotifyVolumeEvent(v5, 3u);
    }
    if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1188113LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1188113LL);
    }
    NtfsAcquireExclusiveVcb(a1, v8, 1);
    v9 = (struct _FAST_MUTEX *)(v8 + 6312);
    FastMutex = (PFAST_MUTEX)(v8 + 6312);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v8 + 6312));
    *(_BYTE *)(v8 + 5561) = 1;
    v32 = (_DWORD *)(v8 + 6492);
    v10 = *(_DWORD *)(v8 + 6492);
    v27 = (v10 & 1) == 0;
    *(_DWORD *)(v8 + 6492) = v10 | 1;
    v39 = *(_DWORD *)(v8 + 6488);
    v28 = (__int64 *)(v8 + 6304);
    v11 = *(_QWORD *)(v8 + 6304);
    if ( !v11
      || (v12 = _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 132), 4, 4), v8 = v26, v13 = 1, v12 != 2) )
    {
      v13 = 0;
    }
    ExReleaseFastMutexUnsafe(v9);
    v14 = (struct _ERESOURCE *)(v8 + 2232);
    ExReleaseResourceLite((PERESOURCE)(v8 + 2232));
    if ( v39 > 1 || v39 == 1 && !v13 )
    {
      v18 = -1073741790;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v19 = 1188140LL;
        goto LABEL_21;
      }
    }
    else
    {
      TxfShutdownVolume(a1, v8, 0LL, v15, (__int64)&v38);
      v24 = 1;
      if ( !v38 )
      {
        NtfsAcquireCheckpointSynchronization(a1, v8, 18);
        v23 = 1;
        NtfsAcquireExclusiveVcb(a1, v8, 1);
        v16 = 1;
        v18 = NtfsLockVolumeInternal(a1, v8, *(_QWORD *)(v30 + 48), v17, (__int64)v7);
        v25 = v18;
LABEL_23:
        if ( v23 )
          NtfsReleaseCheckpointSynchronization(a1, v8, 18);
        if ( v18 < 0 )
        {
          if ( !v16 )
            NtfsAcquireExclusiveVcb(a1, v8, 0);
          NtfsUpdateDeleteNotificationVolumeSetting(a1, v8);
          ExAcquireFastMutexUnsafe(FastMutex);
          *v32 &= ~v27;
          ExReleaseFastMutexUnsafe(FastMutex);
          if ( (*(_DWORD *)(v8 + 4) & 0x8000823) == 1 && v24 )
          {
            v22 = v28;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
            {
              WPP_SF_sq_guid_(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0xCu,
                (__int64)&WPP_adbbb4f5813333e66e9002dfbde358ca_Traceguids,
                "NtfsLockVolume",
                *v28,
                (*v28 + 672) & -(__int64)(*v28 != 0));
            }
            if ( *v22 )
              TxfQueueRmRestartWorkItem(v8, *v22, 1);
          }
          ExReleaseResourceLite(v14);
          v16 = 0;
          FsRtlNotifyVolumeEvent(FileObject, 4u);
        }
        if ( v16 )
          ExReleaseResourceLite(v14);
        if ( (_BYTE)NtfsStatusDebugFlags && v25 )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v25, 1188276LL);
        v20 = v25;
        LOBYTE(v4) = v25 >= 0;
        LOBYTE(v15) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, v25, v15, v4);
        return v20;
      }
      v18 = -1072103366;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v19 = 1188171LL;
LABEL_21:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v18, v19);
      }
    }
    v25 = v18;
    v8 = v26;
    v16 = 0;
    goto LABEL_23;
  }
  v20 = -1073741790;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1188069LL);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v6, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1188070LL);
  return v20;
}
