/*
 * XREFs of NtfsFastLock @ 0x1C00AB7A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C00059AC (NtfsSetIrpContextVcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsInitializeIrpContext @ 0x1C000D280 (NtfsInitializeIrpContext.c)
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateFileLock @ 0x1C01157F0 (NtfsCreateFileLock.c)
 */

char __fastcall NtfsFastLock(
        _FILE_OBJECT *FileObject,
        LARGE_INTEGER *a2,
        LARGE_INTEGER *a3,
        struct _KPROCESS *a4,
        ULONG Key,
        BOOLEAN FailImmediately,
        BOOLEAN ExclusiveLock,
        PIO_STATUS_BLOCK Iosb)
{
  char v9; // r14
  char v10; // r12
  __int64 v11; // rax
  _WORD *v12; // rbx
  __int64 v13; // r15
  char v14; // di
  __int64 v15; // rcx
  BOOLEAN v16; // si
  __int64 v17; // rax
  __int64 v18; // rdx
  char v20; // [rsp+60h] [rbp-258h]
  char v21; // [rsp+61h] [rbp-257h]
  BOOLEAN v22; // [rsp+62h] [rbp-256h]
  char v23; // [rsp+63h] [rbp-255h]
  void *v24[3]; // [rsp+68h] [rbp-250h] BYREF
  PEPROCESS ProcessId; // [rsp+80h] [rbp-238h]
  PLARGE_INTEGER Length; // [rsp+88h] [rbp-230h]
  PLARGE_INTEGER FileOffset; // [rsp+90h] [rbp-228h]
  __int64 v28; // [rsp+98h] [rbp-220h]
  char v29; // [rsp+A0h] [rbp-218h] BYREF

  ProcessId = a4;
  Length = a3;
  FileOffset = a2;
  v24[0] = &v29;
  v23 = 0;
  v9 = 0;
  v21 = 0;
  v10 = 0;
  v20 = 0;
  v11 = *((_QWORD *)FileObject + 4);
  if ( v11 && *(_BYTE *)(v11 + 88) == 2 )
    v12 = (_WORD *)*((_QWORD *)FileObject + 3);
  else
    v12 = 0LL;
  v24[2] = v12;
  if ( v12 )
  {
    v28 = *((_QWORD *)v12 + 21);
    v13 = v28;
    KeEnterCriticalRegion();
    v14 = 1;
    NtfsInitializeIrpContext(0LL, 1, 1, v24);
    NtfsSetIrpContextVcb((__int64)v24[0], *(_QWORD *)(v13 + 88));
    if ( *((_QWORD *)v12 + 68) )
    {
      NtfsAcquireSharedFcb(v15, v13, (__int64)v12, 1);
      v9 = 1;
      v21 = 1;
    }
    else
    {
      NtfsAcquireExclusiveFcb(v15, v13, (__int64)v12, 1);
      v23 = 1;
    }
    if ( (*(_DWORD *)(v13 + 4) & 1) != 0 || (*((_DWORD *)v12 + 124) & 0x40) != 0 )
    {
      v16 = 0;
      v22 = 0;
    }
    else
    {
      if ( (!*((_QWORD *)v12 + 11) || FsRtlOplockIsFastIoPossible((POPLOCK)v12 + 11))
        && (*((_QWORD *)v12 + 68) || (unsigned __int8)NtfsCreateFileLock(v12, 0LL)) )
      {
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v12 + 68) + 88LL), 1u);
        v20 = 1;
        v9 = v21;
        if ( v21 )
        {
          NtfsReleaseFcb((__int64)v24[0], v13);
          v9 = 0;
          v21 = 0;
        }
        v16 = FsRtlPrivateLock(
                *((PFILE_LOCK *)v12 + 68),
                FileObject,
                FileOffset,
                Length,
                ProcessId,
                Key,
                FailImmediately,
                ExclusiveLock,
                Iosb,
                0LL,
                0LL,
                0);
        v22 = v16;
        if ( v16 && *((_BYTE *)v12 + 5) == 1 )
        {
          FsRtlAcquireHeaderMutex(v12 + 52, v12 + 72);
          if ( (*(_DWORD *)(*((_QWORD *)v12 + 22) + 4LL) & 0x4000005) == 1
            && *v12 == 1797
            && FsRtlOplockIsFastIoPossible((POPLOCK)v12 + 11) )
          {
            if ( *((_DWORD *)v12 + 109)
              || (v17 = *((_QWORD *)v12 + 68)) != 0 && *(_BYTE *)(v17 + 16)
              || (v18 = *((_QWORD *)v12 + 22),
                  (*(_DWORD *)(v18 + 4) & 0x2000000) != 0 || (*((_DWORD *)v12 + 124) & 0x4000000) != 0)
              || *((_QWORD *)v12 + 64)
              || *(_QWORD *)(v18 + 40) )
            {
              v14 = 2;
            }
          }
          else
          {
            v14 = 0;
          }
          *((_BYTE *)v12 + 5) = v14;
          FsRtlReleaseHeaderMutex(v12 + 52, v12 + 72);
        }
      }
      else
      {
        v16 = 0;
        v22 = 0;
      }
      v10 = v20;
    }
    if ( v10 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v12 + 68) + 88LL));
      v9 = v21;
      v16 = v22;
    }
    if ( v23 || v9 )
      NtfsReleaseFcb((__int64)v24[0], v13);
    NtfsCleanupIrpContext((__int64)v24[0], 0LL);
    KeLeaveCriticalRegion();
    return v16;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1376469LL);
    Iosb->Status = -1073741811;
    Iosb->Information = 0LL;
    return 1;
  }
}
