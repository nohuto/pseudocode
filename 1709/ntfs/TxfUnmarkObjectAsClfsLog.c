/*
 * XREFs of TxfUnmarkObjectAsClfsLog @ 0x1C014CFC4
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsMarkHandle @ 0x1C014C5E0 (NtfsMarkHandle.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0004F78 (NtfsGetNextChildScb.c)
 */

void __fastcall TxfUnmarkObjectAsClfsLog(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // rbx
  bool i; // zf
  __int64 v6; // rbx
  __int64 v7; // rcx
  _QWORD *NextChildScb; // rax
  int v9; // r10d

  v3 = *(_QWORD *)(a1 + 168);
  _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFFEFF);
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 96) + 8LL));
  v4 = *(_QWORD *)(a1 + 464);
  for ( i = v4 == a1 + 464; !i; i = a1 + 464 == v4 )
  {
    v6 = v4 - 40;
    if ( !v6 || (*(_DWORD *)(v6 + 4) & 0x100) != 0 )
      goto LABEL_4;
    v4 = *(_QWORD *)(v6 + 40);
  }
  v6 = 0LL;
LABEL_4:
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 96) + 8LL));
  if ( !v6 )
  {
    if ( *(_QWORD *)(v3 + 288) == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 288) + 16LL) + 6304LL)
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
