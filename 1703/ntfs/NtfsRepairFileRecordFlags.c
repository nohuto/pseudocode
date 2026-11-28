/*
 * XREFs of NtfsRepairFileRecordFlags @ 0x1C01D9E7C
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C01DE8C8 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsRepairLogAddMsg @ 0x1C01DAE74 (NtfsRepairLogAddMsg.c)
 */

LARGE_INTEGER __fastcall NtfsRepairFileRecordFlags(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int16 a5,
        __int64 a6)
{
  __int64 v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // rdi
  LARGE_INTEGER result; // rax

  if ( *(_QWORD *)(a4 + 48) )
    v10 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
  else
    v10 = *(unsigned int *)(a2 + 8);
  v11 = *(_QWORD *)(a1 + 64);
  v12 = v10 << *(_BYTE *)(*(_QWORD *)(a2 + 88) + 484LL);
  *(LARGE_INTEGER *)(a3 + 8) = NtfsWriteLog(
                                 a1,
                                 *(_QWORD *)(v11 + 48),
                                 *(void **)(a4 + 16),
                                 0,
                                 0LL,
                                 0,
                                 2,
                                 (__int64 *)a3,
                                 *(_DWORD *)(a3 + 24),
                                 v12,
                                 0,
                                 0,
                                 *(_DWORD *)(v11 + 352));
  *(_WORD *)(a3 + 22) = a5;
  result = NtfsWriteLog(
             a1,
             *(_QWORD *)(v11 + 48),
             *(void **)(a4 + 16),
             2,
             (__int64 *)a3,
             *(_DWORD *)(a3 + 24),
             0,
             0LL,
             0,
             v12,
             0,
             0,
             *(_DWORD *)(v11 + 352));
  *(LARGE_INTEGER *)(a3 + 8) = result;
  if ( a6 )
  {
    *(_DWORD *)a6 |= 1u;
    *(_DWORD *)(a6 + 4) |= 3u;
    *(_DWORD *)(a6 + 8) |= 0x8000u;
    *(_DWORD *)(a6 + 12) |= 1u;
    *(_QWORD *)(a6 + 96) |= 0x40uLL;
    return (LARGE_INTEGER)NtfsRepairLogAddMsg(a6, 25006LL, L"%I64x", *(_QWORD *)(a2 + 8));
  }
  return result;
}
