/*
 * XREFs of NtfsFastUnlockSingle @ 0x1C00B0E30
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C0003C80 (NtfsAcquireResourceExclusive.c)
 *     NtfsSetIrpContextVcb @ 0x1C0007A20 (NtfsSetIrpContextVcb.c)
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsInitializeIrpContext @ 0x1C000AB00 (NtfsInitializeIrpContext.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateFileLock @ 0x1C011ACB8 (NtfsCreateFileLock.c)
 */

char __fastcall NtfsFastUnlockSingle(
        _FILE_OBJECT *FileObject,
        LARGE_INTEGER *a2,
        LARGE_INTEGER *a3,
        struct _KPROCESS *a4,
        ULONG Key,
        __int64 a6)
{
  __int64 v7; // rax
  char v8; // si
  __int64 v9; // rbx
  __int64 v10; // r14
  char v11; // di
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rcx
  struct _ERESOURCE *v17; // rcx
  char v18; // [rsp+40h] [rbp-248h]
  char *v19; // [rsp+48h] [rbp-240h] BYREF
  PEPROCESS ProcessId; // [rsp+50h] [rbp-238h]
  PLARGE_INTEGER Length; // [rsp+58h] [rbp-230h]
  LARGE_INTEGER *FileOffset; // [rsp+60h] [rbp-228h]
  __int64 v23; // [rsp+68h] [rbp-220h]
  char v24; // [rsp+70h] [rbp-218h] BYREF

  ProcessId = a4;
  Length = a3;
  FileOffset = a2;
  v19 = &v24;
  v18 = 0;
  *(_QWORD *)(a6 + 8) = 0LL;
  v7 = *((_QWORD *)FileObject + 4);
  v8 = 2;
  if ( v7 && *(_BYTE *)(v7 + 88) == 2 )
    v9 = *((_QWORD *)FileObject + 3);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v23 = *(_QWORD *)(v9 + 168);
    v10 = v23;
    KeEnterCriticalRegion();
    v11 = 1;
    NtfsInitializeIrpContext(0LL, 1, 1, (void **)&v19);
    NtfsSetIrpContextVcb((__int64)v19, *(_QWORD *)(v10 + 88));
    if ( !*(_QWORD *)(v9 + 544) )
    {
      NtfsAcquireResourceExclusive(v12, v10, 1u);
      v18 = 1;
    }
    if ( (!*(_QWORD *)(v9 + 88) || FsRtlOplockIsFastIoPossible((POPLOCK)(v9 + 88)))
      && (*(_QWORD *)(v9 + 544) || (unsigned __int8)NtfsCreateFileLock(v9, 0LL)) )
    {
      *(_DWORD *)a6 = FsRtlFastUnlockSingle(
                        *(PFILE_LOCK *)(v9 + 544),
                        FileObject,
                        FileOffset,
                        Length,
                        ProcessId,
                        Key,
                        0LL,
                        0);
      if ( !*(_BYTE *)(*(_QWORD *)(v9 + 544) + 16LL) && *(_BYTE *)(v9 + 5) != 1 )
      {
        FsRtlAcquireHeaderMutex(v9 + 104, v9 + 144, v13);
        if ( (*(_DWORD *)(*(_QWORD *)(v9 + 176) + 4LL) & 0x4000005) == 1
          && *(_WORD *)v9 == 1797
          && FsRtlOplockIsFastIoPossible((POPLOCK)(v9 + 88)) )
        {
          if ( !*(_DWORD *)(v9 + 436) )
          {
            v14 = *(_QWORD *)(v9 + 544);
            if ( !v14 || !*(_BYTE *)(v14 + 16) )
            {
              v15 = *(_QWORD *)(v9 + 176);
              if ( (*(_DWORD *)(v15 + 4) & 0x2000000) == 0
                && (*(_DWORD *)(v9 + 496) & 0x4000000) == 0
                && !*(_QWORD *)(v9 + 512)
                && !*(_QWORD *)(v15 + 40) )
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
        *(_BYTE *)(v9 + 5) = v8;
        FsRtlReleaseHeaderMutex(v9 + 104, v9 + 144);
      }
    }
    else
    {
      v11 = 0;
    }
    if ( v18 )
    {
      if ( *(_WORD *)v10 == 1794 )
        v17 = (struct _ERESOURCE *)(*(_QWORD *)(v10 + 96) + 64LL);
      else
        v17 = *(struct _ERESOURCE **)(v10 + 8);
      ExReleaseResourceLite(v17);
    }
    NtfsCleanupIrpContext((__int64)v19, 0LL, v13);
    KeLeaveCriticalRegion();
    return v11;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1376675LL);
    *(_DWORD *)a6 = -1073741811;
    return 1;
  }
}
