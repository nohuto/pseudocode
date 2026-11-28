/*
 * XREFs of NtfsPreAllocateClusters @ 0x1C010CC80
 * Callers:
 *     NtfsDefragFileInternal @ 0x1C00A3478 (NtfsDefragFileInternal.c)
 *     NtfsAddAllocation @ 0x1C0108BD0 (NtfsAddAllocation.c)
 *     NtfsExtendAllocationForTrim @ 0x1C01AEC6C (NtfsExtendAllocationForTrim.c)
 * Callees:
 *     NtfsCheckForAvailableSpace @ 0x1C00165BC (NtfsCheckForAvailableSpace.c)
 *     NtfsAreClustersUnprotected @ 0x1C0016830 (NtfsAreClustersUnprotected.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateBitmapRun @ 0x1C010AC2C (NtfsAllocateBitmapRun.c)
 *     NtfsRunIsClearOrSet @ 0x1C010D7C8 (NtfsRunIsClearOrSet.c)
 *     NtfsAddDelayedAllocation @ 0x1C013FDFC (NtfsAddDelayedAllocation.c)
 *     NtfsSetTPMap @ 0x1C01AFCA8 (NtfsSetTPMap.c)
 */

__int64 __fastcall NtfsPreAllocateClusters(
        __int64 a1,
        _QWORD *a2,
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
  __int64 v15; // rdx
  __int64 v16; // r8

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
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225859LL, 265450LL);
      ExRaiseStatus(-1073741437);
    }
    if ( v13 + a3 < a3 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 265455LL);
      ExRaiseStatus(-1073741437);
    }
    if ( (signed __int64)(v13 + a3) > a2[676] )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 265459LL);
      result = 3221225599LL;
      goto LABEL_3;
    }
    v15 = (unsigned int)NtfsCheckForAvailableSpace(a1, (__int64)a2, a8, v13, 0);
    if ( (_BYTE)NtfsStatusDebugFlags && (_DWORD)v15 )
      NtfsStatusTraceAndDebugInternal(0LL, v15, 265463LL);
    result = NtfsCheckForAvailableSpace(a1, (__int64)a2, a8, v13, 0);
    v14 = (_DWORD)result == 0;
    if ( (int)result >= 0 )
    {
      if ( (signed __int64)(v13 + a3) >= a2[36] && v13 != a4 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v16 = 265480LL;
          goto LABEL_38;
        }
        goto LABEL_39;
      }
      *(_DWORD *)(a1 + 4) |= 0x20000u;
      if ( !NtfsAreClustersUnprotected((__int64)a2, a3, v13) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v16 = 265491LL;
LABEL_38:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225505LL, v16);
        }
LABEL_39:
        result = 3221225505LL;
        goto LABEL_3;
      }
      result = NtfsRunIsClearOrSet(a1, 0, 0LL);
      v14 = (_DWORD)result == 0;
      if ( (int)result >= 0 )
      {
        if ( a2[1018] )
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
    NtfsAddDelayedAllocation(a1, a8, a7, v13, a3);
  else
    NtfsAllocateBitmapRun(a1, (__int64)a2, a3, v13, 0);
  if ( a5 )
    *a5 = v13;
  return 0LL;
}
