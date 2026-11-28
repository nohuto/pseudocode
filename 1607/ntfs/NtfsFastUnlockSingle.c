/*
 * XREFs of NtfsFastUnlockSingle @ 0x1C00AB550
 * Callers:
 *     <none>
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C00059AC (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContext @ 0x1C000D280 (NtfsInitializeIrpContext.c)
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0016778 (NtfsAcquireResourceExclusive.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateFileLock @ 0x1C01157F0 (NtfsCreateFileLock.c)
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
  __int64 v13; // rax
  __int64 v14; // rcx
  struct _ERESOURCE *v16; // rcx
  char v17; // [rsp+40h] [rbp-248h]
  char *v18; // [rsp+48h] [rbp-240h] BYREF
  PEPROCESS ProcessId; // [rsp+50h] [rbp-238h]
  PLARGE_INTEGER Length; // [rsp+58h] [rbp-230h]
  LARGE_INTEGER *FileOffset; // [rsp+60h] [rbp-228h]
  __int64 v22; // [rsp+68h] [rbp-220h]
  char v23; // [rsp+70h] [rbp-218h] BYREF

  ProcessId = a4;
  Length = a3;
  FileOffset = a2;
  v18 = &v23;
  v17 = 0;
  *(_QWORD *)(a6 + 8) = 0LL;
  v7 = *((_QWORD *)FileObject + 4);
  v8 = 2;
  if ( v7 && *(_BYTE *)(v7 + 88) == 2 )
    v9 = *((_QWORD *)FileObject + 3);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v22 = *(_QWORD *)(v9 + 168);
    v10 = v22;
    KeEnterCriticalRegion();
    v11 = 1;
    NtfsInitializeIrpContext(0LL, 1, 1, (void **)&v18);
    NtfsSetIrpContextVcb((__int64)v18, *(_QWORD *)(v10 + 88));
    if ( !*(_QWORD *)(v9 + 544) )
    {
      NtfsAcquireResourceExclusive(v12, v10, 1u);
      v17 = 1;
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
        FsRtlAcquireHeaderMutex(v9 + 104, v9 + 144);
        if ( (*(_DWORD *)(*(_QWORD *)(v9 + 176) + 4LL) & 0x4000005) == 1
          && *(_WORD *)v9 == 1797
          && FsRtlOplockIsFastIoPossible((POPLOCK)(v9 + 88)) )
        {
          if ( !*(_DWORD *)(v9 + 436) )
          {
            v13 = *(_QWORD *)(v9 + 544);
            if ( !v13 || !*(_BYTE *)(v13 + 16) )
            {
              v14 = *(_QWORD *)(v9 + 176);
              if ( (*(_DWORD *)(v14 + 4) & 0x2000000) == 0
                && (*(_DWORD *)(v9 + 496) & 0x4000000) == 0
                && !*(_QWORD *)(v9 + 512)
                && !*(_QWORD *)(v14 + 40) )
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
    if ( v17 )
    {
      if ( *(_WORD *)v10 == 1794 )
        v16 = (struct _ERESOURCE *)(*(_QWORD *)(v10 + 96) + 64LL);
      else
        v16 = *(struct _ERESOURCE **)(v10 + 8);
      ExReleaseResourceLite(v16);
    }
    NtfsCleanupIrpContext((__int64)v18, 0LL);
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
