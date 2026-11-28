/*
 * XREFs of NtfsClearRecursiveLcb @ 0x1C00EEBEC
 * Callers:
 *     NtfsRenameLcb @ 0x1C00E8A6C (NtfsRenameLcb.c)
 *     NtfsMoveLcb @ 0x1C010CC1C (NtfsMoveLcb.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0013508 (NtfsGetNextChildScb.c)
 *     NtfsGetNextChildLcb @ 0x1C001377C (NtfsGetNextChildLcb.c)
 *     NtfsRemovePrefixSafe @ 0x1C00EED4C (NtfsRemovePrefixSafe.c)
 *     NtfsRemoveHashEntry @ 0x1C00EED8C (NtfsRemoveHashEntry.c)
 *     NtfsGetNextScb @ 0x1C00EEEB4 (NtfsGetNextScb.c)
 *     NtfsDeleteNormalizedName @ 0x1C01E1AF8 (NtfsDeleteNormalizedName.c)
 */

_QWORD *__fastcall NtfsClearRecursiveLcb(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v5; // rbp
  _QWORD *result; // rax
  __int64 v7; // rcx
  __int64 v8; // r9
  __int64 NextScb; // rbx
  __int64 v10; // rdi
  __int64 NextChildLcb; // rax
  __int64 v12; // r8

  v3 = *(_QWORD *)(a2 + 24);
  *(_DWORD *)(a2 + 172) = 0;
  FsRtlAcquireHeaderMutex(v3 + 104, v3 + 144, a3);
  NtfsRemovePrefixSafe(a2);
  FsRtlReleaseHeaderMutex(*(_QWORD *)(a2 + 24) + 104LL, *(_QWORD *)(a2 + 24) + 144LL);
  if ( (*(_DWORD *)(a2 + 4) & 0x20) != 0 )
  {
    NtfsRemoveHashEntry(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 88LL) + 5032LL, *(unsigned int *)(a2 + 200), a2);
    *(_DWORD *)(a2 + 200) = 0;
    *(_DWORD *)(a2 + 4) &= ~0x20u;
  }
  v5 = 0LL;
  while ( 1 )
  {
    result = NtfsGetNextChildScb(*(_QWORD *)(a2 + 40), v5, 0);
    v5 = (__int64)result;
    if ( !result )
      break;
    NextScb = (__int64)result;
    do
    {
      if ( *(_WORD *)NextScb == 1795 )
      {
        v10 = 0LL;
        while ( 1 )
        {
          NextChildLcb = NtfsGetNextChildLcb((unsigned __int16 *)NextScb, v10);
          v10 = NextChildLcb;
          if ( !NextChildLcb )
            break;
          FsRtlAcquireHeaderMutex(*(_QWORD *)(NextChildLcb + 24) + 104LL, *(_QWORD *)(NextChildLcb + 24) + 144LL, v12);
          NtfsRemovePrefixSafe(v10);
          FsRtlReleaseHeaderMutex(*(_QWORD *)(v10 + 24) + 104LL, *(_QWORD *)(v10 + 24) + 144LL);
          if ( (*(_DWORD *)(v10 + 4) & 0x20) != 0 )
          {
            NtfsRemoveHashEntry(*(_QWORD *)(*(_QWORD *)(v10 + 40) + 88LL) + 5032LL, *(unsigned int *)(v10 + 200), v10);
            *(_DWORD *)(v10 + 200) = 0;
            *(_DWORD *)(v10 + 4) &= ~0x20u;
          }
        }
        if ( NextScb != v5 && *(_QWORD *)(NextScb + 640) )
          NtfsDeleteNormalizedName(NextScb);
      }
      LOBYTE(v8) = 1;
      NextScb = NtfsGetNextScb(v7, NextScb, v5, v8);
    }
    while ( NextScb );
  }
  return result;
}
