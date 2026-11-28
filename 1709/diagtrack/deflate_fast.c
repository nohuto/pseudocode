/*
 * XREFs of deflate_fast @ 0x18014C3F0
 * Callers:
 *     <none>
 * Callees:
 *     fill_window @ 0x18014CDD0 (fill_window.c)
 *     flush_pending @ 0x18014CF8C (flush_pending.c)
 *     longest_match @ 0x18014D0A4 (longest_match.c)
 *     _tr_flush_block @ 0x18014D9F0 (_tr_flush_block.c)
 */

__int64 __fastcall deflate_fast(_QWORD *a1, int a2)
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
  __int64 v15; // rax
  unsigned int v16; // eax
  BOOL v17; // r9d
  unsigned int v18; // r8d
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v22; // rax
  __int64 v23; // rdx
  int v24; // ecx
  int v25; // r8d
  __int64 v26; // rdx
  int v27; // eax
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  int v35; // eax
  __int64 v36; // rdx
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // r9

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
      *((_DWORD *)a1 + 32) = longest_match(a1, v4);
    if ( *((_DWORD *)a1 + 32) < 3u )
    {
      v26 = *(unsigned __int8 *)(*((unsigned int *)a1 + 35) + a1[9]);
      *(_WORD *)(a1[734] + 2LL * *((unsigned int *)a1 + 1467)) = 0;
      *(_BYTE *)((unsigned int)(*((_DWORD *)a1 + 1467))++ + a1[732]) = v26;
      ++*((_WORD *)a1 + 2 * v26 + 90);
      v27 = *((_DWORD *)a1 + 1466);
      --*((_DWORD *)a1 + 37);
      ++*((_DWORD *)a1 + 35);
      v17 = *((_DWORD *)a1 + 1467) == v27 - 1;
    }
    else
    {
      v11 = *((_WORD *)a1 + 70) - *((_WORD *)a1 + 72);
      v12 = *((_BYTE *)a1 + 128);
      *(_WORD *)(a1[734] + 2LL * *((unsigned int *)a1 + 1467)) = v11;
      v12 -= 3;
      *(_BYTE *)((unsigned int)(*((_DWORD *)a1 + 1467))++ + a1[732]) = v12;
      v13 = v11 - 1;
      v14 = (unsigned int)length_code[v12] + 257;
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
        v23 = a1[9];
        v24 = *((_DWORD *)a1 + 30);
        *((_DWORD *)a1 + 32) = 0;
        v25 = *(unsigned __int8 *)(v22 + v23);
        *((_DWORD *)a1 + 26) = v25;
        *((_DWORD *)a1 + 26) = *((_DWORD *)a1 + 29) & (*(unsigned __int8 *)((unsigned int)(v22 + 1) + v23) ^ (v25 << v24));
      }
      else
      {
        *((_DWORD *)a1 + 32) = v16 - 1;
        do
        {
          v18 = ++*((_DWORD *)a1 + 35);
          v19 = a1[12];
          v20 = *((_DWORD *)a1 + 29) & ((*((_DWORD *)a1 + 26) << *((_DWORD *)a1 + 30)) ^ (unsigned int)*(unsigned __int8 *)(v18 + 2 + a1[9]));
          *((_DWORD *)a1 + 26) = *((_DWORD *)a1 + 29) & ((*((_DWORD *)a1 + 26) << *((_DWORD *)a1 + 30)) ^ *(unsigned __int8 *)(v18 + 2 + a1[9]));
          v4 = *(unsigned __int16 *)(v19 + 2 * v20);
          *(_WORD *)(a1[11] + 2LL * ((_DWORD)a1[8] & v18)) = v4;
          *(_WORD *)(a1[12] + 2LL * *((unsigned int *)a1 + 26)) = *((_WORD *)a1 + 70);
        }
        while ( (*((_DWORD *)a1 + 32))-- != 1 );
        ++*((_DWORD *)a1 + 35);
      }
    }
    if ( v17 )
    {
      v28 = *((_DWORD *)a1 + 31);
      v29 = v28 < 0 ? 0LL : a1[9] + (unsigned int)v28;
      tr_flush_block(a1, v29, (unsigned int)(*((_DWORD *)a1 + 35) - v28), 0LL);
      v30 = *a1;
      *((_DWORD *)a1 + 31) = *((_DWORD *)a1 + 35);
      flush_pending(v30, v31, v32, v33);
      if ( !*(_DWORD *)(*a1 + 24LL) )
        return 0LL;
    }
  }
  v35 = *((_DWORD *)a1 + 31);
  if ( v35 < 0 )
    v36 = 0LL;
  else
    v36 = a1[9] + (unsigned int)v35;
  tr_flush_block(a1, v36, (unsigned int)(*((_DWORD *)a1 + 35) - v35), a2 == 4);
  *((_DWORD *)a1 + 31) = *((_DWORD *)a1 + 35);
  flush_pending(*a1, v37, v38, v39);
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
