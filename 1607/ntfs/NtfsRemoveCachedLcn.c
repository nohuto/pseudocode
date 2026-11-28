/*
 * XREFs of NtfsRemoveCachedLcn @ 0x1C00E65B8
 * Callers:
 *     NtfsProtectClusters @ 0x1C00014CC (NtfsProtectClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C00E4F54 (NtfsAllocateClustersPriv.c)
 *     NtfsAllocateBitmapRun @ 0x1C00E6248 (NtfsAllocateBitmapRun.c)
 *     NtfsAddCachedRun @ 0x1C00E6780 (NtfsAddCachedRun.c)
 *     NtfsInitializeMftZone @ 0x1C011BD1C (NtfsInitializeMftZone.c)
 * Callees:
 *     NtfsShrinkLengthInCachedLcn @ 0x1C00E1AC0 (NtfsShrinkLengthInCachedLcn.c)
 *     NtfsDeleteCachedRun @ 0x1C00E230C (NtfsDeleteCachedRun.c)
 *     NtfsInsertCachedRun @ 0x1C00E2540 (NtfsInsertCachedRun.c)
 *     NtfsGetDelWindow @ 0x1C00E2BC8 (NtfsGetDelWindow.c)
 *     NtfsLookupCachedLcn @ 0x1C00E670C (NtfsLookupCachedLcn.c)
 */

void __fastcall NtfsRemoveCachedLcn(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  __int64 v7; // r14
  __int64 v8; // rbp
  unsigned __int16 v9; // di
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rbx
  __int64 v14; // rcx
  char v15; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 v16; // [rsp+78h] [rbp+10h] BYREF
  char v17; // [rsp+88h] [rbp+20h] BYREF

  if ( a4 )
  {
    v4 = a2 + 4912;
    v7 = (unsigned int)a3 & -*(_DWORD *)(a2 + 316);
    v8 = v7 + ((unsigned int)-*(_DWORD *)(a2 + 316) & (a4 + a3 + (unsigned int)(*(_DWORD *)(a2 + 316) - 1) - v7));
    NtfsLookupCachedLcn(a1, a2, a3 & -*(_DWORD *)(a2 + 316), (unsigned int)&v15, (__int64)&v17, (__int64)&v16);
    v9 = v16;
    while ( v9 < *(_WORD *)(v4 + 54) )
    {
      v10 = *(_QWORD *)v4 + 24LL * v9;
      v11 = *(_QWORD *)(v10 + 8);
      if ( v11 )
      {
        v12 = *(_QWORD *)v10 + v11;
        if ( v8 <= *(_QWORD *)v10 )
          return;
        if ( v7 > *(_QWORD *)v10 )
        {
          if ( v11 <= *(unsigned __int16 *)(v4 + 60) )
            --*(_WORD *)(*(_QWORD *)(v4 + 16) + 2 * v11 - 2);
          v14 = v7 - *(_QWORD *)v10;
          if ( v14 <= *(unsigned __int16 *)(v4 + 60) )
            ++*(_WORD *)(*(_QWORD *)(v4 + 16) + 2 * v14 - 2);
          *(_QWORD *)(v10 + 8) = v7 - *(_QWORD *)v10;
          NtfsShrinkLengthInCachedLcn(v14, a2, v10, v9);
          if ( v8 < v12 )
          {
            NtfsInsertCachedRun(a1, (_WORD *)a2, v8, v12 - v8, v9 + 1);
            return;
          }
          if ( v8 <= v12 )
            return;
          ++v9;
        }
        else
        {
          if ( v8 < v12 )
          {
            if ( v11 <= *(unsigned __int16 *)(v4 + 60) )
              --*(_WORD *)(*(_QWORD *)(v4 + 16) + 2 * v11 - 2);
            v13 = v12 - v8;
            if ( v13 <= *(unsigned __int16 *)(v4 + 60) )
              ++*(_WORD *)(*(_QWORD *)(v4 + 16) + 2 * v13 - 2);
            *(_QWORD *)(v10 + 8) = v13;
            *(_QWORD *)v10 = v8;
            NtfsShrinkLengthInCachedLcn(v11, a2, v10, v9);
            return;
          }
          NtfsDeleteCachedRun(v11, v4, v9, *(_WORD *)(v10 + 16));
          if ( v8 <= v12 )
            return;
        }
        v7 = v12;
      }
      else
      {
        v9 = *(_WORD *)(NtfsGetDelWindow(v4, v9, v9, 1, 0LL) + 2) + 1;
      }
    }
  }
}
