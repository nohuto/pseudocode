/*
 * XREFs of NtfsFastLock @ 0x1C00A60B0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0005C8C (NtfsSetIrpContextVcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C000D590 (NtfsCleanupIrpContext.c)
 *     NtfsInitializeIrpContext @ 0x1C000E120 (NtfsInitializeIrpContext.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000EAB0 (NtfsAcquireSharedFcb.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateFileLock @ 0x1C0105030 (NtfsCreateFileLock.c)
 */

char __fastcall NtfsFastLock(
        _FILE_OBJECT *a1,
        LARGE_INTEGER *a2,
        LARGE_INTEGER *a3,
        struct _KPROCESS *a4,
        ULONG Key,
        BOOLEAN FailImmediately,
        BOOLEAN ExclusiveLock,
        PIO_STATUS_BLOCK Iosb)
{
  char v8; // r12
  __int64 v9; // rax
  char v10; // r14
  _WORD *v11; // rbx
  __int64 v12; // r15
  __int64 v13; // rcx
  BOOLEAN v14; // si
  __int64 v15; // rax
  __int64 v16; // rdx
  char v18; // [rsp+60h] [rbp-268h]
  BOOLEAN v19; // [rsp+61h] [rbp-267h]
  char v20; // [rsp+63h] [rbp-265h]
  void *v21[3]; // [rsp+68h] [rbp-260h] BYREF
  PLARGE_INTEGER FileOffset; // [rsp+80h] [rbp-248h]
  PFILE_OBJECT FileObject; // [rsp+88h] [rbp-240h]
  PLARGE_INTEGER Length; // [rsp+90h] [rbp-238h]
  __int64 v25; // [rsp+98h] [rbp-230h]
  PEPROCESS ProcessId; // [rsp+A0h] [rbp-228h]
  char v27; // [rsp+B0h] [rbp-218h] BYREF

  ProcessId = a4;
  Length = a3;
  FileOffset = a2;
  FileObject = a1;
  v21[0] = &v27;
  v20 = 0;
  v18 = 0;
  v8 = 0;
  v9 = *((_QWORD *)a1 + 4);
  v10 = 2;
  if ( v9 && *(_BYTE *)(v9 + 88) == 2 )
    v11 = (_WORD *)*((_QWORD *)a1 + 3);
  else
    v11 = 0LL;
  v21[2] = v11;
  if ( v11 )
  {
    v25 = *((_QWORD *)v11 + 21);
    v12 = v25;
    KeEnterCriticalRegion();
    NtfsInitializeIrpContext(0LL, 1, 1, v21);
    NtfsSetIrpContextVcb((__int64)v21[0], *(_QWORD *)(v12 + 88));
    if ( *((_QWORD *)v11 + 68) )
    {
      NtfsAcquireSharedFcb(v13, v12, (__int64)v11, 1);
      v18 = 1;
    }
    else
    {
      NtfsAcquireExclusiveFcb(v13, v12, (__int64)v11, 1);
      v20 = 1;
    }
    if ( (*(_DWORD *)(v12 + 4) & 1) == 0
      && (*((_DWORD *)v11 + 124) & 0x40) == 0
      && (!*((_QWORD *)v11 + 11) || FsRtlOplockIsFastIoPossible((POPLOCK)v11 + 11))
      && (*((_QWORD *)v11 + 68) || (unsigned __int8)NtfsCreateFileLock(v11, 0LL)) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v11 + 68) + 88LL));
      v8 = 1;
      if ( v18 )
      {
        NtfsReleaseFcb((__int64)v21[0], v12);
        v18 = 0;
      }
      v14 = FsRtlPrivateLock(
              *((PFILE_LOCK *)v11 + 68),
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
      v19 = v14;
      if ( v14 && *((_BYTE *)v11 + 5) == 1 )
      {
        FsRtlAcquireHeaderMutex(v11 + 52);
        _InterlockedIncrement((volatile signed __int32 *)v11 + 36);
        if ( (*(_DWORD *)(*((_QWORD *)v11 + 22) + 4LL) & 0x4000005) == 1
          && *v11 == 1797
          && FsRtlOplockIsFastIoPossible((POPLOCK)v11 + 11) )
        {
          if ( !*((_DWORD *)v11 + 109) )
          {
            v15 = *((_QWORD *)v11 + 68);
            if ( !v15 || !*(_BYTE *)(v15 + 16) )
            {
              v16 = *((_QWORD *)v11 + 22);
              if ( (*(_DWORD *)(v16 + 4) & 0x2000000) == 0
                && (*((_DWORD *)v11 + 124) & 0x4000000) == 0
                && !*((_QWORD *)v11 + 64)
                && !*(_QWORD *)(v16 + 40) )
              {
                v10 = 1;
              }
            }
          }
        }
        else
        {
          v10 = 0;
        }
        *((_BYTE *)v11 + 5) = v10;
        _InterlockedIncrement((volatile signed __int32 *)v11 + 36);
        FsRtlReleaseHeaderMutex(v11 + 52);
        v8 = 1;
      }
    }
    else
    {
      v14 = 0;
      v19 = 0;
    }
    if ( v8 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v11 + 68) + 88LL));
      v14 = v19;
    }
    if ( v20 || v18 )
      NtfsReleaseFcb((__int64)v21[0], v12);
    NtfsCleanupIrpContext((__int64)v21[0], 0LL);
    KeLeaveCriticalRegion();
    return v14;
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1376469);
    Iosb->Status = -1073741811;
    Iosb->Information = 0LL;
    return 1;
  }
}
