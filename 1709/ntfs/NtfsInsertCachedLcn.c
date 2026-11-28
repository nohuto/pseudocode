/*
 * XREFs of NtfsInsertCachedLcn @ 0x1C010BE2C
 * Callers:
 *     NtfsAddCachedRun @ 0x1C010BC7C (NtfsAddCachedRun.c)
 * Callees:
 *     NtfsPositionCachedLcn @ 0x1C010C2BC (NtfsPositionCachedLcn.c)
 *     NtfsGrowLengthInCachedLcn @ 0x1C010C618 (NtfsGrowLengthInCachedLcn.c)
 *     NtfsGetDelWindow @ 0x1C010D204 (NtfsGetDelWindow.c)
 *     NtfsInsertCachedRun @ 0x1C010D320 (NtfsInsertCachedRun.c)
 *     NtfsDeleteCachedRun @ 0x1C010F818 (NtfsDeleteCachedRun.c)
 *     NtfsLookupCachedLcn @ 0x1C0131DBC (NtfsLookupCachedLcn.c)
 */

void __fastcall NtfsInsertCachedLcn(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rsi
  __int64 v5; // r10
  __int64 *v6; // r14
  __int64 v7; // r9
  unsigned __int16 v8; // di
  _QWORD *v9; // r12
  _QWORD *v10; // r15
  __int64 v11; // r13
  __int64 v12; // rbp
  _QWORD *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rbp
  __int64 v17; // rdx
  __int64 *v18; // rbx
  __int64 v19; // r11
  unsigned __int16 v20; // r9
  __int64 v21; // rcx
  __int64 v22; // r10
  unsigned __int16 v23; // si
  __int64 v24; // rbp
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rdx
  _WORD *DelWindow; // rax
  int v29; // r12d
  __int64 v30; // rdx
  __int64 v31; // rax
  __int64 v32; // r8
  __int64 v33; // rbx
  int v34; // ecx
  char v35; // [rsp+30h] [rbp-98h]
  unsigned __int16 v36; // [rsp+34h] [rbp-94h] BYREF
  unsigned __int16 v37[2]; // [rsp+38h] [rbp-90h] BYREF
  int v38; // [rsp+3Ch] [rbp-8Ch]
  __int64 v39; // [rsp+40h] [rbp-88h]
  _QWORD *v40; // [rsp+48h] [rbp-80h]
  __int64 v41; // [rsp+50h] [rbp-78h]
  _QWORD *v42; // [rsp+58h] [rbp-70h]
  __int64 v43; // [rsp+60h] [rbp-68h]
  __int64 v44; // [rsp+68h] [rbp-60h]
  _QWORD *v45; // [rsp+70h] [rbp-58h]
  char v46[8]; // [rsp+78h] [rbp-50h] BYREF
  char v47; // [rsp+80h] [rbp-48h] BYREF
  __int64 v49; // [rsp+E0h] [rbp+18h]
  char v50; // [rsp+E8h] [rbp+20h]

  if ( a4 )
  {
    v49 = a3;
    v4 = *(_QWORD **)(a2 + 504);
    v5 = a3;
    v41 = 0LL;
    v6 = 0LL;
    v39 = 0LL;
    v50 = 0;
    v35 = 0;
    v45 = (_QWORD *)(a2 + 504);
    v42 = v4;
    if ( v4 != (_QWORD *)(a2 + 504) )
    {
      v7 = a3 + a4 - 1;
      v8 = -1;
      v44 = v7;
      do
      {
        v9 = 0LL;
        v40 = 0LL;
        v10 = v4 + 10;
        do
        {
          v11 = -1LL;
          LOBYTE(a3) = 0;
          v38 = a3;
          v12 = 0LL;
          if ( v4 && v4[3] )
          {
            v9 = (_QWORD *)(v9 ? *v9 : v4[8]);
            v13 = v4 + 8;
            while ( 1 )
            {
              v40 = v9;
              if ( v9 == v13 )
                goto LABEL_39;
              if ( v9[4] )
              {
                v14 = v9[2];
                if ( v7 >= v14 )
                {
                  v15 = v9[3];
                  if ( v5 <= v15 )
                    break;
                }
              }
              v9 = (_QWORD *)*v9;
            }
            if ( (_QWORD *)*v9 != v13 )
            {
              LODWORD(a3) = v7 > v15;
              v38 = a3;
            }
            v11 = v5;
            v16 = v7;
            if ( v5 < v14 )
              v11 = v14;
            if ( v7 > v15 )
              v16 = v15;
            v12 = v16 - v11 + 1;
          }
          else
          {
            LOBYTE(v38) = 0;
          }
          if ( v11 == -1 )
            break;
          NtfsPositionCachedLcn(v10, v11, v37);
          LODWORD(a3) = v37[0];
          v17 = *v10;
          v36 = -1;
          v18 = (__int64 *)(v17 + 24LL * v37[0]);
          if ( v37[0] )
          {
            v8 = v37[0] - 1;
            v36 = v37[0] - 1;
            v6 = (__int64 *)(v17 + 24LL * (unsigned __int16)(v37[0] - 1));
            if ( !v6[1] )
            {
              DelWindow = (_WORD *)NtfsGetDelWindow((_DWORD)v10, v8, v8, 1, 0LL);
              LODWORD(a3) = v37[0];
              if ( *DelWindow )
              {
                v8 = *DelWindow - 1;
                v36 = v8;
                v6 = (__int64 *)(*v10 + 24LL * v8);
              }
              else
              {
                v8 = -1;
                v36 = -1;
              }
            }
            v19 = *v6 + v6[1];
            v43 = v19;
          }
          else
          {
            v19 = v43;
          }
          v20 = *((_WORD *)v10 + 27);
          v21 = v11 + v12;
          if ( (unsigned __int16)a3 < v20 && (v27 = v18[1]) != 0 )
          {
            v22 = v27 + *v18;
            v39 = v22;
          }
          else
          {
            v22 = v39;
          }
          if ( v11 != v19 || v8 == 0xFFFF )
          {
            if ( (unsigned __int16)a3 >= v20 || (v26 = v18[1]) == 0 || v21 < *v18 )
            {
              NtfsInsertCachedRun(a1, (_DWORD)v10, v11, v12, a3);
              goto LABEL_45;
            }
            if ( v11 >= *v18 )
            {
              if ( v21 > v22 )
              {
LABEL_64:
                if ( v21 > v22 )
                {
                  v50 = 1;
                  v35 = 1;
                  v41 = v26;
                }
                else
                {
                  v21 = v22;
                }
                v6 = v18;
                v18[1] = v21 - *v18;
                v8 = a3;
                v36 = a3;
              }
LABEL_45:
              if ( !v35 )
                goto LABEL_32;
              goto LABEL_30;
            }
            *v18 = v11;
            v50 = 1;
            v41 = v26;
            goto LABEL_64;
          }
          v11 = *v6;
          v41 = v6[1];
          v50 = 1;
          v35 = 1;
          v6[1] = v41 + v12;
LABEL_30:
          v23 = v8 + 1;
          v24 = *v6 + v6[1];
          if ( (unsigned __int16)(v8 + 1) >= *((_WORD *)v10 + 27) )
            goto LABEL_31;
          v29 = (int)v42;
          while ( 1 )
          {
            v30 = *v10;
            a3 = *(_QWORD *)(*v10 + 24LL * v23 + 8);
            if ( a3 )
              break;
            v23 = *(_WORD *)(NtfsGetDelWindow((_DWORD)v10, v23, v23, 1, 0LL) + 2) + 1;
LABEL_68:
            if ( v23 >= *((_WORD *)v10 + 27) )
              goto LABEL_62;
          }
          v31 = *(_QWORD *)(v30 + 24LL * v23);
          if ( v24 >= v31 )
          {
            v32 = v31 + a3;
            v39 = v32;
            if ( v24 < v32 )
            {
              v50 = 1;
              v24 = v32;
              v6[1] = v32 - *v6;
            }
            v33 = *v6;
            NtfsDeleteCachedRun(3LL * v23, v10, v23, *(unsigned __int16 *)(v30 + 24LL * v23 + 16));
            if ( *v6 != v33 || !v6[1] )
            {
              NtfsLookupCachedLcn(v34, v29, v11, (unsigned int)&v47, (__int64)v46, (__int64)&v36);
              v8 = v36;
              v6 = (__int64 *)(*v10 + 24LL * v36);
              v23 = v36 + 1;
            }
            if ( v24 != v39 )
              goto LABEL_68;
          }
LABEL_62:
          v9 = v40;
LABEL_31:
          v4 = v42;
LABEL_32:
          if ( v50 )
          {
            if ( v41 <= *((unsigned __int16 *)v10 + 30) )
              --*(_WORD *)(v10[2] + 2 * v41 - 2);
            v25 = v6[1];
            if ( v25 <= *((unsigned __int16 *)v10 + 30) )
              ++*(_WORD *)(v10[2] + 2 * v25 - 2);
            NtfsGrowLengthInCachedLcn(v25, v10, v6, v8);
          }
          v8 = -1;
          v5 = v49;
          v7 = v44;
        }
        while ( (_BYTE)v38 );
LABEL_39:
        v4 = (_QWORD *)*v4;
        v42 = v4;
      }
      while ( v4 != v45 );
    }
  }
}
