/*
 * XREFs of deflate_slow @ 0x180018F80
 * Callers:
 *     <none>
 * Callees:
 *     longest_match @ 0x1800193D0 (longest_match.c)
 *     fill_window @ 0x1800195B0 (fill_window.c)
 *     flush_pending @ 0x18001976C (flush_pending.c)
 *     _tr_flush_block @ 0x1800197E4 (_tr_flush_block.c)
 */

__int64 __fastcall deflate_slow(_QWORD *a1, int a2)
{
  unsigned int v2; // esi
  unsigned int v5; // edi
  unsigned int v6; // ebp
  unsigned int v7; // eax
  unsigned int v8; // r8d
  __int64 v9; // rax
  __int64 v10; // rdx
  unsigned int v11; // ecx
  int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  __int64 v15; // rdx
  unsigned int v17; // r9d
  __int16 v18; // r8
  unsigned __int8 v19; // dl
  unsigned __int16 v20; // r8
  int v21; // ecx
  BOOL v22; // r10d
  int v23; // ecx
  unsigned int v24; // r8d
  __int64 v25; // rax
  __int64 v26; // rdx
  int v28; // r8d
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // rdx
  int v32; // eax
  __int64 v33; // rdx
  __int64 v34; // rcx
  int v35; // eax
  __int64 v36; // rdx
  __int64 v37; // rcx

  v2 = 0;
  v5 = 0;
  v6 = 1;
  while ( 1 )
  {
    v7 = *((_DWORD *)a1 + 37);
    if ( v7 < 0x106 )
    {
      fill_window(a1);
      v7 = *((_DWORD *)a1 + 37);
      if ( v7 < 0x106 && !a2 )
        return 0LL;
      if ( !v7 )
        break;
    }
    if ( v7 >= 3 )
    {
      v8 = *((_DWORD *)a1 + 35);
      v9 = a1[12];
      v10 = *((_DWORD *)a1 + 29) & ((*((_DWORD *)a1 + 26) << *((_DWORD *)a1 + 30)) ^ (unsigned int)*(unsigned __int8 *)(v8 + 2 + a1[9]));
      *((_DWORD *)a1 + 26) = *((_DWORD *)a1 + 29) & ((*((_DWORD *)a1 + 26) << *((_DWORD *)a1 + 30)) ^ *(unsigned __int8 *)(v8 + 2 + a1[9]));
      v5 = *(unsigned __int16 *)(v9 + 2 * v10);
      *(_WORD *)(a1[11] + 2LL * (v8 & (_DWORD)a1[8])) = v5;
      *(_WORD *)(a1[12] + 2LL * *((unsigned int *)a1 + 26)) = *((_WORD *)a1 + 70);
    }
    v11 = *((_DWORD *)a1 + 32);
    v12 = *((_DWORD *)a1 + 36);
    *((_DWORD *)a1 + 38) = v11;
    *((_DWORD *)a1 + 33) = v12;
    *((_DWORD *)a1 + 32) = 2;
    if ( v5 && v11 < *((_DWORD *)a1 + 40) && *((_DWORD *)a1 + 35) - v5 <= *((_DWORD *)a1 + 14) - 262 )
    {
      if ( *((_DWORD *)a1 + 42) != 2 )
        *((_DWORD *)a1 + 32) = longest_match(a1, v5);
      v13 = *((_DWORD *)a1 + 32);
      if ( v13 <= 5
        && (*((_DWORD *)a1 + 42) == 1 || v13 == 3
                                      && (unsigned int)(*((_DWORD *)a1 + 35) - *((_DWORD *)a1 + 36)) > 0x1000) )
      {
        *((_DWORD *)a1 + 32) = 2;
      }
    }
    v14 = *((_DWORD *)a1 + 38);
    if ( v14 < 3 || *((_DWORD *)a1 + 32) > v14 )
    {
      if ( *((_DWORD *)a1 + 34) )
      {
        v15 = *(unsigned __int8 *)((unsigned int)(*((_DWORD *)a1 + 35) - 1) + a1[9]);
        *(_WORD *)(a1[734] + 2LL * *((unsigned int *)a1 + 1467)) = 0;
        *(_BYTE *)((unsigned int)(*((_DWORD *)a1 + 1467))++ + a1[732]) = v15;
        ++*((_WORD *)a1 + 2 * v15 + 90);
        if ( *((_DWORD *)a1 + 1467) == *((_DWORD *)a1 + 1466) - 1 )
        {
          v35 = *((_DWORD *)a1 + 31);
          if ( v35 < 0 )
            v36 = 0LL;
          else
            v36 = a1[9] + (unsigned int)v35;
          tr_flush_block(a1, v36, (unsigned int)(*((_DWORD *)a1 + 35) - v35), 0LL);
          v37 = *a1;
          *((_DWORD *)a1 + 31) = *((_DWORD *)a1 + 35);
          flush_pending(v37);
        }
        ++*((_DWORD *)a1 + 35);
        --*((_DWORD *)a1 + 37);
        goto LABEL_17;
      }
      ++*((_DWORD *)a1 + 35);
      --*((_DWORD *)a1 + 37);
      *((_DWORD *)a1 + 34) = 1;
    }
    else
    {
      v17 = *((_DWORD *)a1 + 35) - 3 + *((_DWORD *)a1 + 37);
      v18 = *((_WORD *)a1 + 70) - *((_WORD *)a1 + 66) - 1;
      v19 = *((_BYTE *)a1 + 152) - 3;
      *(_WORD *)(a1[734] + 2LL * *((unsigned int *)a1 + 1467)) = v18;
      v20 = v18 - 1;
      *(_BYTE *)((unsigned int)(*((_DWORD *)a1 + 1467))++ + a1[732]) = v19;
      ++*((_WORD *)a1 + 2 * length_code[v19] + 604);
      if ( v20 < 0x100u )
      {
        _mm_lfence();
        v21 = dist_code[v20];
      }
      else
      {
        v21 = dist_code[((unsigned __int64)v20 >> 7) + 256];
      }
      ++*((_WORD *)a1 + 2 * v21 + 1236);
      v22 = *((_DWORD *)a1 + 1467) == *((_DWORD *)a1 + 1466) - 1;
      v23 = *((_DWORD *)a1 + 38);
      *((_DWORD *)a1 + 37) += 1 - v23;
      *((_DWORD *)a1 + 38) = v23 - 2;
      do
      {
        v24 = ++*((_DWORD *)a1 + 35);
        if ( v24 <= v17 )
        {
          v25 = a1[12];
          v26 = *((_DWORD *)a1 + 29) & ((*((_DWORD *)a1 + 26) << *((_DWORD *)a1 + 30)) ^ (unsigned int)*(unsigned __int8 *)(v24 + 2 + a1[9]));
          *((_DWORD *)a1 + 26) = *((_DWORD *)a1 + 29) & ((*((_DWORD *)a1 + 26) << *((_DWORD *)a1 + 30)) ^ *(unsigned __int8 *)(v24 + 2 + a1[9]));
          v5 = *(unsigned __int16 *)(v25 + 2 * v26);
          *(_WORD *)(a1[11] + 2LL * (v24 & (_DWORD)a1[8])) = v5;
          *(_WORD *)(a1[12] + 2LL * *((unsigned int *)a1 + 26)) = *((_WORD *)a1 + 70);
        }
      }
      while ( (*((_DWORD *)a1 + 38))-- != 1 );
      v28 = ++*((_DWORD *)a1 + 35);
      *((_DWORD *)a1 + 34) = 0;
      *((_DWORD *)a1 + 32) = 2;
      if ( v22 )
      {
        v32 = *((_DWORD *)a1 + 31);
        if ( v32 < 0 )
          v33 = 0LL;
        else
          v33 = a1[9] + (unsigned int)v32;
        tr_flush_block(a1, v33, (unsigned int)(v28 - v32), 0LL);
        v34 = *a1;
        *((_DWORD *)a1 + 31) = *((_DWORD *)a1 + 35);
        flush_pending(v34);
LABEL_17:
        if ( !*(_DWORD *)(*a1 + 24LL) )
          return 0LL;
      }
    }
  }
  if ( *((_DWORD *)a1 + 34) )
  {
    v31 = *(unsigned __int8 *)((unsigned int)(*((_DWORD *)a1 + 35) - 1) + a1[9]);
    *(_WORD *)(a1[734] + 2LL * *((unsigned int *)a1 + 1467)) = 0;
    *(_BYTE *)((unsigned int)(*((_DWORD *)a1 + 1467))++ + a1[732]) = v31;
    ++*((_WORD *)a1 + 2 * v31 + 90);
    *((_DWORD *)a1 + 34) = 0;
  }
  v29 = *((_DWORD *)a1 + 31);
  if ( v29 < 0 )
    v30 = 0LL;
  else
    v30 = a1[9] + (unsigned int)v29;
  tr_flush_block(a1, v30, (unsigned int)(*((_DWORD *)a1 + 35) - v29), a2 == 4);
  *((_DWORD *)a1 + 31) = *((_DWORD *)a1 + 35);
  flush_pending(*a1);
  if ( *(_DWORD *)(*a1 + 24LL) )
  {
    if ( a2 == 4 )
      return 3;
    return v6;
  }
  else
  {
    if ( a2 == 4 )
      return 2;
    return v2;
  }
}
