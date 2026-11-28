/*
 * XREFs of NtfsCheckForAvailableSpace @ 0x1C000AE90
 * Callers:
 *     NtfsPreAllocateClusters @ 0x1C00AF358 (NtfsPreAllocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C00AF830 (NtfsAllocateClustersPriv.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCheckForAvailableSpace(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  unsigned int v9; // ebx
  struct _FAST_MUTEX *v10; // r12
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r10
  __int64 v14; // r8
  char v15; // al
  char v16; // al
  __int64 v17; // r8
  char v18; // al
  char v19; // al

  v9 = 0;
  if ( a4 + *(_QWORD *)(a1 + 144) <= *(_QWORD *)(a2 + 288) )
  {
    v10 = (struct _FAST_MUTEX *)(a2 + 728);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 728));
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6440));
    v11 = *(_QWORD *)(a2 + 6432);
    v12 = *(_QWORD *)(a2 + 312);
    v13 = *(_QWORD *)(a2 + 288);
    if ( a4 + v12 + v11 <= v13 )
      goto LABEL_35;
    if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
      goto LABEL_35;
    v14 = *(_QWORD *)(a1 + 72);
    if ( !v14 )
      goto LABEL_35;
    if ( a3 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x8000) != 0 )
      {
LABEL_35:
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6440));
        KeReleaseGuardedMutex(v10);
        return v9;
      }
      v15 = *(_BYTE *)(a1 + 24);
      if ( v15 == 4 )
      {
        if ( *(_WORD *)a3 != 1797
          || (*(_DWORD *)(v14 + 16) & 2) != 0
          || a4 + v11 + v12 - (*(__int64 *)(a3 + 536) >> *(_BYTE *)(a2 + 472)) <= v13 )
        {
          goto LABEL_35;
        }
        v19 = NtfsStatusDebugFlags;
        if ( a5 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 262391LL);
          v19 = NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 262391LL);
        }
        if ( !v19 )
          goto LABEL_34;
        v17 = 262391LL;
      }
      else
      {
        if ( v15 == 13
          && *(_WORD *)a3 == 1797
          && a4 + v11 + v12 - (*(__int64 *)(a3 + 536) >> *(_BYTE *)(a2 + 472)) <= v13 )
        {
          goto LABEL_35;
        }
        v18 = NtfsStatusDebugFlags;
        if ( a5 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 262377LL);
          v18 = NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 262377LL);
        }
        if ( !v18 )
          goto LABEL_34;
        v17 = 262377LL;
      }
    }
    else
    {
      v16 = NtfsStatusDebugFlags;
      if ( a5 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 262356LL);
        v16 = NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 262356LL);
      }
      if ( !v16 )
        goto LABEL_34;
      v17 = 262356LL;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, v17);
LABEL_34:
    v9 = -1073741697;
    goto LABEL_35;
  }
  if ( a5 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 262311LL);
    NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 262311LL);
    __debugbreak();
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 262311LL);
  return 3221225599LL;
}
