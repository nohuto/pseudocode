/*
 * XREFs of NtfsRemoveCachedLcn @ 0x1C010B17C
 * Callers:
 *     NtfsProtectClusters @ 0x1C002609C (NtfsProtectClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C0109548 (NtfsAllocateClustersPriv.c)
 *     NtfsAllocateBitmapRun @ 0x1C010AC2C (NtfsAllocateBitmapRun.c)
 *     NtfsAddCachedRun @ 0x1C010BC7C (NtfsAddCachedRun.c)
 *     NtfsInitializeMftZone @ 0x1C0131918 (NtfsInitializeMftZone.c)
 *     NtfsChangeVolumeSize @ 0x1C01C3E84 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsPositionCachedLcn @ 0x1C010C2BC (NtfsPositionCachedLcn.c)
 *     NtfsShrinkLengthInCachedLcn @ 0x1C010C9B8 (NtfsShrinkLengthInCachedLcn.c)
 *     NtfsGetDelWindow @ 0x1C010D204 (NtfsGetDelWindow.c)
 *     NtfsInsertCachedRun @ 0x1C010D320 (NtfsInsertCachedRun.c)
 *     NtfsDeleteCachedRun @ 0x1C010F818 (NtfsDeleteCachedRun.c)
 */

void __fastcall NtfsRemoveCachedLcn(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 *v5; // rbp
  __int64 v6; // r13
  __int64 v7; // r9
  _QWORD *v8; // r14
  __int64 v9; // r15
  __int64 v10; // rax
  _QWORD *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r12
  int v16; // r9d
  unsigned __int16 v17; // si
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rbx
  __int64 v21; // rbx
  __int64 v22; // rcx
  bool v23; // [rsp+30h] [rbp-58h]
  __int64 v24; // [rsp+38h] [rbp-50h]
  __int64 *v25; // [rsp+40h] [rbp-48h]
  unsigned __int16 v27; // [rsp+A8h] [rbp+20h] BYREF

  if ( a4 )
  {
    v4 = (unsigned int)a3 & -*(_DWORD *)(a2 + 316);
    v24 = v4;
    v5 = *(__int64 **)(a2 + 504);
    v25 = (__int64 *)(a2 + 504);
    v6 = (unsigned int)-*(_DWORD *)(a2 + 316) & (a4 + a3 + (unsigned int)(*(_DWORD *)(a2 + 316) - 1) - v4);
    if ( v5 != (__int64 *)(a2 + 504) )
    {
      v7 = v6 + v4 - 1;
      do
      {
        v8 = 0LL;
        do
        {
          v9 = -1LL;
          v10 = 0LL;
          v23 = 0;
          if ( v5 && v5[3] && v6 )
          {
            v8 = (_QWORD *)(v8 ? *v8 : v5[8]);
            v11 = v5 + 8;
            while ( 1 )
            {
              if ( v8 == v11 )
                goto LABEL_35;
              if ( v8[4] )
              {
                v12 = v8[2];
                if ( v7 >= v12 )
                {
                  v13 = v8[3];
                  if ( v4 <= v13 )
                    break;
                }
              }
              v8 = (_QWORD *)*v8;
            }
            if ( (_QWORD *)*v8 != v11 )
              v23 = v7 > v13;
            v9 = v4;
            v14 = v7;
            if ( v4 < v12 )
              v9 = v8[2];
            if ( v7 > v13 )
              v14 = v8[3];
            v10 = v14 - v9 + 1;
          }
          else
          {
            v23 = 0;
          }
          if ( v9 == -1 )
            break;
          v15 = v9 + v10;
          NtfsPositionCachedLcn(v5 + 10, v9, &v27);
          v17 = v27;
          if ( v27 >= *((_WORD *)v5 + 67) )
            goto LABEL_34;
          while ( 1 )
          {
            v18 = v5[10] + 24LL * v17;
            v19 = *(_QWORD *)(v18 + 8);
            if ( !v19 )
            {
              LOBYTE(v16) = 1;
              v17 = *(_WORD *)(NtfsGetDelWindow((int)v5 + 80, v17, v17, v16, 0LL) + 2) + 1;
              goto LABEL_40;
            }
            v20 = *(_QWORD *)v18 + v19;
            if ( v15 <= *(_QWORD *)v18 )
              goto LABEL_33;
            if ( v9 > *(_QWORD *)v18 )
            {
              if ( v19 <= *((unsigned __int16 *)v5 + 70) )
                --*(_WORD *)(v5[12] + 2 * v19 - 2);
              v22 = v9 - *(_QWORD *)v18;
              if ( v22 <= *((unsigned __int16 *)v5 + 70) )
                ++*(_WORD *)(v5[12] + 2 * v22 - 2);
              *(_QWORD *)(v18 + 8) = v9 - *(_QWORD *)v18;
              NtfsShrinkLengthInCachedLcn(v22, v5 + 10, v18, v17);
              if ( v15 < v20 )
              {
                NtfsInsertCachedRun(a1, (_DWORD)v5 + 80, v15, v20 - v15, v17 + 1);
                goto LABEL_33;
              }
              if ( v15 <= v20 )
                goto LABEL_33;
              ++v17;
              goto LABEL_38;
            }
            if ( v15 < v20 )
              break;
            NtfsDeleteCachedRun(v19, v5 + 10, v17, *(unsigned __int16 *)(v18 + 16));
            if ( v15 <= v20 )
              goto LABEL_33;
LABEL_38:
            v9 = v20;
LABEL_40:
            if ( v17 >= *((_WORD *)v5 + 67) )
              goto LABEL_33;
          }
          if ( v19 <= *((unsigned __int16 *)v5 + 70) )
            --*(_WORD *)(v5[12] + 2 * v19 - 2);
          v21 = v20 - v15;
          if ( v21 <= *((unsigned __int16 *)v5 + 70) )
            ++*(_WORD *)(v5[12] + 2 * v21 - 2);
          *(_QWORD *)(v18 + 8) = v21;
          *(_QWORD *)v18 = v15;
          NtfsShrinkLengthInCachedLcn(v19, v5 + 10, v18, v17);
LABEL_33:
          v4 = v24;
LABEL_34:
          v7 = v6 - 1 + v4;
        }
        while ( v23 );
LABEL_35:
        v5 = (__int64 *)*v5;
      }
      while ( v5 != v25 );
    }
  }
}
