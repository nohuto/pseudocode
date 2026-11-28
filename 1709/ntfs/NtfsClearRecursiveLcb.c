/*
 * XREFs of NtfsClearRecursiveLcb @ 0x1C00AC260
 * Callers:
 *     NtfsMoveLcb @ 0x1C00AA27C (NtfsMoveLcb.c)
 *     NtfsRenameLcb @ 0x1C00ABD84 (NtfsRenameLcb.c)
 * Callees:
 *     NtfsGetNextChildLcb @ 0x1C0002E90 (NtfsGetNextChildLcb.c)
 *     NtfsGetNextChildScb @ 0x1C0004F78 (NtfsGetNextChildScb.c)
 *     NtfsGetNextScb @ 0x1C00ABF94 (NtfsGetNextScb.c)
 *     NtfsRemovePrefixSafe @ 0x1C00AC220 (NtfsRemovePrefixSafe.c)
 *     NtfsRemoveHashEntry @ 0x1C00C3C94 (NtfsRemoveHashEntry.c)
 *     NtfsDeleteNormalizedName @ 0x1C016FA34 (NtfsDeleteNormalizedName.c)
 */

unsigned __int16 *__fastcall NtfsClearRecursiveLcb(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  unsigned __int16 *v4; // rbp
  unsigned __int16 *result; // rax
  __int64 v6; // rcx
  unsigned __int16 *NextScb; // rbx
  __int64 v8; // rdi
  _QWORD *NextChildLcb; // rax

  v2 = *(_QWORD *)(a2 + 24);
  *(_DWORD *)(a2 + 180) = 0;
  FsRtlAcquireHeaderMutex(v2 + 104, v2 + 144);
  NtfsRemovePrefixSafe(a2);
  FsRtlReleaseHeaderMutex(*(_QWORD *)(a2 + 24) + 104LL, *(_QWORD *)(a2 + 24) + 144LL);
  if ( (*(_DWORD *)(a2 + 4) & 0x20) != 0 )
  {
    NtfsRemoveHashEntry(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 88LL) + 4968LL, *(unsigned int *)(a2 + 208), a2);
    *(_DWORD *)(a2 + 208) = 0;
    *(_DWORD *)(a2 + 4) &= ~0x20u;
  }
  v4 = 0LL;
  while ( 1 )
  {
    result = (unsigned __int16 *)NtfsGetNextChildScb(*(_QWORD *)(a2 + 48), (__int64)v4, 0);
    v4 = result;
    if ( !result )
      break;
    NextScb = result;
    do
    {
      if ( *NextScb == 1795 )
      {
        v8 = 0LL;
        while ( 1 )
        {
          NextChildLcb = NtfsGetNextChildLcb(v6, NextScb, (_QWORD *)v8);
          v8 = (__int64)NextChildLcb;
          if ( !NextChildLcb )
            break;
          FsRtlAcquireHeaderMutex(NextChildLcb[3] + 104LL, NextChildLcb[3] + 144LL);
          NtfsRemovePrefixSafe(v8);
          FsRtlReleaseHeaderMutex(*(_QWORD *)(v8 + 24) + 104LL, *(_QWORD *)(v8 + 24) + 144LL);
          if ( (*(_DWORD *)(v8 + 4) & 0x20) != 0 )
          {
            NtfsRemoveHashEntry(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 88LL) + 4968LL, *(unsigned int *)(v8 + 208), v8);
            *(_DWORD *)(v8 + 208) = 0;
            *(_DWORD *)(v8 + 4) &= ~0x20u;
          }
        }
        if ( NextScb != v4 && *((_QWORD *)NextScb + 81) )
          NtfsDeleteNormalizedName(NextScb);
      }
      NextScb = (unsigned __int16 *)NtfsGetNextScb(v6, (__int64)NextScb, v4, 1);
    }
    while ( NextScb );
  }
  return result;
}
