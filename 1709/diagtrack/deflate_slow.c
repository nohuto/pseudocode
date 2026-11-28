/*
 * XREFs of deflate_slow @ 0x18014C7A0
 * Callers:
 *     <none>
 * Callees:
 *     fill_window @ 0x18014CDD0 (fill_window.c)
 *     flush_pending @ 0x18014CF8C (flush_pending.c)
 *     longest_match @ 0x18014D0A4 (longest_match.c)
 *     _tr_flush_block @ 0x18014D9F0 (_tr_flush_block.c)
 */

__int64 __fastcall deflate_slow(_QWORD *a1, int a2)
{
  unsigned int v4; // r14d
  unsigned int v5; // esi
  unsigned int v6; // edi
  unsigned int v7; // eax
  unsigned int v8; // r8d
  __int64 v9; // rax
  __int64 v10; // rdx
  unsigned int v11; // ecx
  int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // r11d
  __int16 v16; // r8
  unsigned __int16 v17; // r8
  __int64 v18; // rax
  __int64 v19; // rax
  int v20; // ecx
  int v21; // r10d
  int v22; // r9d
  unsigned int v23; // r8d
  __int64 v24; // rax
  __int64 v25; // rdx
  int v27; // r8d
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rdx
  int v35; // eax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v42; // rdx
  int v43; // eax
  __int64 v44; // rdx
  __int64 v45; // rdx
  __int64 v46; // r8
  __int64 v47; // r9

  v4 = 0;
  v5 = 3;
  v6 = 2;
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
      v4 = *(unsigned __int16 *)(v9 + 2 * v10);
      *(_WORD *)(a1[11] + 2LL * (v8 & (_DWORD)a1[8])) = v4;
      *(_WORD *)(a1[12] + 2LL * *((unsigned int *)a1 + 26)) = *((_WORD *)a1 + 70);
    }
    v11 = *((_DWORD *)a1 + 32);
    v12 = *((_DWORD *)a1 + 36);
    *((_DWORD *)a1 + 38) = v11;
    *((_DWORD *)a1 + 33) = v12;
    *((_DWORD *)a1 + 32) = 2;
    if ( v4 && v11 < *((_DWORD *)a1 + 40) && *((_DWORD *)a1 + 35) - v4 <= *((_DWORD *)a1 + 14) - 262 )
    {
      if ( *((_DWORD *)a1 + 42) != 2 )
        *((_DWORD *)a1 + 32) = longest_match(a1, v4);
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
        v34 = *(unsigned __int8 *)((unsigned int)(*((_DWORD *)a1 + 35) - 1) + a1[9]);
        *(_WORD *)(a1[734] + 2LL * *((unsigned int *)a1 + 1467)) = 0;
        *(_BYTE *)((unsigned int)(*((_DWORD *)a1 + 1467))++ + a1[732]) = v34;
        ++*((_WORD *)a1 + 2 * v34 + 90);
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
          flush_pending(v37, v38, v39, v40);
        }
        ++*((_DWORD *)a1 + 35);
        --*((_DWORD *)a1 + 37);
        goto LABEL_39;
      }
      ++*((_DWORD *)a1 + 35);
      --*((_DWORD *)a1 + 37);
      *((_DWORD *)a1 + 34) = 1;
    }
    else
    {
      v15 = *((_DWORD *)a1 + 37) - 3 + *((_DWORD *)a1 + 35);
      v16 = *((_WORD *)a1 + 70) - *((_WORD *)a1 + 66) - 1;
      *(_WORD *)(a1[734] + 2LL * *((unsigned int *)a1 + 1467)) = v16;
      *(_BYTE *)((unsigned int)(*((_DWORD *)a1 + 1467))++ + a1[732]) = v14 - 3;
      v17 = v16 - 1;
      v18 = (unsigned int)length_code[(unsigned __int8)(v14 - 3)] + 257;
      ++*((_WORD *)a1 + 2 * v18 + 90);
      if ( v17 >= 0x100u )
      {
        v19 = (v17 >> 7) + 256;
      }
      else
      {
        _mm_lfence();
        v19 = v17;
      }
      ++*((_WORD *)a1 + 2 * dist_code[v19] + 1236);
      v20 = *((_DWORD *)a1 + 38);
      v21 = *((_DWORD *)a1 + 1467);
      v22 = *((_DWORD *)a1 + 1466) - 1;
      *((_DWORD *)a1 + 37) += 1 - v20;
      *((_DWORD *)a1 + 38) = v20 - 2;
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
      if ( v21 == v22 )
      {
        v28 = *((_DWORD *)a1 + 31);
        if ( v28 < 0 )
          v29 = 0LL;
        else
          v29 = a1[9] + (unsigned int)v28;
        tr_flush_block(a1, v29, (unsigned int)(v27 - v28), 0LL);
        v30 = *a1;
        *((_DWORD *)a1 + 31) = *((_DWORD *)a1 + 35);
        flush_pending(v30, v31, v32, v33);
LABEL_39:
        if ( !*(_DWORD *)(*a1 + 24LL) )
          return 0LL;
      }
    }
  }
  if ( *((_DWORD *)a1 + 34) )
  {
    v42 = *(unsigned __int8 *)((unsigned int)(*((_DWORD *)a1 + 35) - 1) + a1[9]);
    *(_WORD *)(a1[734] + 2LL * *((unsigned int *)a1 + 1467)) = 0;
    *(_BYTE *)((unsigned int)(*((_DWORD *)a1 + 1467))++ + a1[732]) = v42;
    ++*((_WORD *)a1 + 2 * v42 + 90);
    *((_DWORD *)a1 + 34) = 0;
  }
  v43 = *((_DWORD *)a1 + 31);
  if ( v43 < 0 )
    v44 = 0LL;
  else
    v44 = a1[9] + (unsigned int)v43;
  tr_flush_block(a1, v44, (unsigned int)(*((_DWORD *)a1 + 35) - v43), a2 == 4);
  *((_DWORD *)a1 + 31) = *((_DWORD *)a1 + 35);
  flush_pending(*a1, v45, v46, v47);
  if ( *(_DWORD *)(*a1 + 24LL) )
  {
    if ( a2 != 4 )
      return 1;
    return v5;
  }
  else
  {
    if ( a2 != 4 )
      return 0;
    return v6;
  }
}
