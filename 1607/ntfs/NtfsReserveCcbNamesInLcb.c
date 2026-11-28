/*
 * XREFs of NtfsReserveCcbNamesInLcb @ 0x1C00F2BB8
 * Callers:
 *     NtfsMoveLcb @ 0x1C00F07CC (NtfsMoveLcb.c)
 *     NtfsRenameLcb @ 0x1C00F2A14 (NtfsRenameLcb.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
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
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 2243698LL);
          ExRaiseStatus(-1073741437);
        }
      }
      else
      {
        v11 = *(unsigned __int16 *)(v5 + 32);
        v12 = v11 + a4;
        if ( v11 + a4 < v11 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 2243704LL);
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
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 2243718LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2243718LL);
        }
        memmove(PoolWithTag, *(const void **)(v5 + 24), *(unsigned __int16 *)(v5 + 16));
        if ( (*(_DWORD *)(v5 + 4) & 0x4000) != 0 )
          ExFreePoolWithTag(*(PVOID *)(v5 + 24), 0);
        *(_QWORD *)(v5 + 24) = v14;
        *(_WORD *)(v5 + 18) = v12;
        _InterlockedOr((volatile signed __int32 *)(v5 + 4), 0x4000u);
      }
    }
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 96LL) + 8LL));
}
