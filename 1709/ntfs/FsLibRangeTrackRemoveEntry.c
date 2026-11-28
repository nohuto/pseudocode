/*
 * XREFs of FsLibRangeTrackRemoveEntry @ 0x1C0227B10
 * Callers:
 *     NtfsUsnTrackRanges @ 0x1C011251C (NtfsUsnTrackRanges.c)
 * Callees:
 *     FsLibRangeTrackLookupArrayIndex @ 0x1C02277A4 (FsLibRangeTrackLookupArrayIndex.c)
 */

char __fastcall FsLibRangeTrackRemoveEntry(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  char v5; // cl
  __int64 v6; // rbp
  __int64 v7; // rdi
  unsigned __int64 i; // rsi
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned __int64 v13; // rbx

  v3 = *(_QWORD *)(a1 + 24);
  v5 = *(_BYTE *)(a1 + 16);
  v6 = (a2 + v3 + a3) >> v5;
  v7 = (a2 + v3) >> v5;
  for ( i = v6 - v7; ; i -= v13 )
  {
    if ( v7 >= v6 )
      return 1;
    v9 = 3LL * (unsigned int)FsLibRangeTrackLookupArrayIndex(a1, v7);
    v10 = *(_QWORD *)(a1 + 48);
    v11 = *(_QWORD *)(v10 + 8 * v9 + 16);
    v12 = *(_QWORD *)(v10 + 8 * v9);
    if ( !v11 )
      return 1;
    v13 = *(_QWORD *)(v10 + 8 * v9 + 8) - v7 + 1;
    if ( !v13 )
      return 1;
    if ( v13 > i )
      v13 = i;
    if ( !FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v11 + 16), v7 - v12, v13) )
      break;
    v7 += v13;
  }
  return 0;
}
