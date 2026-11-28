/*
 * XREFs of NtfsReserveCcbNamesInLcb @ 0x1C00E8808
 * Callers:
 *     NtfsRenameLcb @ 0x1C00E8A6C (NtfsRenameLcb.c)
 *     NtfsMoveLcb @ 0x1C010CC1C (NtfsMoveLcb.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 */

void __fastcall NtfsReserveCcbNamesInLcb(__int64 a1, __int64 a2, _DWORD *a3, int a4)
{
  _QWORD *v5; // rbx
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  unsigned int v11; // ecx
  unsigned int v12; // edi
  PVOID PoolWithTag; // rax
  PVOID v14; // rbp

  v5 = 0LL;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 96LL) + 8LL));
  while ( 1 )
  {
    v9 = (_QWORD *)(a2 + 144);
    v10 = (_QWORD *)(v5 ? v5[7] : *v9);
    if ( v10 == v9 )
      break;
    v5 = v10 - 7;
    if ( !v5 )
      break;
    if ( (*((_DWORD *)v5 + 1) & 0x80008) == 0 )
    {
      if ( a3 )
      {
        if ( (unsigned int)(*a3 + a4) < *a3 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 2243942LL);
          ExRaiseStatus(-1073741437);
        }
        v12 = *a3 + a4;
      }
      else
      {
        v11 = *((unsigned __int16 *)v5 + 16);
        if ( v11 + a4 < v11 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 2243948LL);
          ExRaiseStatus(-1073741437);
        }
        v12 = v11 + a4;
      }
      if ( *((unsigned __int16 *)v5 + 9) < v12 )
      {
        PoolWithTag = ExAllocatePoolWithTag(PagedPool, v12, 0x7346744Eu);
        v14 = PoolWithTag;
        if ( !PoolWithTag )
        {
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v5[9] + 40LL) + 96LL) + 8LL));
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 2243962LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2243962LL);
        }
        memmove(PoolWithTag, (const void *)v5[3], *((unsigned __int16 *)v5 + 8));
        if ( (*((_DWORD *)v5 + 1) & 0x4000) != 0 )
          ExFreePoolWithTag((PVOID)v5[3], 0);
        v5[3] = v14;
        *((_WORD *)v5 + 9) = v12;
        _InterlockedOr((volatile signed __int32 *)v5 + 1, 0x4000u);
      }
    }
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 96LL) + 8LL));
}
