/*
 * XREFs of NtfsCheckForAvailableSpace @ 0x1C00124DC
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C00D40DC (NtfsAllocateClustersPriv.c)
 *     NtfsPreAllocateClusters @ 0x1C00D9590 (NtfsPreAllocateClusters.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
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
  if ( a4 + *(_QWORD *)(a1 + 144) <= *(_QWORD *)(a2 + 296) )
  {
    v10 = (struct _FAST_MUTEX *)(a2 + 784);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 784));
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6496));
    v11 = *(_QWORD *)(a2 + 6488);
    v12 = *(_QWORD *)(a2 + 320);
    v13 = *(_QWORD *)(a2 + 296);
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
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6496));
        KeReleaseGuardedMutex(v10);
        return v9;
      }
      v15 = *(_BYTE *)(a1 + 24);
      if ( v15 == 4 )
      {
        if ( *(_WORD *)a3 != 1797
          || (*(_DWORD *)(v14 + 16) & 2) != 0
          || a4 + v11 + v12 - (*(__int64 *)(a3 + 536) >> *(_BYTE *)(a2 + 480)) <= v13 )
        {
          goto LABEL_35;
        }
        v19 = NtfsStatusDebugFlags;
        if ( a5 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 262393LL);
          v19 = NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 262393LL);
        }
        if ( !v19 )
          goto LABEL_34;
        v17 = 262393LL;
      }
      else
      {
        if ( v15 == 13
          && *(_WORD *)a3 == 1797
          && a4 + v11 + v12 - (*(__int64 *)(a3 + 536) >> *(_BYTE *)(a2 + 480)) <= v13 )
        {
          goto LABEL_35;
        }
        v18 = NtfsStatusDebugFlags;
        if ( a5 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 262379LL);
          v18 = NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 262379LL);
        }
        if ( !v18 )
          goto LABEL_34;
        v17 = 262379LL;
      }
    }
    else
    {
      v16 = NtfsStatusDebugFlags;
      if ( a5 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 262358LL);
        v16 = NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 262358LL);
      }
      if ( !v16 )
        goto LABEL_34;
      v17 = 262358LL;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, v17);
LABEL_34:
    v9 = -1073741697;
    goto LABEL_35;
  }
  if ( a5 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 262313LL);
    NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 262313LL);
    __debugbreak();
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 262313LL);
  return 3221225599LL;
}
