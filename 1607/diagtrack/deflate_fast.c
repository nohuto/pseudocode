/*
 * XREFs of deflate_fast @ 0x180108FC0
 * Callers:
 *     <none>
 * Callees:
 *     longest_match @ 0x18003AF40 (longest_match.c)
 *     flush_pending @ 0x18003B140 (flush_pending.c)
 *     _tr_flush_block @ 0x18003B1B8 (_tr_flush_block.c)
 *     fill_window @ 0x180109524 (fill_window.c)
 */

__int64 __fastcall deflate_fast(__int64 *a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  int v4; // r14d
  unsigned int v6; // ebp
  unsigned int v7; // esi
  unsigned int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rdx
  __int16 v11; // r8
  unsigned __int8 v12; // dl
  unsigned __int16 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rax
  unsigned int v16; // eax
  BOOL v17; // r9d
  unsigned int v18; // r8d
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v22; // rax
  int v23; // ecx
  int v24; // r8d
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rcx
  int v29; // eax
  __int64 v30; // rdx

  v3 = 0;
  v4 = a2;
  v6 = 0;
  v7 = 1;
  while ( 1 )
  {
    v8 = *((_DWORD *)a1 + 37);
    if ( v8 < 0x106 )
    {
      fill_window(a1, a2, a3, 2LL);
      v8 = *((_DWORD *)a1 + 37);
      if ( v8 < 0x106 && !v4 )
        return 0LL;
      if ( !v8 )
        break;
    }
    if ( v8 >= 3 )
    {
      a3 = *((unsigned int *)a1 + 35);
      v9 = a1[12];
      v10 = *((_DWORD *)a1 + 29) & ((*((_DWORD *)a1 + 26) << *((_DWORD *)a1 + 30)) ^ (unsigned int)*(unsigned __int8 *)((unsigned int)(a3 + 2) + a1[9]));
      *((_DWORD *)a1 + 26) = *((_DWORD *)a1 + 29) & ((*((_DWORD *)a1 + 26) << *((_DWORD *)a1 + 30)) ^ *(unsigned __int8 *)((unsigned int)(a3 + 2) + a1[9]));
      v6 = *(unsigned __int16 *)(v9 + 2 * v10);
      *(_WORD *)(a1[11] + 2LL * ((unsigned int)a3 & (_DWORD)a1[8])) = v6;
      *(_WORD *)(a1[12] + 2LL * *((unsigned int *)a1 + 26)) = *((_WORD *)a1 + 70);
    }
    if ( v6 && *((_DWORD *)a1 + 35) - v6 <= *((_DWORD *)a1 + 14) - 262 && *((_DWORD *)a1 + 42) != 2 )
      *((_DWORD *)a1 + 32) = longest_match((__int64)a1, v6);
    if ( *((_DWORD *)a1 + 32) < 3u )
    {
      a2 = *(unsigned __int8 *)(*((unsigned int *)a1 + 35) + a1[9]);
      *(_WORD *)(a1[734] + 2LL * *((unsigned int *)a1 + 1467)) = 0;
      *(_BYTE *)((unsigned int)(*((_DWORD *)a1 + 1467))++ + a1[732]) = a2;
      ++*((_WORD *)a1 + 2 * a2 + 90);
      v17 = *((_DWORD *)a1 + 1467) == *((_DWORD *)a1 + 1466) - 1;
      --*((_DWORD *)a1 + 37);
    }
    else
    {
      v11 = *((_WORD *)a1 + 70) - *((_WORD *)a1 + 72);
      v12 = *((_BYTE *)a1 + 128);
      *(_WORD *)(a1[734] + 2LL * *((unsigned int *)a1 + 1467)) = v11;
      v12 -= 3;
      *(_BYTE *)((unsigned int)(*((_DWORD *)a1 + 1467))++ + a1[732]) = v12;
      v13 = v11 - 1;
      v14 = length_code[v12] + 257;
      ++*((_WORD *)a1 + 2 * v14 + 90);
      if ( v13 >= 0x100u )
      {
        v15 = (v13 >> 7) + 256;
      }
      else
      {
        _mm_lfence();
        v15 = v13;
      }
      ++*((_WORD *)a1 + 2 * dist_code[v15] + 1236);
      v16 = *((_DWORD *)a1 + 32);
      v17 = *((_DWORD *)a1 + 1467) == *((_DWORD *)a1 + 1466) - 1;
      *((_DWORD *)a1 + 37) -= v16;
      if ( v16 > *((_DWORD *)a1 + 40) || *((_DWORD *)a1 + 37) < 3u )
      {
        *((_DWORD *)a1 + 35) += v16;
        v22 = *((unsigned int *)a1 + 35);
        a2 = a1[9];
        v23 = *((_DWORD *)a1 + 30);
        *((_DWORD *)a1 + 32) = 0;
        v24 = *(unsigned __int8 *)(v22 + a2);
        *((_DWORD *)a1 + 26) = v24;
        a3 = *((_DWORD *)a1 + 29) & (*(unsigned __int8 *)((unsigned int)(v22 + 1) + a2) ^ (unsigned int)(v24 << v23));
        *((_DWORD *)a1 + 26) = a3;
        goto LABEL_24;
      }
      *((_DWORD *)a1 + 32) = v16 - 1;
      do
      {
        v18 = ++*((_DWORD *)a1 + 35);
        v19 = a1[12];
        v20 = *((_DWORD *)a1 + 29) & ((*((_DWORD *)a1 + 26) << *((_DWORD *)a1 + 30)) ^ (unsigned int)*(unsigned __int8 *)(v18 + 2 + a1[9]));
        *((_DWORD *)a1 + 26) = *((_DWORD *)a1 + 29) & ((*((_DWORD *)a1 + 26) << *((_DWORD *)a1 + 30)) ^ *(unsigned __int8 *)(v18 + 2 + a1[9]));
        v6 = *(unsigned __int16 *)(v19 + 2 * v20);
        a3 = (_DWORD)a1[8] & v18;
        *(_WORD *)(a1[11] + 2 * a3) = v6;
        a2 = *((unsigned int *)a1 + 26);
        *(_WORD *)(a1[12] + 2 * a2) = *((_WORD *)a1 + 70);
      }
      while ( (*((_DWORD *)a1 + 32))-- != 1 );
    }
    ++*((_DWORD *)a1 + 35);
LABEL_24:
    if ( v17 )
    {
      v25 = *((_DWORD *)a1 + 31);
      v26 = v25 < 0 ? 0LL : a1[9] + (unsigned int)v25;
      tr_flush_block((__int64)a1, v26, *((_DWORD *)a1 + 35) - v25, 0);
      v27 = *a1;
      *((_DWORD *)a1 + 31) = *((_DWORD *)a1 + 35);
      flush_pending(v27);
      if ( !*(_DWORD *)(*a1 + 24) )
        return 0LL;
    }
  }
  v29 = *((_DWORD *)a1 + 31);
  if ( v29 < 0 )
    v30 = 0LL;
  else
    v30 = a1[9] + (unsigned int)v29;
  tr_flush_block((__int64)a1, v30, *((_DWORD *)a1 + 35) - v29, v4 == 4);
  *((_DWORD *)a1 + 31) = *((_DWORD *)a1 + 35);
  flush_pending(*a1);
  if ( *(_DWORD *)(*a1 + 24) )
  {
    if ( v4 == 4 )
      return 3;
    return v7;
  }
  else
  {
    if ( v4 == 4 )
      return 2;
    return v3;
  }
}
