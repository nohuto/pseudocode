/*
 * XREFs of InsertSimpleAllocation @ 0x1C00E0370
 * Callers:
 *     InsertWithBufferSplit @ 0x1C00A6FE4 (InsertWithBufferSplit.c)
 *     AddToIndex @ 0x1C00E07F8 (AddToIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsPinMappedData @ 0x1C00DD87C (NtfsPinMappedData.c)
 *     NtfsRestartInsertSimpleAllocation @ 0x1C00E04AC (NtfsRestartInsertSimpleAllocation.c)
 *     NtfsRestartDeleteSimpleAllocation @ 0x1C00E2968 (NtfsRestartDeleteSimpleAllocation.c)
 */

LARGE_INTEGER __fastcall InsertSimpleAllocation(__int64 a1, __int64 a2, void *a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rbx
  LARGE_INTEGER result; // rax
  LARGE_INTEGER *v11; // [rsp+78h] [rbp-30h]

  v11 = *(LARGE_INTEGER **)(a4 + 8);
  v9 = *(_QWORD *)(a4 + 24);
  NtfsPinMappedData(
    a1,
    a2,
    (LARGE_INTEGER)(v11[2].QuadPart << *(_BYTE *)(a2 + 677)),
    *(_DWORD *)(a2 + 672),
    (PVOID *)a4);
  NtfsRestartInsertSimpleAllocation(a3);
  result = NtfsWriteLog(
             a1,
             a2,
             *(void **)a4,
             14,
             (__int64 *)v9,
             *(unsigned __int16 *)(v9 + 8),
             15,
             0LL,
             0,
             v11[2].QuadPart << *(_BYTE *)(a2 + 677),
             0,
             (unsigned __int16)v9 - (unsigned __int16)v11,
             *(_DWORD *)(a2 + 672));
  v11[1] = result;
  if ( a5 )
  {
    *(_DWORD *)a5 = *(_DWORD *)(a2 + 652);
    *(_DWORD *)(a5 + 4) = *(_DWORD *)(a4 + 24) - *(_DWORD *)(a4 + 8);
    *(_QWORD *)(a5 + 8) = *(_QWORD *)(*(_QWORD *)(a4 + 8) + 8LL);
    result = *(LARGE_INTEGER *)(a4 + 8);
    *(_QWORD *)(a5 + 16) = *(_QWORD *)(result.QuadPart + 16);
  }
  return result;
}
