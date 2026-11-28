/*
 * XREFs of deflate_stored @ 0x180109380
 * Callers:
 *     <none>
 * Callees:
 *     flush_pending @ 0x18003B140 (flush_pending.c)
 *     _tr_flush_block @ 0x18003B1B8 (_tr_flush_block.c)
 *     fill_window @ 0x180109524 (fill_window.c)
 */

__int64 __fastcall deflate_stored(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // r14d
  int v5; // esi
  unsigned int v7; // ebp
  unsigned int v8; // edi
  unsigned int v9; // eax
  __int64 v10; // rcx
  bool v11; // zf
  unsigned int v12; // eax
  unsigned int v13; // r8d
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // ecx
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v20; // eax
  __int64 v21; // rdx

  v4 = 0xFFFF;
  v5 = a2;
  v7 = 1;
  if ( (unsigned int)(*((_DWORD *)a1 + 6) - 5) < 0xFFFF )
    v4 = *((_DWORD *)a1 + 6) - 5;
  v8 = 0;
  while ( 1 )
  {
    v9 = *((_DWORD *)a1 + 37);
    if ( v9 <= 1 )
    {
      fill_window(a1, a2, a3, a4);
      v9 = *((_DWORD *)a1 + 37);
      if ( !v9 )
        break;
    }
    v10 = *((unsigned int *)a1 + 31);
    v11 = v9 + *((_DWORD *)a1 + 35) == 0;
    *((_DWORD *)a1 + 35) += v9;
    v12 = *((_DWORD *)a1 + 35);
    *((_DWORD *)a1 + 37) = 0;
    v13 = v10 + v4;
    if ( !v11 && v12 < v13
      || ((*((_DWORD *)a1 + 35) = v13, *((_DWORD *)a1 + 37) = v12 - v13, (int)v10 < 0)
        ? (v14 = 0LL)
        : (v14 = a1[9] + v10),
          tr_flush_block((__int64)a1, v14, v4, 0),
          v15 = *a1,
          *((_DWORD *)a1 + 31) = *((_DWORD *)a1 + 35),
          flush_pending(v15),
          *(_DWORD *)(*a1 + 24)) )
    {
      v16 = *((_DWORD *)a1 + 31);
      a3 = (unsigned int)(*((_DWORD *)a1 + 35) - v16);
      if ( (unsigned int)a3 < *((_DWORD *)a1 + 14) - 262 )
        continue;
      v17 = v16 < 0 ? 0LL : a1[9] + (unsigned int)v16;
      tr_flush_block((__int64)a1, v17, a3, 0);
      v18 = *a1;
      *((_DWORD *)a1 + 31) = *((_DWORD *)a1 + 35);
      flush_pending(v18);
      if ( *(_DWORD *)(*a1 + 24) )
        continue;
    }
    return 0LL;
  }
  if ( !v5 )
    return 0LL;
  v20 = *((_DWORD *)a1 + 31);
  if ( v20 < 0 )
    v21 = 0LL;
  else
    v21 = a1[9] + (unsigned int)v20;
  tr_flush_block((__int64)a1, v21, *((_DWORD *)a1 + 35) - v20, v5 == 4);
  *((_DWORD *)a1 + 31) = *((_DWORD *)a1 + 35);
  flush_pending(*a1);
  if ( *(_DWORD *)(*a1 + 24) )
  {
    if ( v5 == 4 )
      return 3;
    return v7;
  }
  else
  {
    if ( v5 == 4 )
      return 2;
    return v8;
  }
}
