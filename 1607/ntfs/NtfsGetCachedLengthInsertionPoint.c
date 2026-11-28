/*
 * XREFs of NtfsGetCachedLengthInsertionPoint @ 0x1C00E2248
 * Callers:
 *     NtfsInsertCachedRun @ 0x1C00E2540 (NtfsInsertCachedRun.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteCachedRun @ 0x1C00E230C (NtfsDeleteCachedRun.c)
 *     NtfsPositionCachedLcnByLength @ 0x1C00E295C (NtfsPositionCachedLcnByLength.c)
 *     NtfsGrowCachedRuns @ 0x1C01279B0 (NtfsGrowCachedRuns.c)
 */

__int64 __fastcall NtfsGetCachedLengthInsertionPoint(__int64 a1, _WORD *a2, __int64 a3, __int64 a4)
{
  _WORD *v4; // rbx
  int v7; // esi
  unsigned __int16 v9; // r8
  unsigned __int16 v11; // r8
  unsigned __int16 v12; // dx
  int v13; // edx
  __int64 v14; // rcx
  unsigned __int16 v15; // [rsp+68h] [rbp+10h] BYREF
  __int64 v16; // [rsp+70h] [rbp+18h] BYREF

  v16 = a3;
  v4 = a2 + 2456;
  v7 = (int)a2;
  if ( a2[2483] != a2[2482] || a2[2485] || (unsigned __int8)NtfsGrowCachedRuns(a1, a2 + 2456) )
  {
LABEL_2:
    if ( (unsigned __int8)NtfsPositionCachedLcnByLength(v7, a4, (unsigned int)&v16, 0, 1, (__int64)&v15) )
    {
      v9 = v15;
      if ( *(_QWORD *)(*(_QWORD *)v4 + 24LL * *(unsigned __int16 *)(*((_QWORD *)v4 + 1) + 2LL * v15)) < a3 )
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
    if ( !v4[27] )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 275231LL);
      ExRaiseStatus(-1073741670);
    }
    v11 = v4[30];
    v12 = 0;
    v15 = 0;
    if ( v11 )
    {
      while ( v12 < a4 - 1 )
      {
        if ( *(_WORD *)(*((_QWORD *)v4 + 2) + 2LL * v12) > v4[25] )
        {
          v13 = v12 + 1;
          if ( !v13 )
            return 0xFFFFLL;
          NtfsPositionCachedLcnByLength(v7, v13, 0, 0, 1, (__int64)&v15);
          NtfsDeleteCachedRun(v14, v4, *(unsigned __int16 *)(*((_QWORD *)v4 + 1) + 2LL * v15));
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
