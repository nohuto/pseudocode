/*
 * XREFs of NtfsClearRecursiveLcb @ 0x1C00F2D54
 * Callers:
 *     NtfsMoveLcb @ 0x1C00F07CC (NtfsMoveLcb.c)
 *     NtfsRenameLcb @ 0x1C00F2A14 (NtfsRenameLcb.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C000516C (NtfsGetNextChildScb.c)
 *     NtfsGetNextChildLcb @ 0x1C0016398 (NtfsGetNextChildLcb.c)
 *     NtfsRemoveHashEntry @ 0x1C00A2E18 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefixSafe @ 0x1C00A613C (NtfsRemovePrefixSafe.c)
 *     NtfsGetNextScb @ 0x1C00F2EAC (NtfsGetNextScb.c)
 *     NtfsDeleteNormalizedName @ 0x1C01C4C6C (NtfsDeleteNormalizedName.c)
 */

_QWORD *__fastcall NtfsClearRecursiveLcb(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 v4; // rbp
  _QWORD *result; // rax
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 NextScb; // rbx
  __int64 v9; // rdi
  __int64 NextChildLcb; // rax

  v2 = *(_QWORD *)(a2 + 24);
  *(_DWORD *)(a2 + 172) = 0;
  FsRtlAcquireHeaderMutex(v2 + 104, v2 + 144);
  NtfsRemovePrefixSafe(a2);
  FsRtlReleaseHeaderMutex(*(_QWORD *)(a2 + 24) + 104LL, *(_QWORD *)(a2 + 24) + 144LL);
  if ( (*(_DWORD *)(a2 + 4) & 0x20) != 0 )
  {
    NtfsRemoveHashEntry((_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 88LL) + 4984LL), *(unsigned int *)(a2 + 200), a2);
    *(_DWORD *)(a2 + 200) = 0;
    *(_DWORD *)(a2 + 4) &= ~0x20u;
  }
  v4 = 0LL;
  while ( 1 )
  {
    result = NtfsGetNextChildScb(*(_QWORD *)(a2 + 40), v4, 0);
    v4 = (__int64)result;
    if ( !result )
      break;
    NextScb = (__int64)result;
    do
    {
      if ( *(_WORD *)NextScb == 1795 )
      {
        v9 = 0LL;
        while ( 1 )
        {
          NextChildLcb = NtfsGetNextChildLcb((unsigned __int16 *)NextScb, v9);
          v9 = NextChildLcb;
          if ( !NextChildLcb )
            break;
          FsRtlAcquireHeaderMutex(*(_QWORD *)(NextChildLcb + 24) + 104LL, *(_QWORD *)(NextChildLcb + 24) + 144LL);
          NtfsRemovePrefixSafe(v9);
          FsRtlReleaseHeaderMutex(*(_QWORD *)(v9 + 24) + 104LL, *(_QWORD *)(v9 + 24) + 144LL);
          if ( (*(_DWORD *)(v9 + 4) & 0x20) != 0 )
          {
            NtfsRemoveHashEntry(
              (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 40) + 88LL) + 4984LL),
              *(unsigned int *)(v9 + 200),
              v9);
            *(_DWORD *)(v9 + 200) = 0;
            *(_DWORD *)(v9 + 4) &= ~0x20u;
          }
        }
        if ( NextScb != v4 && *(_QWORD *)(NextScb + 640) )
          NtfsDeleteNormalizedName(NextScb);
      }
      LOBYTE(v7) = 1;
      NextScb = NtfsGetNextScb(v6, NextScb, v4, v7);
    }
    while ( NextScb );
  }
  return result;
}
