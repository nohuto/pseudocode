/*
 * XREFs of NtfsFastLock @ 0x1C00B1080
 * Callers:
 *     <none>
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0007A20 (NtfsSetIrpContextVcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsInitializeIrpContext @ 0x1C000AB00 (NtfsInitializeIrpContext.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateFileLock @ 0x1C011ACB8 (NtfsCreateFileLock.c)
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
  __int64 v16; // r8
  BOOLEAN v17; // si
  __int64 v18; // rax
  __int64 v19; // rdx
  char v21; // [rsp+60h] [rbp-258h]
  char v22; // [rsp+61h] [rbp-257h]
  BOOLEAN v23; // [rsp+62h] [rbp-256h]
  char v24; // [rsp+63h] [rbp-255h]
  void *v25[3]; // [rsp+68h] [rbp-250h] BYREF
  PEPROCESS ProcessId; // [rsp+80h] [rbp-238h]
  PLARGE_INTEGER Length; // [rsp+88h] [rbp-230h]
  PLARGE_INTEGER FileOffset; // [rsp+90h] [rbp-228h]
  __int64 v29; // [rsp+98h] [rbp-220h]
  char v30; // [rsp+A0h] [rbp-218h] BYREF

  ProcessId = a4;
  Length = a3;
  FileOffset = a2;
  v25[0] = &v30;
  v24 = 0;
  v9 = 0;
  v22 = 0;
  v10 = 0;
  v21 = 0;
  v11 = *((_QWORD *)FileObject + 4);
  if ( v11 && *(_BYTE *)(v11 + 88) == 2 )
    v12 = (_WORD *)*((_QWORD *)FileObject + 3);
  else
    v12 = 0LL;
  v25[2] = v12;
  if ( v12 )
  {
    v29 = *((_QWORD *)v12 + 21);
    v13 = v29;
    KeEnterCriticalRegion();
    v14 = 1;
    NtfsInitializeIrpContext(0LL, 1, 1, v25);
    NtfsSetIrpContextVcb((__int64)v25[0], *(_QWORD *)(v13 + 88));
    if ( *((_QWORD *)v12 + 68) )
    {
      NtfsAcquireSharedFcb(v15, v13, (__int64)v12, 1);
      v9 = 1;
      v22 = 1;
    }
    else
    {
      NtfsAcquireExclusiveFcb(v15, v13, (__int64)v12, 1);
      v24 = 1;
    }
    if ( (*(_DWORD *)(v13 + 4) & 1) != 0 || (*((_DWORD *)v12 + 124) & 0x40) != 0 )
    {
      v17 = 0;
      v23 = 0;
    }
    else
    {
      if ( (!*((_QWORD *)v12 + 11) || FsRtlOplockIsFastIoPossible((POPLOCK)v12 + 11))
        && (*((_QWORD *)v12 + 68) || (unsigned __int8)NtfsCreateFileLock(v12, 0LL)) )
      {
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v12 + 68) + 88LL), 1u);
        v21 = 1;
        v9 = v22;
        if ( v22 )
        {
          NtfsReleaseFcb((__int64)v25[0], v13, v16);
          v9 = 0;
          v22 = 0;
        }
        v17 = FsRtlPrivateLock(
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
        v23 = v17;
        if ( v17 && *((_BYTE *)v12 + 5) == 1 )
        {
          FsRtlAcquireHeaderMutex(v12 + 52, v12 + 72, v16);
          if ( (*(_DWORD *)(*((_QWORD *)v12 + 22) + 4LL) & 0x4000005) == 1
            && *v12 == 1797
            && FsRtlOplockIsFastIoPossible((POPLOCK)v12 + 11) )
          {
            if ( *((_DWORD *)v12 + 109)
              || (v18 = *((_QWORD *)v12 + 68)) != 0 && *(_BYTE *)(v18 + 16)
              || (v19 = *((_QWORD *)v12 + 22),
                  (*(_DWORD *)(v19 + 4) & 0x2000000) != 0 || (*((_DWORD *)v12 + 124) & 0x4000000) != 0)
              || *((_QWORD *)v12 + 64)
              || *(_QWORD *)(v19 + 40) )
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
        v17 = 0;
        v23 = 0;
      }
      v10 = v21;
    }
    if ( v10 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v12 + 68) + 88LL));
      v9 = v22;
      v17 = v23;
    }
    if ( v24 || v9 )
      NtfsReleaseFcb((__int64)v25[0], v13, v16);
    NtfsCleanupIrpContext((__int64)v25[0], 0LL, v16);
    KeLeaveCriticalRegion();
    return v17;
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
