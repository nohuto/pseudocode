/*
 * XREFs of build_tree @ 0x18014DE5C
 * Callers:
 *     _tr_flush_block @ 0x18014D9F0 (_tr_flush_block.c)
 *     build_bl_tree @ 0x18014DDE4 (build_bl_tree.c)
 * Callees:
 *     gen_bitlen @ 0x18014E57C (gen_bitlen.c)
 *     gen_codes @ 0x18014E780 (gen_codes.c)
 *     pqdownheap @ 0x18014E8A0 (pqdownheap.c)
 */

__int64 __fastcall build_tree(int *a1, __int64 *a2)
{
  __int64 *v2; // rax
  __int64 v3; // r14
  int v4; // esi
  int v7; // r8d
  __int64 v8; // rdx
  __int64 v9; // rbp
  __int64 v10; // r10
  int v11; // edx
  int i; // ebx
  __int64 v13; // rbx
  __int64 v14; // rdx
  unsigned __int8 v15; // cl
  __int64 v16; // rcx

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
      v11 = 0;
    else
      v11 = ++v4;
    a1[++a1[1317] + 744] = v11;
    *(_WORD *)(v3 + 4LL * v11) = 1;
    *((_BYTE *)a1 + v11 + 5276) = 0;
    --a1[1470];
    if ( v10 )
      a1[1471] -= *(unsigned __int16 *)(v10 + 4LL * v11 + 2);
  }
  *((_DWORD *)a2 + 2) = v4;
  for ( i = a1[1317] / 2; i >= 1; --i )
    pqdownheap(a1, v3, (unsigned int)i);
  do
  {
    v13 = a1[745];
    a1[745] = a1[a1[1317]-- + 744];
    pqdownheap(a1, v3, 1LL);
    v14 = a1[745];
    a1[--a1[1318] + 744] = v13;
    a1[--a1[1318] + 744] = v14;
    *(_WORD *)(v3 + 4LL * (int)v9) = *(_WORD *)(v3 + 4 * v13) + *(_WORD *)(v3 + 4 * v14);
    v15 = *((_BYTE *)a1 + v14 + 5276);
    if ( *((_BYTE *)a1 + v13 + 5276) >= v15 )
      v15 = *((_BYTE *)a1 + v13 + 5276);
    *((_BYTE *)a1 + (int)v9 + 5276) = v15 + 1;
    *(_WORD *)(v3 + 4 * v14 + 2) = v9;
    *(_WORD *)(v3 + 4 * v13 + 2) = v9;
    a1[745] = v9;
    LODWORD(v9) = v9 + 1;
    pqdownheap(a1, v3, 1LL);
  }
  while ( a1[1317] >= 2 );
  a1[--a1[1318] + 744] = a1[745];
  gen_bitlen(v16, a2);
  return gen_codes(v3, (unsigned int)v4, a1 + 736);
}
