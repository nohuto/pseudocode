/*
 * XREFs of NtfsPreAllocateClusters @ 0x1C00E6D84
 * Callers:
 *     NtfsDefragFileInternal @ 0x1C0094230 (NtfsDefragFileInternal.c)
 *     NtfsAddAllocation @ 0x1C00E2CC4 (NtfsAddAllocation.c)
 *     NtfsExtendAllocationForTrim @ 0x1C017B884 (NtfsExtendAllocationForTrim.c)
 * Callees:
 *     NtfsAreClustersUnprotected @ 0x1C00107FC (NtfsAreClustersUnprotected.c)
 *     NtfsCheckForAvailableSpace @ 0x1C001084C (NtfsCheckForAvailableSpace.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddDelayedAllocation @ 0x1C0096000 (NtfsAddDelayedAllocation.c)
 *     NtfsAllocateBitmapRun @ 0x1C00E6248 (NtfsAllocateBitmapRun.c)
 *     NtfsRunIsClearOrSet @ 0x1C00E6F3C (NtfsRunIsClearOrSet.c)
 *     NtfsSetTPMap @ 0x1C017D2F0 (NtfsSetTPMap.c)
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
  signed __int64 v15; // rbp
  unsigned __int32 v16; // edx
  __int64 v17; // r8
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
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000183, 265207LL);
      ExRaiseStatus(-1073741437);
    }
    v15 = v13 + a3;
    if ( v13 + a3 < a3 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 265212LL);
      ExRaiseStatus(-1073741437);
    }
    if ( v15 > a2[678] )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, 265216LL);
      result = 3221225599LL;
      goto LABEL_3;
    }
    v16 = NtfsCheckForAvailableSpace(a1, (__int64)a2, a8, v13, 0);
    if ( NtfsStatusDebugFlags && v16 )
      NtfsStatusTraceAndDebugInternal(0LL, v16, 265220LL);
    result = NtfsCheckForAvailableSpace(a1, (__int64)a2, a8, v13, 0);
    v14 = (_DWORD)result == 0;
    if ( (int)result >= 0 )
    {
      if ( v15 >= a2[36] && v13 != a4 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v17 = 265237LL;
          goto LABEL_37;
        }
        goto LABEL_38;
      }
      *(_DWORD *)(a1 + 4) |= 0x20000u;
      if ( !NtfsAreClustersUnprotected((__int64)a2, a3, v13) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v17 = 265248LL;
LABEL_37:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000021, v17);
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
        if ( a2[1018] )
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
    NtfsAddDelayedAllocation((_QWORD *)a1, a8, a7, v13, a3);
  else
    NtfsAllocateBitmapRun(a1, a2, a3, v13, 0);
  if ( a5 )
    *a5 = v13;
  return 0LL;
}
