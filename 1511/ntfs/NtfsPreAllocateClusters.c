/*
 * XREFs of NtfsPreAllocateClusters @ 0x1C00AF358
 * Callers:
 *     NtfsDefragFileInternal @ 0x1C00A10DC (NtfsDefragFileInternal.c)
 *     NtfsAddAllocation @ 0x1C00B2C30 (NtfsAddAllocation.c)
 *     NtfsExtendAllocationForTrim @ 0x1C01860D8 (NtfsExtendAllocationForTrim.c)
 * Callees:
 *     NtfsCheckForAvailableSpace @ 0x1C000AE90 (NtfsCheckForAvailableSpace.c)
 *     NtfsAreClustersUnprotected @ 0x1C000B1CC (NtfsAreClustersUnprotected.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRunIsClearOrSet @ 0x1C00AF510 (NtfsRunIsClearOrSet.c)
 *     NtfsAllocateBitmapRun @ 0x1C00B0B20 (NtfsAllocateBitmapRun.c)
 *     NtfsAddDelayedAllocation @ 0x1C0102A14 (NtfsAddDelayedAllocation.c)
 *     NtfsSetTPMap @ 0x1C0187688 (NtfsSetTPMap.c)
 */

__int64 __fastcall NtfsPreAllocateClusters(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        __int64 *a5,
        char a6,
        __int64 a7,
        __int64 a8)
{
  __int64 result; // rax
  __int64 v13; // rbx
  bool v14; // zf
  signed __int64 v15; // rbp
  NTSTATUS v16; // edx
  int v17; // r8d
  int v18; // [rsp+20h] [rbp-28h]

  result = 0LL;
  if ( a5 )
    v13 = *a5;
  else
    v13 = a4;
LABEL_3:
  v14 = (_DWORD)result == 0;
  while ( 1 )
  {
    if ( v14 )
      goto LABEL_8;
    if ( v13 == a4 )
      break;
    if ( v13 - a4 > 16 )
      v13 += (v13 - a4) / -2;
    else
      v13 = a4;
LABEL_8:
    if ( v13 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741437, 265205);
      ExRaiseStatus(-1073741437);
    }
    v15 = v13 + a3;
    if ( v13 + a3 < a3 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741437, 265210);
      ExRaiseStatus(-1073741437);
    }
    if ( v15 > *(_QWORD *)(a2 + 5416) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741697, 265214);
      result = 3221225599LL;
      goto LABEL_3;
    }
    v16 = NtfsCheckForAvailableSpace(a1, a2, a8, v13, 0);
    if ( (_BYTE)NtfsStatusDebugFlags && v16 )
      NtfsStatusTraceAndDebugInternal(0LL, v16, 265218);
    result = NtfsCheckForAvailableSpace(a1, a2, a8, v13, 0);
    v14 = (_DWORD)result == 0;
    if ( (int)result >= 0 )
    {
      if ( v15 >= *(_QWORD *)(a2 + 280) && v13 != a4 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v17 = 265235;
          goto LABEL_37;
        }
        goto LABEL_38;
      }
      *(_DWORD *)(a1 + 4) |= 0x20000u;
      if ( !NtfsAreClustersUnprotected((BASE_MCB *)a2, a3, v13) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v17 = 265246;
LABEL_37:
          NtfsStatusTraceAndDebugInternal(0LL, -1073741791, v17);
        }
LABEL_38:
        result = 3221225505LL;
        goto LABEL_3;
      }
      LOBYTE(v18) = 0;
      result = NtfsRunIsClearOrSet(a1, v18, 0LL);
      v14 = (_DWORD)result == 0;
      if ( (int)result >= 0 )
      {
        if ( *(_QWORD *)(a2 + 8120) )
          result = NtfsSetTPMap(a1, a3, v13, 1LL);
        v14 = (_DWORD)result == 0;
        if ( (int)result >= 0 )
          goto LABEL_19;
      }
    }
  }
  if ( (int)result < 0 )
    return result;
LABEL_19:
  if ( a6 )
    NtfsAddDelayedAllocation(a1);
  else
    NtfsAllocateBitmapRun(a1, a2, a3, v13, 0);
  if ( a5 )
    *a5 = v13;
  return 0LL;
}
