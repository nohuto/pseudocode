/*
 * XREFs of NtfsPreAllocateClusters @ 0x1C00D9590
 * Callers:
 *     NtfsDefragFileInternal @ 0x1C009B254 (NtfsDefragFileInternal.c)
 *     NtfsAddAllocation @ 0x1C00DFC48 (NtfsAddAllocation.c)
 *     NtfsExtendAllocationForTrim @ 0x1C019B580 (NtfsExtendAllocationForTrim.c)
 * Callees:
 *     NtfsCheckForAvailableSpace @ 0x1C00124DC (NtfsCheckForAvailableSpace.c)
 *     NtfsAreClustersUnprotected @ 0x1C0012750 (NtfsAreClustersUnprotected.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddDelayedAllocation @ 0x1C00AC1D4 (NtfsAddDelayedAllocation.c)
 *     NtfsAllocateBitmapRun @ 0x1C00D61AC (NtfsAllocateBitmapRun.c)
 *     NtfsRunIsClearOrSet @ 0x1C00D9754 (NtfsRunIsClearOrSet.c)
 *     NtfsSetTPMap @ 0x1C019CBA8 (NtfsSetTPMap.c)
 */

__int64 __fastcall NtfsPreAllocateClusters(
        __int64 a1,
        _QWORD *a2,
        unsigned __int64 a3,
        __int64 a4,
        __int64 *a5,
        char a6,
        LONGLONG a7,
        __int64 a8)
{
  __int64 result; // rax
  __int64 v13; // rbx
  bool v14; // zf
  unsigned __int32 v15; // edx
  __int64 v16; // r8
  int v17; // [rsp+20h] [rbp-28h]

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
      goto LABEL_5;
    if ( v13 == a4 )
      break;
    if ( v13 - a4 > 16 )
      v13 += (v13 - a4) / -2;
    else
      v13 = a4;
LABEL_5:
    if ( v13 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000183, 265223LL);
      ExRaiseStatus(-1073741437);
    }
    if ( v13 + a3 < a3 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 265228LL);
      ExRaiseStatus(-1073741437);
    }
    if ( (signed __int64)(v13 + a3) > a2[684] )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, 265232LL);
      result = 3221225599LL;
      goto LABEL_3;
    }
    v15 = NtfsCheckForAvailableSpace(a1, (__int64)a2, a8, v13, 0);
    if ( NtfsStatusDebugFlags && v15 )
      NtfsStatusTraceAndDebugInternal(0LL, v15, 265236LL);
    result = NtfsCheckForAvailableSpace(a1, (__int64)a2, a8, v13, 0);
    v14 = (_DWORD)result == 0;
    if ( (int)result >= 0 )
    {
      if ( (signed __int64)(v13 + a3) >= a2[36] && v13 != a4 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v16 = 265253LL;
          goto LABEL_38;
        }
        goto LABEL_39;
      }
      *(_DWORD *)(a1 + 4) |= 0x20000u;
      if ( !NtfsAreClustersUnprotected((__int64)a2, a3, v13) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v16 = 265264LL;
LABEL_38:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000021, v16);
        }
LABEL_39:
        result = 3221225505LL;
        goto LABEL_3;
      }
      LOBYTE(v17) = 0;
      result = NtfsRunIsClearOrSet(a1, (_DWORD)a2, a3, v13, v17, 0LL);
      v14 = (_DWORD)result == 0;
      if ( (int)result >= 0 )
      {
        if ( a2[1026] )
          result = NtfsSetTPMap(a1, a3, v13, 1LL);
        v14 = (_DWORD)result == 0;
        if ( (int)result >= 0 )
          goto LABEL_16;
      }
    }
  }
  if ( (int)result < 0 )
    return result;
LABEL_16:
  if ( a6 )
    NtfsAddDelayedAllocation((_QWORD *)a1, a8, a7, v13, a3);
  else
    NtfsAllocateBitmapRun(a1, (__int64)a2, a3, v13, 0);
  if ( a5 )
    *a5 = v13;
  return 0LL;
}
