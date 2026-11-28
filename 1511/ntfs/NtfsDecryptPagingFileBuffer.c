/*
 * XREFs of NtfsDecryptPagingFileBuffer @ 0x1C0039948
 * Callers:
 *     NtfsPagingFileIo @ 0x1C0024428 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C0039F28 (NtfsPagingFileIoWithNoAllocation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall NtfsDecryptPagingFileBuffer(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ULONG Length)
{
  ULONG v5; // ebx
  PVOID v9; // rcx
  PVOID v10; // rax
  __int64 result; // rax
  ULONG v12; // edi
  PVOID v13; // rax
  struct _MDL TargetMdl; // [rsp+30h] [rbp-40h] BYREF
  __int64 v15; // [rsp+B8h] [rbp+48h] BYREF

  v15 = a4;
  v5 = 0;
  if ( (*(_BYTE *)(a3 + 10) & 5) != 0 )
  {
    v9 = *(PVOID *)(a3 + 24);
  }
  else
  {
    v10 = MmMapLockedPagesSpecifyCache((PMDL)a3, 0, MmCached, 0LL, 0, 0x40000020u);
    a4 = v15;
    v9 = v10;
  }
  if ( v9 )
    return ((__int64 (__fastcall *)(PVOID, __int64 *, _QWORD, _QWORD))qword_1C0073FD0)(
             v9,
             &v15,
             Length,
             *(_QWORD *)(a2 + 488));
  TargetMdl.Next = 0LL;
  *(_DWORD *)&TargetMdl.Size = 56;
  TargetMdl.StartVa = 0LL;
  result = a4 / 4096;
  *(_QWORD *)&TargetMdl.ByteCount = 4096LL;
  v12 = 4096 - a4 % 4096;
  if ( Length < v12 )
    v12 = Length;
  if ( Length )
  {
    do
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 5744));
      IoBuildPartialMdl((PMDL)a3, &TargetMdl, (PVOID)(*(_QWORD *)(a3 + 32) + v5 + *(_DWORD *)(a3 + 44)), v12);
      v13 = MmMapLockedPagesWithReservedMapping(*(PVOID *)(a1 + 5736), 0x6266744Eu, &TargetMdl, MmCached);
      ((void (__fastcall *)(PVOID, __int64 *, _QWORD, _QWORD))qword_1C0073FD0)(v13, &v15, v12, *(_QWORD *)(a2 + 488));
      MmUnmapReservedMapping(*(PVOID *)(a1 + 5736), 0x6266744Eu, &TargetMdl);
      if ( (TargetMdl.MdlFlags & 0x20) != 0 )
        MmUnmapLockedPages(TargetMdl.MappedSystemVa, &TargetMdl);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 5744));
      v5 += v12;
      result = v12;
      v15 += v12;
      v12 = 4096;
      if ( Length < 0x1000 )
        v12 = Length;
    }
    while ( v5 < Length );
  }
  return result;
}
