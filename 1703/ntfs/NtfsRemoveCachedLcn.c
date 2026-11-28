/*
 * XREFs of NtfsRemoveCachedLcn @ 0x1C00D7D38
 * Callers:
 *     NtfsProtectClusters @ 0x1C0004EBC (NtfsProtectClusters.c)
 *     NtfsAddCachedRun @ 0x1C00A8E6C (NtfsAddCachedRun.c)
 *     NtfsAllocateClustersPriv @ 0x1C00D40DC (NtfsAllocateClustersPriv.c)
 *     NtfsAllocateBitmapRun @ 0x1C00D61AC (NtfsAllocateBitmapRun.c)
 *     NtfsInitializeMftZone @ 0x1C0128598 (NtfsInitializeMftZone.c)
 * Callees:
 *     NtfsPositionCachedLcn @ 0x1C00D8240 (NtfsPositionCachedLcn.c)
 *     NtfsShrinkLengthInCachedLcn @ 0x1C00D9318 (NtfsShrinkLengthInCachedLcn.c)
 *     NtfsDeleteCachedRun @ 0x1C01056C4 (NtfsDeleteCachedRun.c)
 *     NtfsInsertCachedRun @ 0x1C0105910 (NtfsInsertCachedRun.c)
 *     NtfsGetDelWindow @ 0x1C0105D3C (NtfsGetDelWindow.c)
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
  unsigned __int16 v16; // [rsp+68h] [rbp+10h] BYREF

  if ( a4 )
  {
    v4 = a2 + 4960;
    v7 = (unsigned int)a3 & -*(_DWORD *)(a2 + 316);
    v8 = v7 + ((unsigned int)-*(_DWORD *)(a2 + 316) & (a4 + a3 + (unsigned int)(*(_DWORD *)(a2 + 316) - 1) - v7));
    NtfsPositionCachedLcn(a2 + 4960, v7, &v16);
    v10 = v16;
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
