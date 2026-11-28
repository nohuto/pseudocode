/*
 * XREFs of deflate_slow @ 0x18003A920
 * Callers:
 *     deflate @ 0x18003A810 (deflate.c)
 * Callees:
 *     longest_match @ 0x18003AF40 (longest_match.c)
 *     flush_pending @ 0x18003B140 (flush_pending.c)
 *     _tr_flush_block @ 0x18003B1B8 (_tr_flush_block.c)
 *     memcpy_0 @ 0x180052A14 (memcpy_0.c)
 *     adler32 @ 0x180109888 (adler32.c)
 */

__int64 __fastcall deflate_slow(_QWORD *a1, int a2)
{
  unsigned int v2; // r15d
  unsigned int v4; // ebp
  unsigned int v5; // eax
  unsigned int v6; // r8d
  __int64 v7; // rax
  __int64 v8; // rdx
  unsigned int v9; // ecx
  int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rax
  unsigned int v15; // r9d
  __int16 v16; // r8
  unsigned __int8 v17; // dl
  unsigned __int16 v18; // r8
  __int64 v19; // rax
  __int64 v20; // rax
  BOOL v21; // r10d
  int v22; // ecx
  unsigned int v23; // r8d
  __int64 v24; // rax
  __int64 v25; // rdx
  int v27; // r8d
  size_t v28; // rsi
  unsigned int v29; // edx
  int v30; // eax
  unsigned int v31; // r13d
  __int64 v32; // r14
  unsigned int v33; // eax
  void *v34; // r12
  unsigned int v35; // r15d
  unsigned int v36; // r9d
  __int64 v37; // rax
  __int64 v38; // rdx
  int v39; // ecx
  int v40; // r8d
  unsigned int v41; // r12d
  int v42; // eax
  __int64 v43; // rdx
  __int64 v45; // r8
  __int64 v46; // rax
  _WORD *v47; // rdx
  unsigned int v48; // eax
  __int16 v49; // ax
  int v50; // edx
  _WORD *v51; // rcx
  unsigned int v52; // eax
  __int16 v53; // ax
  __int64 v54; // rdx
  int v55; // eax
  __int64 v56; // rdx
  __int64 v57; // rcx
  int v58; // eax
  __int64 v59; // rdx
  __int64 v60; // rcx

  v2 = 0;
  v4 = 0;
  while ( 2 )
  {
    v5 = *((_DWORD *)a1 + 37);
    if ( v5 >= 0x106 )
      goto LABEL_3;
    v28 = *((unsigned int *)a1 + 14);
    do
    {
      v29 = *((_DWORD *)a1 + 35);
      v30 = *((_DWORD *)a1 + 37);
      v31 = *((_DWORD *)a1 + 20) - v29 - v30;
      if ( v31 )
      {
        if ( v31 == -1 )
        {
          v31 = -2;
          goto LABEL_35;
        }
      }
      else if ( !v29 && !v30 )
      {
        v31 = v28;
        goto LABEL_35;
      }
      if ( v29 >= (int)v28 + *((_DWORD *)a1 + 14) - 262 )
      {
        memcpy_0((void *)a1[9], (const void *)(a1[9] + v28), v28);
        v45 = *((unsigned int *)a1 + 27);
        v46 = a1[12];
        *((_DWORD *)a1 + 36) -= v28;
        *((_DWORD *)a1 + 35) -= v28;
        *((_DWORD *)a1 + 31) -= v28;
        v47 = (_WORD *)(v46 + 2 * v45);
        do
        {
          v48 = (unsigned __int16)*--v47;
          if ( v48 >= (unsigned int)v28 )
            v49 = v48 - v28;
          else
            v49 = 0;
          *v47 = v49;
          LODWORD(v45) = v45 - 1;
        }
        while ( (_DWORD)v45 );
        v50 = v28;
        v51 = (_WORD *)(a1[11] + 2 * v28);
        do
        {
          v52 = (unsigned __int16)*--v51;
          if ( v52 < (unsigned int)v28 )
            v53 = 0;
          else
            v53 = v52 - v28;
          *v51 = v53;
          --v50;
        }
        while ( v50 );
        v31 += v28;
      }
LABEL_35:
      v32 = *a1;
      if ( !*(_DWORD *)(*a1 + 8LL) )
        goto LABEL_36;
      v33 = *(_DWORD *)(v32 + 8);
      v34 = (void *)(a1[9] + *((unsigned int *)a1 + 37) + (unsigned __int64)*((unsigned int *)a1 + 35));
      v35 = v33;
      if ( v33 > v31 )
        v35 = v31;
      if ( v35 )
      {
        *(_DWORD *)(v32 + 8) = v33 - v35;
        if ( !*(_DWORD *)(*(_QWORD *)(v32 + 40) + 44LL) )
          *(_DWORD *)(v32 + 76) = adler32(*(unsigned int *)(v32 + 76), *(_QWORD *)v32, v35);
        memcpy_0(v34, *(const void **)v32, v35);
        *(_QWORD *)v32 += v35;
        *(_DWORD *)(v32 + 12) += v35;
      }
      else
      {
        v35 = 0;
      }
      *((_DWORD *)a1 + 37) += v35;
      v36 = *((_DWORD *)a1 + 37);
      if ( v36 >= 3 )
      {
        v37 = *((unsigned int *)a1 + 35);
        v38 = a1[9];
        v39 = *((_DWORD *)a1 + 30);
        v40 = *(unsigned __int8 *)(v37 + v38);
        *((_DWORD *)a1 + 26) = v40;
        *((_DWORD *)a1 + 26) = *((_DWORD *)a1 + 29) & (*(unsigned __int8 *)((unsigned int)(v37 + 1) + v38) ^ (v40 << v39));
      }
      if ( v36 >= 0x106 )
        break;
      v2 = 0;
    }
    while ( *(_DWORD *)(*a1 + 8LL) );
    v2 = 0;
LABEL_36:
    v5 = *((_DWORD *)a1 + 37);
    if ( !a2 && v5 < 0x106 )
      return 0LL;
    if ( v5 )
    {
LABEL_3:
      if ( v5 >= 3 )
      {
        v6 = *((_DWORD *)a1 + 35);
        v7 = a1[12];
        v8 = *((_DWORD *)a1 + 29) & ((*((_DWORD *)a1 + 26) << *((_DWORD *)a1 + 30)) ^ (unsigned int)*(unsigned __int8 *)(v6 + 2 + a1[9]));
        *((_DWORD *)a1 + 26) = *((_DWORD *)a1 + 29) & ((*((_DWORD *)a1 + 26) << *((_DWORD *)a1 + 30)) ^ *(unsigned __int8 *)(v6 + 2 + a1[9]));
        v4 = *(unsigned __int16 *)(v7 + 2 * v8);
        *(_WORD *)(a1[11] + 2LL * (v6 & (_DWORD)a1[8])) = v4;
        *(_WORD *)(a1[12] + 2LL * *((unsigned int *)a1 + 26)) = *((_WORD *)a1 + 70);
      }
      v9 = *((_DWORD *)a1 + 32);
      v10 = *((_DWORD *)a1 + 36);
      *((_DWORD *)a1 + 38) = v9;
      *((_DWORD *)a1 + 33) = v10;
      *((_DWORD *)a1 + 32) = 2;
      if ( v4 && v9 < *((_DWORD *)a1 + 40) && *((_DWORD *)a1 + 35) - v4 <= *((_DWORD *)a1 + 14) - 262 )
      {
        if ( *((_DWORD *)a1 + 42) != 2 )
          *((_DWORD *)a1 + 32) = longest_match(a1, v4);
        v11 = *((_DWORD *)a1 + 32);
        if ( v11 <= 5
          && (*((_DWORD *)a1 + 42) == 1
           || v11 == 3 && (unsigned int)(*((_DWORD *)a1 + 35) - *((_DWORD *)a1 + 36)) > 0x1000) )
        {
          *((_DWORD *)a1 + 32) = 2;
        }
      }
      v12 = *((_DWORD *)a1 + 38);
      if ( v12 < 3 || *((_DWORD *)a1 + 32) > v12 )
      {
        if ( *((_DWORD *)a1 + 34) )
        {
          v13 = *(unsigned __int8 *)((unsigned int)(*((_DWORD *)a1 + 35) - 1) + a1[9]);
          *(_WORD *)(a1[734] + 2LL * *((unsigned int *)a1 + 1467)) = 0;
          *(_BYTE *)((unsigned int)(*((_DWORD *)a1 + 1467))++ + a1[732]) = v13;
          ++*((_WORD *)a1 + 2 * v13 + 90);
          if ( *((_DWORD *)a1 + 1467) == *((_DWORD *)a1 + 1466) - 1 )
          {
            v58 = *((_DWORD *)a1 + 31);
            if ( v58 < 0 )
              v59 = 0LL;
            else
              v59 = a1[9] + (unsigned int)v58;
            tr_flush_block(a1, v59, (unsigned int)(*((_DWORD *)a1 + 35) - v58), 0LL);
            v60 = *a1;
            *((_DWORD *)a1 + 31) = *((_DWORD *)a1 + 35);
            flush_pending(v60);
          }
          v14 = *a1;
          ++*((_DWORD *)a1 + 35);
          --*((_DWORD *)a1 + 37);
          if ( !*(_DWORD *)(v14 + 24) )
            return 0LL;
        }
        else
        {
          ++*((_DWORD *)a1 + 35);
          --*((_DWORD *)a1 + 37);
          *((_DWORD *)a1 + 34) = 1;
        }
      }
      else
      {
        v15 = *((_DWORD *)a1 + 35) - 3 + *((_DWORD *)a1 + 37);
        v16 = *((_WORD *)a1 + 70) - *((_WORD *)a1 + 66) - 1;
        v17 = *((_BYTE *)a1 + 152) - 3;
        *(_WORD *)(a1[734] + 2LL * *((unsigned int *)a1 + 1467)) = v16;
        v18 = v16 - 1;
        *(_BYTE *)((unsigned int)(*((_DWORD *)a1 + 1467))++ + a1[732]) = v17;
        v19 = length_code[v17] + 257;
        ++*((_WORD *)a1 + 2 * v19 + 90);
        if ( v18 < 0x100u )
        {
          _mm_lfence();
          v20 = v18;
        }
        else
        {
          v20 = (v18 >> 7) + 256;
        }
        ++*((_WORD *)a1 + 2 * dist_code[v20] + 1236);
        v21 = *((_DWORD *)a1 + 1467) == *((_DWORD *)a1 + 1466) - 1;
        v22 = *((_DWORD *)a1 + 38);
        *((_DWORD *)a1 + 37) += 1 - v22;
        *((_DWORD *)a1 + 38) = v22 - 2;
        do
        {
          v23 = ++*((_DWORD *)a1 + 35);
          if ( v23 <= v15 )
          {
            v24 = a1[12];
            v25 = *((_DWORD *)a1 + 29) & ((*((_DWORD *)a1 + 26) << *((_DWORD *)a1 + 30)) ^ (unsigned int)*(unsigned __int8 *)(v23 + 2 + a1[9]));
            *((_DWORD *)a1 + 26) = *((_DWORD *)a1 + 29) & ((*((_DWORD *)a1 + 26) << *((_DWORD *)a1 + 30)) ^ *(unsigned __int8 *)(v23 + 2 + a1[9]));
            v4 = *(unsigned __int16 *)(v24 + 2 * v25);
            *(_WORD *)(a1[11] + 2LL * (v23 & (_DWORD)a1[8])) = v4;
            *(_WORD *)(a1[12] + 2LL * *((unsigned int *)a1 + 26)) = *((_WORD *)a1 + 70);
          }
        }
        while ( (*((_DWORD *)a1 + 38))-- != 1 );
        v27 = ++*((_DWORD *)a1 + 35);
        *((_DWORD *)a1 + 34) = 0;
        *((_DWORD *)a1 + 32) = 2;
        if ( v21 )
        {
          v55 = *((_DWORD *)a1 + 31);
          v56 = v55 < 0 ? 0LL : a1[9] + (unsigned int)v55;
          tr_flush_block(a1, v56, (unsigned int)(v27 - v55), 0LL);
          v57 = *a1;
          *((_DWORD *)a1 + 31) = *((_DWORD *)a1 + 35);
          flush_pending(v57);
          if ( !*(_DWORD *)(*a1 + 24LL) )
            return 0LL;
        }
      }
      continue;
    }
    break;
  }
  if ( *((_DWORD *)a1 + 34) )
  {
    v54 = *(unsigned __int8 *)((unsigned int)(*((_DWORD *)a1 + 35) - 1) + a1[9]);
    *(_WORD *)(a1[734] + 2LL * *((unsigned int *)a1 + 1467)) = 0;
    *(_BYTE *)((unsigned int)(*((_DWORD *)a1 + 1467))++ + a1[732]) = v54;
    ++*((_WORD *)a1 + 2 * v54 + 90);
    *((_DWORD *)a1 + 34) = 0;
  }
  v41 = 1;
  v42 = *((_DWORD *)a1 + 31);
  if ( v42 < 0 )
    v43 = 0LL;
  else
    v43 = a1[9] + (unsigned int)v42;
  tr_flush_block(a1, v43, (unsigned int)(*((_DWORD *)a1 + 35) - v42), a2 == 4);
  *((_DWORD *)a1 + 31) = *((_DWORD *)a1 + 35);
  flush_pending(*a1);
  if ( *(_DWORD *)(*a1 + 24LL) )
  {
    if ( a2 == 4 )
      return 3;
    return v41;
  }
  else
  {
    if ( a2 == 4 )
      return 2;
    return v2;
  }
}
