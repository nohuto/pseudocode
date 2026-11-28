/*
 * XREFs of deflate_slow @ 0x180022140
 * Callers:
 *     deflate @ 0x180021F84 (deflate.c)
 * Callees:
 *     flush_pending @ 0x18001F574 (flush_pending.c)
 *     longest_match @ 0x1800227B0 (longest_match.c)
 *     _tr_flush_block @ 0x1800644A4 (_tr_flush_block.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 *     adler32 @ 0x18016930C (adler32.c)
 */

__int64 __fastcall deflate_slow(__int64 *a1, int a2)
{
  unsigned int v3; // r12d
  unsigned int v4; // eax
  unsigned int v5; // r8d
  __int64 v6; // rax
  __int64 v7; // rdx
  unsigned int v8; // ecx
  int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  __int64 v12; // rdx
  unsigned int v13; // r9d
  __int16 v14; // r8
  unsigned __int8 v15; // dl
  unsigned __int16 v16; // r8
  __int64 v17; // rax
  int v18; // ecx
  int v19; // r11d
  int v20; // r10d
  unsigned int v21; // r8d
  __int64 v22; // rax
  __int64 v23; // rdx
  int v25; // r8d
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  size_t v29; // rsi
  unsigned int v30; // edx
  int v31; // eax
  unsigned int v32; // r13d
  __int64 v33; // r14
  unsigned int v34; // eax
  void *v35; // r15
  unsigned int v36; // ebp
  unsigned int v37; // r9d
  __int64 v38; // rax
  __int64 v39; // rdx
  int v40; // ecx
  int v41; // r8d
  __int64 v43; // r8
  __int64 v44; // rax
  _WORD *v45; // rdx
  unsigned int v46; // eax
  __int16 v47; // ax
  int v48; // edx
  _WORD *v49; // rcx
  unsigned int v50; // eax
  __int16 v51; // ax
  unsigned int v52; // r15d
  __int64 v53; // rax
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v57; // rax
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rdx

  v3 = 0;
  while ( 2 )
  {
    v4 = *((_DWORD *)a1 + 37);
    if ( v4 >= 0x106 )
      goto LABEL_3;
    v29 = *((unsigned int *)a1 + 14);
    do
    {
      v30 = *((_DWORD *)a1 + 35);
      v31 = *((_DWORD *)a1 + 37);
      v32 = *((_DWORD *)a1 + 20) - v30 - v31;
      if ( v32 )
      {
        if ( v32 == -1 )
        {
          v32 = -2;
          goto LABEL_38;
        }
      }
      else if ( !v30 && !v31 )
      {
        v32 = v29;
        goto LABEL_38;
      }
      if ( v30 >= (int)v29 + *((_DWORD *)a1 + 14) - 262 )
      {
        memcpy_0((void *)a1[9], (const void *)(a1[9] + v29), v29);
        v43 = *((unsigned int *)a1 + 27);
        v44 = a1[12];
        *((_DWORD *)a1 + 36) -= v29;
        *((_DWORD *)a1 + 35) -= v29;
        *((_DWORD *)a1 + 31) -= v29;
        v45 = (_WORD *)(v44 + 2 * v43);
        do
        {
          v46 = (unsigned __int16)*--v45;
          if ( v46 >= (unsigned int)v29 )
            v47 = v46 - v29;
          else
            v47 = 0;
          *v45 = v47;
          LODWORD(v43) = v43 - 1;
        }
        while ( (_DWORD)v43 );
        v48 = v29;
        v49 = (_WORD *)(a1[11] + 2 * v29);
        do
        {
          v50 = (unsigned __int16)*--v49;
          if ( v50 < (unsigned int)v29 )
            v51 = 0;
          else
            v51 = v50 - v29;
          *v49 = v51;
          --v48;
        }
        while ( v48 );
        v32 += v29;
      }
LABEL_38:
      v33 = *a1;
      if ( !*(_DWORD *)(*a1 + 8) )
        break;
      v34 = *(_DWORD *)(v33 + 8);
      v35 = (void *)(a1[9] + *((unsigned int *)a1 + 37) + (unsigned __int64)*((unsigned int *)a1 + 35));
      v36 = v34;
      if ( v34 > v32 )
        v36 = v32;
      if ( v36 )
      {
        *(_DWORD *)(v33 + 8) = v34 - v36;
        if ( !*(_DWORD *)(*(_QWORD *)(v33 + 40) + 44LL) )
          *(_DWORD *)(v33 + 76) = adler32(*(unsigned int *)(v33 + 76), *(_QWORD *)v33, v36);
        memcpy_0(v35, *(const void **)v33, v36);
        *(_QWORD *)v33 += v36;
        *(_DWORD *)(v33 + 12) += v36;
      }
      else
      {
        v36 = 0;
      }
      *((_DWORD *)a1 + 37) += v36;
      v37 = *((_DWORD *)a1 + 37);
      if ( v37 >= 3 )
      {
        v38 = *((unsigned int *)a1 + 35);
        v39 = a1[9];
        v40 = *((_DWORD *)a1 + 30);
        v41 = *(unsigned __int8 *)(v38 + v39);
        *((_DWORD *)a1 + 26) = v41;
        *((_DWORD *)a1 + 26) = *((_DWORD *)a1 + 29) & (*(unsigned __int8 *)((unsigned int)(v38 + 1) + v39) ^ (v41 << v40));
      }
    }
    while ( v37 < 0x106 && *(_DWORD *)(*a1 + 8) );
    v4 = *((_DWORD *)a1 + 37);
    if ( v4 < 0x106 && !a2 )
      return 0LL;
    if ( v4 )
    {
LABEL_3:
      if ( v4 >= 3 )
      {
        v5 = *((_DWORD *)a1 + 35);
        v6 = a1[12];
        v7 = *((_DWORD *)a1 + 29) & ((*((_DWORD *)a1 + 26) << *((_DWORD *)a1 + 30)) ^ (unsigned int)*(unsigned __int8 *)(v5 + 2 + a1[9]));
        *((_DWORD *)a1 + 26) = *((_DWORD *)a1 + 29) & ((*((_DWORD *)a1 + 26) << *((_DWORD *)a1 + 30)) ^ *(unsigned __int8 *)(v5 + 2 + a1[9]));
        v3 = *(unsigned __int16 *)(v6 + 2 * v7);
        *(_WORD *)(a1[11] + 2LL * (v5 & (_DWORD)a1[8])) = v3;
        *(_WORD *)(a1[12] + 2LL * *((unsigned int *)a1 + 26)) = *((_WORD *)a1 + 70);
      }
      v8 = *((_DWORD *)a1 + 32);
      v9 = *((_DWORD *)a1 + 36);
      *((_DWORD *)a1 + 38) = v8;
      *((_DWORD *)a1 + 33) = v9;
      *((_DWORD *)a1 + 32) = 2;
      if ( v3 && v8 < *((_DWORD *)a1 + 40) && *((_DWORD *)a1 + 35) - v3 <= *((_DWORD *)a1 + 14) - 262 )
      {
        if ( *((_DWORD *)a1 + 42) != 2 )
          *((_DWORD *)a1 + 32) = longest_match(a1, v3);
        v10 = *((_DWORD *)a1 + 32);
        if ( v10 <= 5
          && (*((_DWORD *)a1 + 42) == 1
           || v10 == 3 && (unsigned int)(*((_DWORD *)a1 + 35) - *((_DWORD *)a1 + 36)) > 0x1000) )
        {
          *((_DWORD *)a1 + 32) = 2;
        }
      }
      v11 = *((_DWORD *)a1 + 38);
      if ( v11 < 3 || *((_DWORD *)a1 + 32) > v11 )
      {
        if ( !*((_DWORD *)a1 + 34) )
        {
          ++*((_DWORD *)a1 + 35);
          --*((_DWORD *)a1 + 37);
          *((_DWORD *)a1 + 34) = 1;
          continue;
        }
        v12 = *(unsigned __int8 *)((unsigned int)(*((_DWORD *)a1 + 35) - 1) + a1[9]);
        *(_WORD *)(a1[734] + 2LL * *((unsigned int *)a1 + 1467)) = 0;
        *(_BYTE *)((unsigned int)(*((_DWORD *)a1 + 1467))++ + a1[732]) = v12;
        ++*((_WORD *)a1 + 2 * v12 + 90);
        if ( *((_DWORD *)a1 + 1467) == *((_DWORD *)a1 + 1466) - 1 )
        {
          v57 = *((unsigned int *)a1 + 31);
          if ( (int)v57 >= 0 )
            v58 = a1[9] + v57;
          else
            v58 = 0LL;
          tr_flush_block(a1, v58, (unsigned int)(*((_DWORD *)a1 + 35) - v57), 0LL);
          v59 = *a1;
          *((_DWORD *)a1 + 31) = *((_DWORD *)a1 + 35);
          flush_pending(v59);
        }
        ++*((_DWORD *)a1 + 35);
        --*((_DWORD *)a1 + 37);
      }
      else
      {
        v13 = *((_DWORD *)a1 + 35) - 3 + *((_DWORD *)a1 + 37);
        v14 = *((_WORD *)a1 + 70) - *((_WORD *)a1 + 66) - 1;
        v15 = *((_BYTE *)a1 + 152) - 3;
        *(_WORD *)(a1[734] + 2LL * *((unsigned int *)a1 + 1467)) = v14;
        v16 = v14 - 1;
        *(_BYTE *)((unsigned int)(*((_DWORD *)a1 + 1467))++ + a1[732]) = v15;
        ++*((_WORD *)a1 + 2 * length_code[v15] + 604);
        if ( v16 < 0x100u )
        {
          _mm_lfence();
          v17 = v16;
        }
        else
        {
          v17 = (v16 >> 7) + 256;
        }
        ++*((_WORD *)a1 + 2 * dist_code[v17] + 1236);
        v18 = *((_DWORD *)a1 + 38);
        v19 = *((_DWORD *)a1 + 1467);
        v20 = *((_DWORD *)a1 + 1466) - 1;
        *((_DWORD *)a1 + 37) += 1 - v18;
        *((_DWORD *)a1 + 38) = v18 - 2;
        do
        {
          v21 = ++*((_DWORD *)a1 + 35);
          if ( v21 <= v13 )
          {
            v22 = a1[12];
            v23 = *((_DWORD *)a1 + 29) & ((*((_DWORD *)a1 + 26) << *((_DWORD *)a1 + 30)) ^ (unsigned int)*(unsigned __int8 *)(v21 + 2 + a1[9]));
            *((_DWORD *)a1 + 26) = *((_DWORD *)a1 + 29) & ((*((_DWORD *)a1 + 26) << *((_DWORD *)a1 + 30)) ^ *(unsigned __int8 *)(v21 + 2 + a1[9]));
            v3 = *(unsigned __int16 *)(v22 + 2 * v23);
            *(_WORD *)(a1[11] + 2LL * (v21 & (_DWORD)a1[8])) = v3;
            *(_WORD *)(a1[12] + 2LL * *((unsigned int *)a1 + 26)) = *((_WORD *)a1 + 70);
          }
        }
        while ( (*((_DWORD *)a1 + 38))-- != 1 );
        v25 = ++*((_DWORD *)a1 + 35);
        *((_DWORD *)a1 + 34) = 0;
        *((_DWORD *)a1 + 32) = 2;
        if ( v19 != v20 )
          continue;
        v26 = *((unsigned int *)a1 + 31);
        if ( (int)v26 >= 0 )
          v27 = a1[9] + v26;
        else
          v27 = 0LL;
        tr_flush_block(a1, v27, (unsigned int)(v25 - v26), 0LL);
        v28 = *a1;
        *((_DWORD *)a1 + 31) = *((_DWORD *)a1 + 35);
        flush_pending(v28);
      }
      if ( !*(_DWORD *)(*a1 + 24) )
        return 0LL;
      continue;
    }
    break;
  }
  if ( *((_DWORD *)a1 + 34) )
  {
    v60 = *(unsigned __int8 *)((unsigned int)(*((_DWORD *)a1 + 35) - 1) + a1[9]);
    *(_WORD *)(a1[734] + 2LL * *((unsigned int *)a1 + 1467)) = 0;
    *(_BYTE *)((unsigned int)(*((_DWORD *)a1 + 1467))++ + a1[732]) = v60;
    ++*((_WORD *)a1 + 2 * v60 + 90);
    *((_DWORD *)a1 + 34) = 0;
  }
  v52 = 1;
  v53 = *((unsigned int *)a1 + 31);
  if ( (int)v53 >= 0 )
    v54 = a1[9] + v53;
  else
    v54 = 0LL;
  tr_flush_block(a1, v54, (unsigned int)(*((_DWORD *)a1 + 35) - v53), a2 == 4);
  v55 = *a1;
  *((_DWORD *)a1 + 31) = *((_DWORD *)a1 + 35);
  flush_pending(v55);
  if ( *(_DWORD *)(*a1 + 24) )
  {
    if ( a2 == 4 )
      return 3;
    return v52;
  }
  else if ( a2 == 4 )
  {
    return 2;
  }
  else
  {
    return 0;
  }
}
