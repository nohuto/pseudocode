/*
 * XREFs of deflate_fast @ 0x1801687F0
 * Callers:
 *     <none>
 * Callees:
 *     flush_pending @ 0x18001F574 (flush_pending.c)
 *     longest_match @ 0x1800227B0 (longest_match.c)
 *     _tr_flush_block @ 0x1800644A4 (_tr_flush_block.c)
 *     fill_window @ 0x180168D28 (fill_window.c)
 */

__int64 __fastcall deflate_fast(__int64 *a1, int a2)
{
  unsigned int v4; // ebp
  unsigned int v5; // edi
  unsigned int v6; // esi
  unsigned int v7; // eax
  unsigned int v8; // r8d
  __int64 v9; // rax
  __int64 v10; // rdx
  __int16 v11; // r8
  unsigned __int8 v12; // dl
  unsigned __int16 v13; // r8
  __int64 v14; // rax
  unsigned int v15; // eax
  BOOL v16; // r9d
  unsigned int v17; // r8d
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v21; // rax
  __int64 v22; // rdx
  int v23; // ecx
  int v24; // r8d
  __int64 v25; // rdx
  int v26; // eax
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rcx
  int v31; // eax
  __int64 v32; // rdx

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
    if ( v4 && *((_DWORD *)a1 + 35) - v4 <= *((_DWORD *)a1 + 14) - 262 && *((_DWORD *)a1 + 42) != 2 )
      *((_DWORD *)a1 + 32) = longest_match((__int64)a1, v4);
    if ( *((_DWORD *)a1 + 32) < 3u )
    {
      v25 = *(unsigned __int8 *)(*((unsigned int *)a1 + 35) + a1[9]);
      *(_WORD *)(a1[734] + 2LL * *((unsigned int *)a1 + 1467)) = 0;
      *(_BYTE *)((unsigned int)(*((_DWORD *)a1 + 1467))++ + a1[732]) = v25;
      ++*((_WORD *)a1 + 2 * v25 + 90);
      v26 = *((_DWORD *)a1 + 1466);
      --*((_DWORD *)a1 + 37);
      ++*((_DWORD *)a1 + 35);
      v16 = *((_DWORD *)a1 + 1467) == v26 - 1;
    }
    else
    {
      v11 = *((_WORD *)a1 + 70) - *((_WORD *)a1 + 72);
      v12 = *((_BYTE *)a1 + 128);
      *(_WORD *)(a1[734] + 2LL * *((unsigned int *)a1 + 1467)) = v11;
      v12 -= 3;
      *(_BYTE *)((unsigned int)(*((_DWORD *)a1 + 1467))++ + a1[732]) = v12;
      v13 = v11 - 1;
      ++*((_WORD *)a1 + 2 * length_code[v12] + 604);
      if ( v13 >= 0x100u )
      {
        v14 = (v13 >> 7) + 256;
      }
      else
      {
        _mm_lfence();
        v14 = v13;
      }
      ++*((_WORD *)a1 + 2 * dist_code[v14] + 1236);
      v15 = *((_DWORD *)a1 + 32);
      v16 = *((_DWORD *)a1 + 1467) == *((_DWORD *)a1 + 1466) - 1;
      *((_DWORD *)a1 + 37) -= v15;
      if ( v15 > *((_DWORD *)a1 + 40) || *((_DWORD *)a1 + 37) < 3u )
      {
        *((_DWORD *)a1 + 35) += v15;
        v21 = *((unsigned int *)a1 + 35);
        v22 = a1[9];
        v23 = *((_DWORD *)a1 + 30);
        *((_DWORD *)a1 + 32) = 0;
        v24 = *(unsigned __int8 *)(v21 + v22);
        *((_DWORD *)a1 + 26) = v24;
        *((_DWORD *)a1 + 26) = *((_DWORD *)a1 + 29) & (*(unsigned __int8 *)((unsigned int)(v21 + 1) + v22) ^ (v24 << v23));
      }
      else
      {
        *((_DWORD *)a1 + 32) = v15 - 1;
        do
        {
          v17 = ++*((_DWORD *)a1 + 35);
          v18 = a1[12];
          v19 = *((_DWORD *)a1 + 29) & ((*((_DWORD *)a1 + 26) << *((_DWORD *)a1 + 30)) ^ (unsigned int)*(unsigned __int8 *)(v17 + 2 + a1[9]));
          *((_DWORD *)a1 + 26) = *((_DWORD *)a1 + 29) & ((*((_DWORD *)a1 + 26) << *((_DWORD *)a1 + 30)) ^ *(unsigned __int8 *)(v17 + 2 + a1[9]));
          v4 = *(unsigned __int16 *)(v18 + 2 * v19);
          *(_WORD *)(a1[11] + 2LL * ((_DWORD)a1[8] & v17)) = v4;
          *(_WORD *)(a1[12] + 2LL * *((unsigned int *)a1 + 26)) = *((_WORD *)a1 + 70);
        }
        while ( (*((_DWORD *)a1 + 32))-- != 1 );
        ++*((_DWORD *)a1 + 35);
      }
    }
    if ( v16 )
    {
      v27 = *((_DWORD *)a1 + 31);
      v28 = v27 < 0 ? 0LL : a1[9] + (unsigned int)v27;
      tr_flush_block((__int64)a1, v28, *((_DWORD *)a1 + 35) - v27, 0);
      v29 = *a1;
      *((_DWORD *)a1 + 31) = *((_DWORD *)a1 + 35);
      flush_pending(v29);
      if ( !*(_DWORD *)(*a1 + 24) )
        return 0LL;
    }
  }
  v31 = *((_DWORD *)a1 + 31);
  if ( v31 < 0 )
    v32 = 0LL;
  else
    v32 = a1[9] + (unsigned int)v31;
  tr_flush_block((__int64)a1, v32, *((_DWORD *)a1 + 35) - v31, a2 == 4);
  *((_DWORD *)a1 + 31) = *((_DWORD *)a1 + 35);
  flush_pending(*a1);
  if ( *(_DWORD *)(*a1 + 24) )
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
