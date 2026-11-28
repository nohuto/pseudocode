/*
 * XREFs of NtfsEncryptPagingFileBuffer @ 0x1C003B6F4
 * Callers:
 *     NtfsPagingFileIo @ 0x1C00263D0 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C003BAF0 (NtfsPagingFileIoWithNoAllocation.c)
 * Callees:
 *     NtfsMapUserBufferNoRaise @ 0x1C0012BD4 (NtfsMapUserBufferNoRaise.c)
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall NtfsEncryptPagingFileBuffer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        ULONG Length,
        char a7,
        __int64 a8)
{
  char *v10; // rax
  __int64 v11; // rdx
  __int64 result; // rax
  unsigned int v13; // r15d
  ULONG v14; // esi
  ULONG v15; // ebx
  ULONG v16; // r14d
  PVOID v17; // rax
  struct _MDL TargetMdl; // [rsp+30h] [rbp-40h] BYREF
  __int64 v21; // [rsp+B8h] [rbp+48h] BYREF

  v21 = a4;
  v10 = (char *)NtfsMapUserBufferNoRaise(a3, 32);
  if ( v10 )
  {
    v11 = *(_QWORD *)(a2 + 488);
    v21 += a5;
    return ((__int64 (__fastcall *)(char *, __int64, __int64 *, _QWORD, __int64))qword_1C007F258)(
             &v10[a5],
             a8,
             &v21,
             Length,
             v11);
  }
  else
  {
    v13 = a5;
    TargetMdl.Next = 0LL;
    v21 += a5;
    v14 = 0;
    *(_DWORD *)&TargetMdl.Size = 56;
    result = v21 / 4096;
    TargetMdl.StartVa = 0LL;
    v15 = 4096 - v21 % 4096;
    *(_QWORD *)&TargetMdl.ByteCount = 4096LL;
    if ( Length < v15 )
      v15 = Length;
    if ( Length )
    {
      v16 = Length;
      if ( Length >= 0x1000 )
        v16 = 4096;
      do
      {
        if ( !a7 )
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 5800));
        IoBuildPartialMdl(
          *(PMDL *)(a3 + 8),
          &TargetMdl,
          (PVOID)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 32LL) + v13 + *(_DWORD *)(*(_QWORD *)(a3 + 8) + 44LL)),
          v15);
        v17 = MmMapLockedPagesWithReservedMapping(*(PVOID *)(a1 + 5792), 0x6266744Eu, &TargetMdl, MmCached);
        ((void (__fastcall *)(PVOID, __int64, __int64 *, _QWORD, _QWORD))qword_1C007F258)(
          v17,
          a8 + v14,
          &v21,
          v15,
          *(_QWORD *)(a2 + 488));
        MmUnmapReservedMapping(*(PVOID *)(a1 + 5792), 0x6266744Eu, &TargetMdl);
        if ( (TargetMdl.MdlFlags & 0x20) != 0 )
          MmUnmapLockedPages(TargetMdl.MappedSystemVa, &TargetMdl);
        if ( !a7 )
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 5800));
        result = v15;
        v13 += v15;
        v21 += v15;
        v14 += v15;
        v15 = v16;
      }
      while ( v14 < Length );
    }
  }
  return result;
}
