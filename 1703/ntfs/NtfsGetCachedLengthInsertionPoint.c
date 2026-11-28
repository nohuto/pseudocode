/*
 * XREFs of NtfsGetCachedLengthInsertionPoint @ 0x1C0105E4C
 * Callers:
 *     NtfsInsertCachedRun @ 0x1C0105910 (NtfsInsertCachedRun.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGrowCachedRuns @ 0x1C01051F0 (NtfsGrowCachedRuns.c)
 *     NtfsDeleteCachedRun @ 0x1C01056C4 (NtfsDeleteCachedRun.c)
 *     NtfsPositionCachedLcnByLength @ 0x1C0105F14 (NtfsPositionCachedLcnByLength.c)
 */

__int64 __fastcall NtfsGetCachedLengthInsertionPoint(__int64 a1, _WORD *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  int v7; // esi
  unsigned __int16 v9; // r8
  unsigned __int16 v11; // r8
  unsigned __int16 v12; // dx
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int16 v15; // [rsp+68h] [rbp+10h] BYREF
  __int64 v16; // [rsp+70h] [rbp+18h] BYREF

  v16 = a3;
  v4 = (__int64)(a2 + 2480);
  v7 = (int)a2;
  if ( a2[2507] != a2[2506] || a2[2509] || NtfsGrowCachedRuns(a1, (__int64)(a2 + 2480)) )
  {
LABEL_2:
    if ( (unsigned __int8)NtfsPositionCachedLcnByLength(v7, a4, (unsigned int)&v16, 0, 1, (__int64)&v15) )
    {
      v9 = v15;
      if ( *(_QWORD *)(*(_QWORD *)v4 + 24LL * *(unsigned __int16 *)(*(_QWORD *)(v4 + 8) + 2LL * v15)) < a3 )
        return (unsigned __int16)(v15 + 1);
    }
    else
    {
      return v15;
    }
    return v9;
  }
  else
  {
    if ( !*(_WORD *)(v4 + 54) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 275262LL);
      ExRaiseStatus(-1073741670);
    }
    v11 = *(_WORD *)(v4 + 60);
    v12 = 0;
    v15 = 0;
    if ( v11 )
    {
      while ( v12 < a4 - 1 )
      {
        if ( *(_WORD *)(*(_QWORD *)(v4 + 16) + 2LL * v12) > *(_WORD *)(v4 + 50) )
        {
          v13 = v12 + 1LL;
          if ( !v13 )
            return 0xFFFFLL;
          NtfsPositionCachedLcnByLength(v7, v13, 0, 0, 1, (__int64)&v15);
          NtfsDeleteCachedRun(v14, v4, *(_WORD *)(*(_QWORD *)(v4 + 8) + 2LL * v15), v15);
          goto LABEL_2;
        }
        v15 = ++v12;
        if ( v12 >= v11 )
          return 0xFFFFLL;
      }
    }
    return 0xFFFFLL;
  }
}
