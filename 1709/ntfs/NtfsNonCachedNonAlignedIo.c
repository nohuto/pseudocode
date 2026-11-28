/*
 * XREFs of NtfsNonCachedNonAlignedIo @ 0x1C003F910
 * Callers:
 *     NtfsCommonRead @ 0x1C000F2C0 (NtfsCommonRead.c)
 * Callees:
 *     NtfsNonCachedIo @ 0x1C0011780 (NtfsNonCachedIo.c)
 *     NtfsLockUserBuffer @ 0x1C0012C5C (NtfsLockUserBuffer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildAlignedMdl @ 0x1C003E810 (NtfsBuildAlignedMdl.c)
 */

__int64 __fastcall NtfsNonCachedNonAlignedIo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ULONG a5)
{
  int v9; // r15d
  __int64 v10; // r12
  __int64 v11; // r13
  _QWORD *v12; // rax
  __int64 v13; // rcx
  PVOID v14; // rax
  __int64 v15; // rdx
  unsigned int v16; // edi

  v9 = *(_DWORD *)(*(_QWORD *)(a3 + 176) + 356LL);
  NtfsLockUserBuffer(a1, a2, IoWriteAccess, *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL));
  NtfsBuildAlignedMdl(a1, a2, a3, a4, a5, v9, (_QWORD *)(*(_QWORD *)(a1 + 168) + 32LL));
  v10 = *(_QWORD *)(a2 + 8);
  v11 = *(_QWORD *)(a2 + 112);
  v12 = *(_QWORD **)(*(_QWORD *)(a1 + 168) + 32LL);
  if ( v12 )
  {
    *(_QWORD *)(a2 + 8) = *v12;
    v13 = **(_QWORD **)(*(_QWORD *)(a1 + 168) + 32LL);
    if ( (*(_BYTE *)(v13 + 10) & 5) != 0 )
      v14 = *(PVOID *)(v13 + 24);
    else
      v14 = MmMapLockedPagesSpecifyCache((PMDL)v13, 0, MmCached, 0LL, 0, 0x40000010u);
    *(_QWORD *)(a2 + 112) = v14;
  }
  v16 = NtfsNonCachedIo(a1, (_IRP *)a2, a3, (LARGE_INTEGER *)(a4 & -v9), (-v9 & (a4 + a5 + v9 - 1)) - (a4 & -v9), 0);
  if ( v16 != 259 )
  {
    *(_QWORD *)(a2 + 8) = v10;
    *(_QWORD *)(a2 + 112) = v11;
    if ( *(int *)(a2 + 48) >= 0 )
    {
      *(_QWORD *)(a2 + 56) = a5;
      LOBYTE(v15) = 1;
      KeFlushIoBuffers(*(_QWORD *)(a2 + 8), v15, 0LL);
    }
  }
  return v16;
}
