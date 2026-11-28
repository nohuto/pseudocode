/*
 * XREFs of NtfsReserveCcbNamesInLcb @ 0x1C00F1724
 * Callers:
 *     NtfsMoveLcb @ 0x1C00F0B3C (NtfsMoveLcb.c)
 *     NtfsRenameLcb @ 0x1C00F1580 (NtfsRenameLcb.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsReserveCcbNamesInLcb(__int64 a1, __int64 a2, unsigned int *a3, int a4)
{
  __int64 v5; // rbx
  __int64 v9; // rbx
  _QWORD *v10; // rbx
  unsigned int v11; // eax
  unsigned int v12; // edi
  PVOID PoolWithTag; // rax
  PVOID v14; // rbp

  v5 = 0LL;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 96LL) + 8LL));
  while ( 1 )
  {
    if ( v5 )
    {
      v9 = *(_QWORD *)(v5 + 56);
      if ( v9 == a2 + 144 )
        break;
      v5 = v9 - 56;
    }
    else
    {
      v10 = (_QWORD *)(a2 + 144);
      if ( (_QWORD *)*v10 == v10 )
        break;
      v5 = *v10 - 56LL;
    }
    if ( !v5 )
      break;
    if ( (*(_DWORD *)(v5 + 4) & 0x80008) == 0 )
    {
      if ( a3 )
      {
        v12 = *a3 + a4;
        if ( v12 < *a3 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741437, 2243387);
          ExRaiseStatus(-1073741437);
        }
      }
      else
      {
        v11 = *(unsigned __int16 *)(v5 + 32);
        v12 = v11 + a4;
        if ( v11 + a4 < v11 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741437, 2243393);
          ExRaiseStatus(-1073741437);
        }
      }
      if ( *(unsigned __int16 *)(v5 + 18) < v12 )
      {
        PoolWithTag = ExAllocatePoolWithTag(PagedPool, v12, 0x7346744Eu);
        v14 = PoolWithTag;
        if ( !PoolWithTag )
        {
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 72) + 40LL) + 96LL) + 8LL));
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741670, 2243407);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2243407LL);
        }
        memmove(PoolWithTag, *(const void **)(v5 + 24), *(unsigned __int16 *)(v5 + 16));
        if ( (*(_DWORD *)(v5 + 4) & 0x4000) != 0 )
          ExFreePoolWithTag(*(PVOID *)(v5 + 24), 0);
        *(_DWORD *)(v5 + 4) |= 0x4000u;
        *(_QWORD *)(v5 + 24) = v14;
        *(_WORD *)(v5 + 18) = v12;
      }
    }
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 96LL) + 8LL));
}
