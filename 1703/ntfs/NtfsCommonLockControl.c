/*
 * XREFs of NtfsCommonLockControl @ 0x1C01C6FCC
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FD80 (NtfsFspDispatch.c)
 *     NtfsFsdLockControl @ 0x1C003FCB0 (NtfsFsdLockControl.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateFileLock @ 0x1C011ACB8 (NtfsCreateFileLock.c)
 */

__int64 __fastcall NtfsCommonLockControl(PVOID Context, _IRP *Irp)
{
  char v4; // r12
  __int64 v5; // r15
  void *v6; // rsi
  __int64 v7; // r9
  char v8; // r13
  unsigned int v9; // ebx
  __int64 v10; // r8
  __int64 v12; // rbx
  int v13; // eax
  __int64 v14; // r8
  unsigned __int32 v15; // esi
  __int64 v16; // rsi
  __int64 v17; // rax
  __int64 v18; // rcx
  char v19; // [rsp+40h] [rbp-58h]
  signed __int32 v20; // [rsp+44h] [rbp-54h]
  NTSTATUS v21; // [rsp+44h] [rbp-54h]
  PVOID Object; // [rsp+48h] [rbp-50h]
  __int64 v23; // [rsp+58h] [rbp-40h] BYREF
  __int64 v24; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v25; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v26; // [rsp+B8h] [rbp+20h] BYREF

  v19 = 0;
  v4 = 0;
  v5 = *((_QWORD *)Irp + 23);
  v6 = *(void **)(v5 + 48);
  Object = v6;
  v8 = 2;
  if ( (unsigned int)NtfsDecodeFileObject(
                       (int)Context,
                       (__int64)v6,
                       (__int64)&v23,
                       &v24,
                       (__int64)&v25,
                       (__int64)&v26,
                       1) != 2 )
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1377086LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1377087LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v10);
    return v9;
  }
  if ( v26 && (*(_DWORD *)(v26 + 4) & 0x2000) != 0 )
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1377098LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1377099LL;
    goto LABEL_6;
  }
  v12 = v25;
  v13 = *(_DWORD *)(v25 + 496);
  if ( (v13 & 0x10000) != 0 )
  {
    v20 = -1073741202;
LABEL_18:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, v20, 1377104LL);
    v9 = v20;
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v20, v7, v20 >= 0);
    return v9;
  }
  if ( (v13 & 0x1000000) != 0 )
  {
    v20 = -1073741816;
    goto LABEL_18;
  }
  ObfReferenceObject(v6);
  if ( *(_QWORD *)(v12 + 544) )
  {
    NtfsAcquireSharedFcb((__int64)Context, v24, v12, 0);
    v19 = 1;
  }
  else
  {
    NtfsAcquireExclusiveFcb((__int64)Context, v24, v12, 0);
  }
  v15 = 0;
  v21 = 0;
  if ( *(_BYTE *)(v5 + 1) == 1 )
  {
    if ( *(_QWORD *)(v5 + 24) >= *(_QWORD *)(v12 + 24) )
      goto LABEL_29;
    goto LABEL_28;
  }
  if ( (unsigned __int8)FsRtlAreThereWaitingFileLocks(*(_QWORD *)(v12 + 544)) )
  {
LABEL_28:
    v15 = FsRtlCheckOplock(
            (POPLOCK)(v12 + 88),
            Irp,
            Context,
            NtfsOplockComplete,
            (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
    v21 = v15;
  }
LABEL_29:
  if ( !v15 )
  {
    if ( !*(_QWORD *)(v12 + 544) )
      NtfsCreateFileLock(v12, 1);
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v12 + 544) + 88LL));
    if ( v19 )
    {
      NtfsReleaseFcb((__int64)Context, v24, v14);
      v19 = 0;
    }
    v21 = FsRtlProcessFileLock(*(PFILE_LOCK *)(v12 + 544), Irp, 0LL);
    v16 = v25;
    if ( (*(_DWORD *)(*(_QWORD *)(v25 + 176) + 4LL) & 0x4000005) == 1
      && *(_WORD *)v25 == 1797
      && FsRtlOplockIsFastIoPossible((POPLOCK)(v25 + 88)) )
    {
      if ( !*(_DWORD *)(v16 + 436) )
      {
        v17 = *(_QWORD *)(v12 + 544);
        if ( !v17 || !*(_BYTE *)(v17 + 16) )
        {
          v18 = *(_QWORD *)(v16 + 176);
          if ( (*(_DWORD *)(v18 + 4) & 0x2000000) == 0
            && (*(_DWORD *)(v12 + 496) & 0x4000000) == 0
            && !*(_QWORD *)(v16 + 512)
            && !*(_QWORD *)(v18 + 40) )
          {
            v8 = 1;
          }
        }
      }
    }
    else
    {
      v8 = 0;
    }
    *(_BYTE *)(v16 + 5) = v8;
    NtfsExtendedCompleteRequestInternal((__int64)Context, 0LL, 0, 0LL, 1);
    v4 = 1;
    v15 = v21;
  }
  if ( v4 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v12 + 544) + 88LL));
    v15 = v21;
  }
  if ( v19 )
    NtfsReleaseFcb((__int64)Context, v24, v14);
  ObfDereferenceObject(Object);
  return v15;
}
