/*
 * XREFs of NtfsCheckForAvailableSpace @ 0x1C00165BC
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C0109548 (NtfsAllocateClustersPriv.c)
 *     NtfsPreAllocateClusters @ 0x1C010CC80 (NtfsPreAllocateClusters.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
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
  __int64 v16; // r8

  v9 = 0;
  if ( a4 + *(_QWORD *)(a1 + 144) <= *(_QWORD *)(a2 + 296) )
  {
    v10 = (struct _FAST_MUTEX *)(a2 + 784);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 784));
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6432));
    v11 = *(_QWORD *)(a2 + 6424);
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
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6432));
        KeReleaseGuardedMutex(v10);
        return v9;
      }
      v15 = *(_BYTE *)(a1 + 24);
      if ( v15 == 4 )
      {
        if ( *(_WORD *)a3 != 1797
          || (*(_DWORD *)(v14 + 16) & 2) != 0
          || a4 + v11 + v12 - (*(__int64 *)(a3 + 544) >> *(_BYTE *)(a2 + 480)) <= v13 )
        {
          goto LABEL_35;
        }
        if ( a5 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 262394LL);
          NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 262394LL);
        }
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_34;
        v16 = 262394LL;
      }
      else
      {
        if ( v15 == 13
          && *(_WORD *)a3 == 1797
          && a4 + v11 + v12 - (*(__int64 *)(a3 + 544) >> *(_BYTE *)(a2 + 480)) <= v13 )
        {
          goto LABEL_35;
        }
        if ( a5 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 262380LL);
          NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 262380LL);
        }
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_34;
        v16 = 262380LL;
      }
    }
    else
    {
      if ( a5 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 262359LL);
        NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 262359LL);
      }
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_34;
      v16 = 262359LL;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, v16);
LABEL_34:
    v9 = -1073741697;
    goto LABEL_35;
  }
  if ( a5 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 262314LL);
    NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 262314LL);
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 262314LL);
  return 3221225599LL;
}
