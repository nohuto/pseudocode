/*
 * XREFs of FsLibRangeTrackRemoveEntry @ 0x1C01F37CC
 * Callers:
 *     NtfsUsnTrackRanges @ 0x1C00AB93C (NtfsUsnTrackRanges.c)
 * Callees:
 *     FsLibRangeTrackLookupArrayIndex @ 0x1C01F3470 (FsLibRangeTrackLookupArrayIndex.c)
 */

char __fastcall FsLibRangeTrackRemoveEntry(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  char v5; // cl
  __int64 v6; // rdi
  unsigned __int64 v7; // rsi
  __int64 v8; // rbp
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // rcx
  unsigned __int64 v14; // rbx

  v3 = *(_QWORD *)(a1 + 24);
  v5 = *(_BYTE *)(a1 + 16);
  v6 = (v3 + a2) >> v5;
  v7 = ((v3 + a2 + a3) >> v5) - v6;
  v8 = (v3 + a2 + a3) >> v5;
  while ( 1 )
  {
    if ( v6 >= v8 )
      return 1;
    v9 = (unsigned int)FsLibRangeTrackLookupArrayIndex(a1, v6);
    v10 = *(_QWORD *)(a1 + 48);
    v11 = 3 * v9;
    v12 = *(_QWORD *)(v10 + 24 * v9 + 8);
    v13 = *(_QWORD *)(v10 + 24 * v9 + 16);
    v14 = v12 - v6 + 1;
    if ( !v13 || !v14 )
      return 1;
    if ( v14 > v7 )
      v14 = v7;
    if ( !FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v13 + 16), v6 - *(_QWORD *)(v10 + 8 * v11), v14) )
      break;
    v6 += v14;
    v7 -= v14;
  }
  return 0;
}
