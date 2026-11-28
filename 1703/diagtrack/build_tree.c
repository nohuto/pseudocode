/*
 * XREFs of build_tree @ 0x180064620
 * Callers:
 *     build_bl_tree @ 0x1800642F8 (build_bl_tree.c)
 *     _tr_flush_block @ 0x1800644A4 (_tr_flush_block.c)
 * Callees:
 *     gen_bitlen @ 0x180064B3C (gen_bitlen.c)
 */

__int64 __fastcall build_tree(int *a1, _QWORD *a2)
{
  __int64 *v2; // rax
  __int64 v3; // rdi
  int v4; // r13d
  _QWORD *v5; // r15
  int v7; // r8d
  __int64 v8; // rdx
  __int64 v9; // r12
  __int64 v10; // r10
  int v11; // eax
  int v12; // edx
  int *v13; // r9
  __int64 v14; // r11
  int v15; // ecx
  int v16; // r8d
  bool i; // cc
  __int64 v18; // rbp
  __int64 v19; // r14
  unsigned __int16 v20; // ax
  unsigned __int16 v21; // si
  __int64 v22; // rsi
  unsigned __int16 v23; // ax
  unsigned __int16 v24; // r10
  __int64 v25; // rax
  int v26; // r11d
  __int64 v27; // r14
  int v28; // ecx
  __int64 v29; // rsi
  bool v30; // cc
  __int64 v31; // r9
  __int64 v32; // r10
  unsigned __int16 v33; // ax
  unsigned __int16 v34; // r8
  __int64 v35; // r8
  unsigned __int16 v36; // ax
  unsigned __int16 v37; // dx
  __int64 v38; // rax
  __int64 v39; // rdx
  char v40; // al
  int v41; // ecx
  int v42; // r10d
  __int64 v43; // rsi
  bool v44; // cc
  __int64 v45; // r9
  __int64 v46; // r11
  unsigned __int16 v47; // ax
  unsigned __int16 v48; // r8
  __int64 v49; // r8
  unsigned __int16 v50; // ax
  unsigned __int16 v51; // dx
  __int64 v52; // rax
  int v54; // edx

  v2 = (__int64 *)a2[2];
  v3 = *a2;
  v4 = -1;
  v5 = a2;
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
      v54 = 0;
    else
      v54 = ++v4;
    a1[++a1[1317] + 744] = v54;
    *(_WORD *)(v3 + 4LL * v54) = 1;
    *((_BYTE *)a1 + v54 + 5276) = 0;
    --a1[1470];
    if ( v10 )
      a1[1471] -= *(unsigned __int16 *)(v10 + 4LL * v54 + 2);
  }
  *((_DWORD *)v5 + 2) = v4;
  v11 = a1[1317] / 2;
  v12 = v11;
  if ( v11 >= 1 )
  {
    v13 = &a1[v11 + 744];
    do
    {
      v14 = *v13;
      v15 = 2 * v12;
      v16 = v12;
      for ( i = 2 * v12 < a1[1317]; v15 <= a1[1317]; i = v15 < a1[1317] )
      {
        if ( i )
        {
          v18 = a1[v15 + 745];
          v19 = a1[v15 + 744];
          v20 = *(_WORD *)(v3 + 4 * v18);
          v21 = *(_WORD *)(v3 + 4 * v19);
          if ( v20 < v21 || v20 == v21 && *((_BYTE *)a1 + v18 + 5276) <= *((_BYTE *)a1 + v19 + 5276) )
            ++v15;
        }
        v22 = a1[v15 + 744];
        v23 = *(_WORD *)(v3 + 4 * v14);
        v24 = *(_WORD *)(v3 + 4 * v22);
        if ( v23 < v24 || v23 == v24 && *((_BYTE *)a1 + v14 + 5276) <= *((_BYTE *)a1 + v22 + 5276) )
          break;
        v25 = v16;
        v16 = v15;
        v15 *= 2;
        a1[v25 + 744] = v22;
      }
      --v12;
      --v13;
      a1[v16 + 744] = v14;
    }
    while ( v12 >= 1 );
    v5 = a2;
  }
  do
  {
    v26 = 1;
    v27 = a1[745];
    a1[745] = a1[a1[1317] + 744];
    v28 = 2;
    --a1[1317];
    v29 = a1[745];
    if ( a1[1317] >= 2 )
    {
      v30 = a1[1317] > 2;
      do
      {
        if ( v30 )
        {
          v31 = a1[v28 + 745];
          v32 = a1[v28 + 744];
          v33 = *(_WORD *)(v3 + 4 * v31);
          v34 = *(_WORD *)(v3 + 4 * v32);
          if ( v33 < v34 || v33 == v34 && *((_BYTE *)a1 + v31 + 5276) <= *((_BYTE *)a1 + v32 + 5276) )
            ++v28;
        }
        v35 = a1[v28 + 744];
        v36 = *(_WORD *)(v3 + 4 * v29);
        v37 = *(_WORD *)(v3 + 4 * v35);
        if ( v36 < v37 || v36 == v37 && *((_BYTE *)a1 + v29 + 5276) <= *((_BYTE *)a1 + v35 + 5276) )
          break;
        v38 = v26;
        v26 = v28;
        v28 *= 2;
        a1[v38 + 744] = v35;
        v30 = v28 < a1[1317];
      }
      while ( v28 <= a1[1317] );
    }
    a1[v26 + 744] = v29;
    v39 = a1[745];
    a1[--a1[1318] + 744] = v27;
    a1[--a1[1318] + 744] = v39;
    *(_WORD *)(v3 + 4LL * (int)v9) = *(_WORD *)(v3 + 4 * v27) + *(_WORD *)(v3 + 4 * v39);
    if ( *((_BYTE *)a1 + v27 + 5276) < *((_BYTE *)a1 + v39 + 5276) )
      v40 = *((_BYTE *)a1 + v39 + 5276);
    else
      v40 = *((_BYTE *)a1 + v27 + 5276);
    v41 = 2;
    *((_BYTE *)a1 + (int)v9 + 5276) = v40 + 1;
    v42 = 1;
    *(_WORD *)(v3 + 4 * v39 + 2) = v9;
    *(_WORD *)(v3 + 4 * v27 + 2) = v9;
    a1[745] = v9;
    LODWORD(v9) = v9 + 1;
    v43 = a1[745];
    if ( a1[1317] >= 2 )
    {
      v44 = a1[1317] > 2;
      do
      {
        if ( v44 )
        {
          v45 = a1[v41 + 745];
          v46 = a1[v41 + 744];
          v47 = *(_WORD *)(v3 + 4 * v45);
          v48 = *(_WORD *)(v3 + 4 * v46);
          if ( v47 < v48 || v47 == v48 && *((_BYTE *)a1 + v45 + 5276) <= *((_BYTE *)a1 + v46 + 5276) )
            ++v41;
        }
        v49 = a1[v41 + 744];
        v50 = *(_WORD *)(v3 + 4 * v43);
        v51 = *(_WORD *)(v3 + 4 * v49);
        if ( v50 < v51 || v50 == v51 && *((_BYTE *)a1 + v43 + 5276) <= *((_BYTE *)a1 + v49 + 5276) )
          break;
        v52 = v42;
        v42 = v41;
        v41 *= 2;
        a1[v52 + 744] = v49;
        v44 = v41 < a1[1317];
      }
      while ( v41 <= a1[1317] );
    }
    a1[v42 + 744] = v43;
  }
  while ( a1[1317] >= 2 );
  a1[--a1[1318] + 744] = a1[745];
  gen_bitlen(a1, v5);
  return gen_codes(v3, (unsigned int)v4, a1 + 736);
}
