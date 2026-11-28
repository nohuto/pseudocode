/*
 * XREFs of build_tree @ 0x180019900
 * Callers:
 *     build_bl_tree @ 0x180018D04 (build_bl_tree.c)
 *     _tr_flush_block @ 0x1800197E4 (_tr_flush_block.c)
 * Callees:
 *     pqdownheap @ 0x180019AFC (pqdownheap.c)
 *     gen_bitlen @ 0x180019C88 (gen_bitlen.c)
 */

__int64 __fastcall build_tree(int *a1, __int64 *a2)
{
  __int64 *v2; // rax
  __int64 v3; // rsi
  int v4; // ebp
  int v7; // r8d
  __int64 v8; // rdx
  __int64 v9; // r14
  __int64 v10; // r10
  int i; // ebx
  __int64 v12; // rbx
  __int64 v13; // rdx
  unsigned __int8 v14; // al
  __int64 v15; // rcx
  int v17; // edx

  v2 = (__int64 *)a2[2];
  v3 = *a2;
  v4 = -1;
  v7 = 0;
  v8 = 0LL;
  v9 = *((int *)v2 + 5);
  v10 = *v2;
  a1[1317] = 0;
  a1[1318] = 573;
  if ( (int)v9 > 0 )
  {
    do
    {
      if ( *(_WORD *)(v3 + 4 * v8) )
      {
        ++a1[1317];
        v4 = v7;
        a1[a1[1317] + 744] = v7;
        *((_BYTE *)a1 + v8 + 5276) = 0;
      }
      else
      {
        *(_WORD *)(v3 + 4 * v8 + 2) = 0;
      }
      ++v7;
      ++v8;
    }
    while ( v8 < v9 );
  }
  while ( a1[1317] < 2 )
  {
    if ( v4 >= 2 )
      v17 = 0;
    else
      v17 = ++v4;
    a1[++a1[1317] + 744] = v17;
    *(_WORD *)(v3 + 4LL * v17) = 1;
    *((_BYTE *)a1 + v17 + 5276) = 0;
    --a1[1470];
    if ( v10 )
      a1[1471] -= *(unsigned __int16 *)(v10 + 4LL * v17 + 2);
  }
  *((_DWORD *)a2 + 2) = v4;
  for ( i = a1[1317] / 2; i >= 1; --i )
    pqdownheap(a1, v3, (unsigned int)i);
  do
  {
    v12 = a1[745];
    a1[745] = a1[a1[1317]-- + 744];
    pqdownheap(a1, v3, 1LL);
    v13 = a1[745];
    a1[--a1[1318] + 744] = v12;
    a1[--a1[1318] + 744] = v13;
    *(_WORD *)(v3 + 4LL * (int)v9) = *(_WORD *)(v3 + 4 * v12) + *(_WORD *)(v3 + 4 * v13);
    v14 = *((_BYTE *)a1 + v12 + 5276);
    if ( v14 < *((_BYTE *)a1 + v13 + 5276) )
      v14 = *((_BYTE *)a1 + v13 + 5276);
    *((_BYTE *)a1 + (int)v9 + 5276) = v14 + 1;
    *(_WORD *)(v3 + 4 * v13 + 2) = v9;
    *(_WORD *)(v3 + 4 * v12 + 2) = v9;
    a1[745] = v9;
    LODWORD(v9) = v9 + 1;
    pqdownheap(a1, v3, 1LL);
  }
  while ( a1[1317] >= 2 );
  a1[--a1[1318] + 744] = a1[745];
  gen_bitlen(v15, a2);
  return gen_codes(v3, (unsigned int)v4, a1 + 736);
}
