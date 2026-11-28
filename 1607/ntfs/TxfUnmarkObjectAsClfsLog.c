/*
 * XREFs of TxfUnmarkObjectAsClfsLog @ 0x1C01D5864
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsMarkHandle @ 0x1C0142848 (NtfsMarkHandle.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C000516C (NtfsGetNextChildScb.c)
 */

void __fastcall TxfUnmarkObjectAsClfsLog(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  _QWORD *v4; // rcx
  __int64 v5; // rbx
  _QWORD *v6; // rbx
  __int64 v7; // rcx
  _QWORD *NextChildScb; // rax
  int v9; // r10d

  v3 = *(_QWORD *)(a1 + 168);
  _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFFEFF);
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 96) + 8LL));
  v4 = (_QWORD *)(a1 + 464);
  if ( (_QWORD *)*v4 == v4 )
  {
LABEL_7:
    v5 = 0LL;
  }
  else
  {
    v5 = *v4 - 40LL;
    if ( *v4 != 40LL )
    {
      do
      {
        if ( (*(_DWORD *)(v5 + 4) & 0x100) != 0 )
          break;
        v6 = *(_QWORD **)(v5 + 40);
        if ( v4 == v6 )
          goto LABEL_7;
        v5 = (__int64)(v6 - 5);
      }
      while ( v5 );
    }
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 96) + 8LL));
  if ( !v5 )
  {
    if ( *(_QWORD *)(v3 + 280) == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 280) + 16LL) + 6320LL)
      && (*(_DWORD *)(a1 + 496) & 0x400000) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v3 + 88) + 260LL));
    }
    *(_DWORD *)(a1 + 496) &= ~0x400000u;
    v7 = 0LL;
    while ( 1 )
    {
      NextChildScb = NtfsGetNextChildScb(v3, v7, 0);
      v7 = (__int64)NextChildScb;
      if ( !NextChildScb )
        break;
      if ( (v9 & (_DWORD)NextChildScb[62]) != 0 )
        return;
    }
    *(_DWORD *)(v3 + 4) &= ~0x20000u;
  }
}
