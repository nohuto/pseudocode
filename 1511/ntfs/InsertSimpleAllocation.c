/*
 * XREFs of InsertSimpleAllocation @ 0x1C00BA3E0
 * Callers:
 *     AddToIndex @ 0x1C00BA86C (AddToIndex.c)
 *     InsertWithBufferSplit @ 0x1C00F87A4 (InsertWithBufferSplit.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPinMappedData @ 0x1C00B7424 (NtfsPinMappedData.c)
 *     NtfsRestartInsertSimpleAllocation @ 0x1C00BA518 (NtfsRestartInsertSimpleAllocation.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 *     NtfsRestartDeleteSimpleAllocation @ 0x1C00F55D8 (NtfsRestartDeleteSimpleAllocation.c)
 */

__int64 __fastcall InsertSimpleAllocation(__int64 a1, __int64 a2, void *a3, __int64 a4, __int64 a5)
{
  int v8; // r15d
  __int64 v9; // rbx
  __int64 result; // rax
  __int64 v11; // [rsp+78h] [rbp-30h]

  v8 = a1;
  v11 = *(_QWORD *)(a4 + 8);
  v9 = *(_QWORD *)(a4 + 24);
  NtfsPinMappedData(
    a1,
    a2,
    (LARGE_INTEGER)(*(_QWORD *)(v11 + 16) << *(_BYTE *)(a2 + 677)),
    *(_DWORD *)(a2 + 672),
    (PVOID *)a4);
  NtfsRestartInsertSimpleAllocation(a3);
  result = NtfsWriteLog(
             v8,
             a2,
             *(_QWORD *)a4,
             14,
             v9,
             *(unsigned __int16 *)(v9 + 8),
             15,
             0LL,
             0,
             *(_QWORD *)(v11 + 16) << *(_BYTE *)(a2 + 677),
             0,
             (unsigned __int16)v9 - (unsigned __int16)v11,
             *(_DWORD *)(a2 + 672));
  *(_QWORD *)(v11 + 8) = result;
  if ( a5 )
  {
    *(_DWORD *)a5 = *(_DWORD *)(a2 + 652);
    *(_DWORD *)(a5 + 4) = *(_DWORD *)(a4 + 24) - *(_DWORD *)(a4 + 8);
    *(_QWORD *)(a5 + 8) = *(_QWORD *)(*(_QWORD *)(a4 + 8) + 8LL);
    result = *(_QWORD *)(a4 + 8);
    *(_QWORD *)(a5 + 16) = *(_QWORD *)(result + 16);
  }
  return result;
}
