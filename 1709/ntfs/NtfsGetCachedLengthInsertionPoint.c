/*
 * XREFs of NtfsGetCachedLengthInsertionPoint @ 0x1C010F8A8
 * Callers:
 *     NtfsInsertCachedRun @ 0x1C010D320 (NtfsInsertCachedRun.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPositionCachedLcnByLength @ 0x1C010CF10 (NtfsPositionCachedLcnByLength.c)
 *     NtfsDeleteCachedRun @ 0x1C010F818 (NtfsDeleteCachedRun.c)
 *     NtfsGrowCachedRuns @ 0x1C0149B18 (NtfsGrowCachedRuns.c)
 */

__int64 __fastcall NtfsGetCachedLengthInsertionPoint(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 v8; // r8
  unsigned __int16 v10; // r8
  unsigned __int16 v11; // dx
  __int64 v12; // rcx
  unsigned __int16 v13; // [rsp+68h] [rbp+10h] BYREF
  __int64 v14; // [rsp+70h] [rbp+18h] BYREF

  v14 = a3;
  if ( *(_WORD *)(a2 + 54) != *(_WORD *)(a2 + 52) || *(_WORD *)(a2 + 58) || (unsigned __int8)NtfsGrowCachedRuns() )
  {
LABEL_2:
    if ( NtfsPositionCachedLcnByLength((__int64 *)a2, a4, &v14, 0LL, 1, &v13) )
    {
      v8 = v13;
      if ( *(_QWORD *)(*(_QWORD *)a2 + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a2 + 8) + 2LL * v13)) < a3 )
        return (unsigned __int16)(v13 + 1);
    }
    else
    {
      return v13;
    }
    return v8;
  }
  else
  {
    if ( !*(_WORD *)(a2 + 54) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 275828LL);
      ExRaiseStatus(-1073741670);
    }
    v10 = *(_WORD *)(a2 + 60);
    v11 = 0;
    v13 = 0;
    if ( v10 )
    {
      while ( v11 < a4 - 1 )
      {
        if ( *(_WORD *)(*(_QWORD *)(a2 + 16) + 2LL * v11) > *(_WORD *)(a2 + 50) )
        {
          NtfsPositionCachedLcnByLength((__int64 *)a2, (unsigned int)v11 + 1, 0LL, 0LL, 1, &v13);
          NtfsDeleteCachedRun(v12, a2, *(_WORD *)(*(_QWORD *)(a2 + 8) + 2LL * v13), v13);
          goto LABEL_2;
        }
        v13 = ++v11;
        if ( v11 >= v10 )
          return 0xFFFFLL;
      }
    }
    return 0xFFFFLL;
  }
}
