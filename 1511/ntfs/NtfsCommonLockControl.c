/*
 * XREFs of NtfsCommonLockControl @ 0x1C01AC804
 * Callers:
 *     NtfsFspDispatch @ 0x1C001D150 (NtfsFspDispatch.c)
 *     NtfsFsdLockControl @ 0x1C003DEB0 (NtfsFsdLockControl.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000EAB0 (NtfsAcquireSharedFcb.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateFileLock @ 0x1C0105030 (NtfsCreateFileLock.c)
 */

__int64 __fastcall NtfsCommonLockControl(PVOID Context, _IRP *Irp)
{
  char v4; // r12
  __int64 v5; // r15
  void *v6; // rsi
  __int64 v7; // r9
  char v8; // r13
  int v9; // r8d
  __int64 v11; // rbx
  int v12; // eax
  unsigned __int32 v13; // esi
  __int64 v14; // rsi
  __int64 v15; // rax
  __int64 v16; // rcx
  char v17; // [rsp+40h] [rbp-58h]
  unsigned __int32 v18; // [rsp+44h] [rbp-54h]
  NTSTATUS v19; // [rsp+44h] [rbp-54h]
  PVOID Object; // [rsp+48h] [rbp-50h]
  __int64 v21; // [rsp+58h] [rbp-40h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v23; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v24; // [rsp+B8h] [rbp+20h] BYREF

  v17 = 0;
  v4 = 0;
  v5 = *((_QWORD *)Irp + 23);
  v6 = *(void **)(v5 + 48);
  Object = v6;
  v8 = 2;
  if ( (unsigned int)NtfsDecodeFileObject(
                       (int)Context,
                       (__int64)v6,
                       (__int64)&v21,
                       &v22,
                       (__int64)&v23,
                       (__int64)&v24,
                       1) != 2 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1377086);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v7, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v9 = 1377087;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v9);
    return 3221225485LL;
  }
  if ( v24 && (*(_DWORD *)(v24 + 4) & 0x2000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1377098);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v7, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v9 = 1377099;
    goto LABEL_6;
  }
  v11 = v23;
  v12 = *(_DWORD *)(v23 + 496);
  if ( (v12 & 0x10000) != 0 )
  {
    v18 = -1073741202;
LABEL_18:
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, v18, 1377104);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, v18, v7, 0);
    return v18;
  }
  if ( (v12 & 0x1000000) != 0 )
  {
    v18 = -1073741816;
    goto LABEL_18;
  }
  ObfReferenceObject(v6);
  if ( *(_QWORD *)(v11 + 544) )
  {
    NtfsAcquireSharedFcb((__int64)Context, v22, v11, 0);
    v17 = 1;
  }
  else
  {
    NtfsAcquireExclusiveFcb((__int64)Context, v22, v11, 0);
  }
  v13 = 0;
  v19 = 0;
  if ( *(_BYTE *)(v5 + 1) == 1 )
  {
    if ( *(_QWORD *)(v5 + 24) >= *(_QWORD *)(v11 + 24) )
      goto LABEL_29;
    goto LABEL_28;
  }
  if ( (unsigned __int8)FsRtlAreThereWaitingFileLocks(*(_QWORD *)(v11 + 544)) )
  {
LABEL_28:
    v13 = FsRtlCheckOplock(
            (POPLOCK)(v11 + 88),
            Irp,
            Context,
            NtfsOplockComplete,
            (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
    v19 = v13;
  }
LABEL_29:
  if ( !v13 )
  {
    if ( !*(_QWORD *)(v11 + 544) )
      NtfsCreateFileLock(v11, 1);
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v11 + 544) + 88LL));
    if ( v17 )
    {
      NtfsReleaseFcb((__int64)Context, v22);
      v17 = 0;
    }
    v19 = FsRtlProcessFileLock(*(PFILE_LOCK *)(v11 + 544), Irp, 0LL);
    v14 = v23;
    if ( (*(_DWORD *)(*(_QWORD *)(v23 + 176) + 4LL) & 0x4000005) == 1
      && *(_WORD *)v23 == 1797
      && FsRtlOplockIsFastIoPossible((POPLOCK)(v23 + 88)) )
    {
      if ( !*(_DWORD *)(v14 + 436) )
      {
        v15 = *(_QWORD *)(v11 + 544);
        if ( !v15 || !*(_BYTE *)(v15 + 16) )
        {
          v16 = *(_QWORD *)(v14 + 176);
          if ( (*(_DWORD *)(v16 + 4) & 0x2000000) == 0
            && (*(_DWORD *)(v11 + 496) & 0x4000000) == 0
            && !*(_QWORD *)(v14 + 512)
            && !*(_QWORD *)(v16 + 40) )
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
    *(_BYTE *)(v14 + 5) = v8;
    NtfsExtendedCompleteRequestInternal((__int64)Context, 0LL, 0, 0LL, 1);
    v4 = 1;
    v13 = v19;
  }
  if ( v4 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v11 + 544) + 88LL));
    v13 = v19;
  }
  if ( v17 )
    NtfsReleaseFcb((__int64)Context, v22);
  ObfDereferenceObject(Object);
  return v13;
}
