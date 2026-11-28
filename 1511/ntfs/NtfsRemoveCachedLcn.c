/*
 * XREFs of NtfsRemoveCachedLcn @ 0x1C00B0E90
 * Callers:
 *     NtfsProtectClusters @ 0x1C001F7B8 (NtfsProtectClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C00AF830 (NtfsAllocateClustersPriv.c)
 *     NtfsAllocateBitmapRun @ 0x1C00B0B20 (NtfsAllocateBitmapRun.c)
 *     NtfsAddCachedRun @ 0x1C00B10C0 (NtfsAddCachedRun.c)
 *     NtfsInitializeMftZone @ 0x1C0114DE0 (NtfsInitializeMftZone.c)
 * Callees:
 *     NtfsLookupCachedLcn @ 0x1C00B104C (NtfsLookupCachedLcn.c)
 *     NtfsDeleteCachedRun @ 0x1C00B1B08 (NtfsDeleteCachedRun.c)
 *     NtfsInsertCachedRun @ 0x1C00B1D40 (NtfsInsertCachedRun.c)
 *     NtfsGetDelWindow @ 0x1C00B23BC (NtfsGetDelWindow.c)
 *     NtfsShrinkLengthInCachedLcn @ 0x1C00FEC54 (NtfsShrinkLengthInCachedLcn.c)
 */

void __fastcall NtfsRemoveCachedLcn(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  __int64 v7; // r14
  __int64 v8; // rbp
  int v9; // r9d
  unsigned __int16 v10; // di
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rbx
  __int64 v15; // rcx
  char v16; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 v17; // [rsp+78h] [rbp+10h] BYREF
  char v18; // [rsp+88h] [rbp+20h] BYREF

  if ( a4 )
  {
    v4 = a2 + 4904;
    v7 = (unsigned int)a3 & -*(_DWORD *)(a2 + 308);
    v8 = v7 + ((unsigned int)-*(_DWORD *)(a2 + 308) & (a4 + a3 + (unsigned int)(*(_DWORD *)(a2 + 308) - 1) - v7));
    NtfsLookupCachedLcn(a1, a2, a3 & -*(_DWORD *)(a2 + 308), (unsigned int)&v16, (__int64)&v18, (__int64)&v17);
    v10 = v17;
    while ( v10 < *(_WORD *)(v4 + 54) )
    {
      v11 = *(_QWORD *)v4 + 24LL * v10;
      v12 = *(_QWORD *)(v11 + 8);
      if ( v12 )
      {
        v13 = *(_QWORD *)v11 + v12;
        if ( v8 <= *(_QWORD *)v11 )
          return;
        if ( v7 > *(_QWORD *)v11 )
        {
          if ( v12 <= *(unsigned __int16 *)(v4 + 60) )
            --*(_WORD *)(*(_QWORD *)(v4 + 16) + 2 * v12 - 2);
          v15 = v7 - *(_QWORD *)v11;
          if ( v15 <= *(unsigned __int16 *)(v4 + 60) )
            ++*(_WORD *)(*(_QWORD *)(v4 + 16) + 2 * v15 - 2);
          *(_QWORD *)(v11 + 8) = v7 - *(_QWORD *)v11;
          NtfsShrinkLengthInCachedLcn(v15, a2, v11, v10);
          if ( v8 < v13 )
          {
            NtfsInsertCachedRun(a1, a2, v8, v13 - v8, v10 + 1);
            return;
          }
          if ( v8 <= v13 )
            return;
          ++v10;
        }
        else
        {
          if ( v8 < v13 )
          {
            if ( v12 <= *(unsigned __int16 *)(v4 + 60) )
              --*(_WORD *)(*(_QWORD *)(v4 + 16) + 2 * v12 - 2);
            v14 = v13 - v8;
            if ( v14 <= *(unsigned __int16 *)(v4 + 60) )
              ++*(_WORD *)(*(_QWORD *)(v4 + 16) + 2 * v14 - 2);
            *(_QWORD *)(v11 + 8) = v14;
            *(_QWORD *)v11 = v8;
            NtfsShrinkLengthInCachedLcn(v12, a2, v11, v10);
            return;
          }
          NtfsDeleteCachedRun(v12, v4, v10, *(unsigned __int16 *)(v11 + 16));
          if ( v8 <= v13 )
            return;
        }
        v7 = v13;
      }
      else
      {
        LOBYTE(v9) = 1;
        v10 = *(_WORD *)(NtfsGetDelWindow(v4, v10, v10, v9, 0LL) + 2) + 1;
      }
    }
  }
}
