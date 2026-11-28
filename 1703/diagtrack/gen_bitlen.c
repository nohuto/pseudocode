/*
 * XREFs of gen_bitlen @ 0x180064B3C
 * Callers:
 *     build_tree @ 0x180064620 (build_tree.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall gen_bitlen(int *a1, __int64 *a2)
{
  __int64 *v2; // rax
  _WORD *v3; // rdi
  int v4; // esi
  __int64 v5; // rbx
  int v7; // r10d
  __int64 v8; // r15
  __int64 v9; // r13
  __int64 v10; // rcx
  int v11; // r12d
  __int64 v12; // rdx
  int v13; // ebp
  __int64 result; // rax
  __int64 v15; // r9
  int *v16; // r14
  __int64 v17; // rdi
  __int64 v18; // r11
  int v19; // ecx
  int v20; // esi
  int v21; // edi
  int i; // ecx
  __int64 v23; // r10
  int v24; // edi
  int *v25; // r9
  __int64 v26; // r11
  int v27; // ecx
  int v28; // [rsp+30h] [rbp+8h]

  v2 = (__int64 *)a2[2];
  v3 = a1 + 736;
  v4 = *((_DWORD *)a2 + 2);
  v5 = *a2;
  v7 = 0;
  v28 = v4;
  v8 = *v2;
  v9 = v2[1];
  v10 = 16LL;
  v11 = *((_DWORD *)v2 + 4);
  v12 = *((int *)v2 + 6);
  while ( v10 )
  {
    *v3++ = 0;
    --v10;
  }
  *(_WORD *)(v5 + 4LL * a1[a1[1318] + 744] + 2) = 0;
  v13 = a1[1318] + 1;
  result = v13;
  if ( v13 < 573LL )
  {
    v15 = 573LL - v13;
    v16 = &a1[v13 + 744];
    do
    {
      v17 = *v16;
      v18 = v17;
      result = 1LL;
      v19 = *(unsigned __int16 *)(v5 + 4LL * *(unsigned __int16 *)(v5 + 4 * v17 + 2) + 2) + 1;
      if ( v19 > (int)v12 )
      {
        v19 = v12;
        ++v7;
      }
      *(_WORD *)(v5 + 4 * v17 + 2) = v19;
      if ( (int)v17 <= v4 )
      {
        ++*((_WORD *)a1 + v19 + 1472);
        v20 = 0;
        if ( (int)v17 >= v11 )
          v20 = *(_DWORD *)(v9 + 4LL * ((int)v17 - v11));
        v21 = *(unsigned __int16 *)(v5 + 4 * v17);
        result = (unsigned int)(v21 * (v20 + v19));
        a1[1470] += result;
        if ( v8 )
        {
          result = v21 * (v20 + (unsigned int)*(unsigned __int16 *)(v8 + 4 * v18 + 2));
          a1[1471] += result;
        }
        v4 = v28;
      }
      ++v16;
      --v15;
    }
    while ( v15 );
    if ( v7 )
    {
      do
      {
        for ( i = v12 - 1; !*((_WORD *)a1 + i + 1472); --i )
          ;
        v7 -= 2;
        --*((_WORD *)a1 + i + 1472);
        result = (unsigned int)(i + 1);
        *((_WORD *)a1 + (int)result + 1472) += 2;
        --*((_WORD *)a1 + v12 + 1472);
      }
      while ( v7 > 0 );
      if ( (_DWORD)v12 )
      {
        v23 = 573LL;
        do
        {
          result = (int)v12;
          v24 = *((unsigned __int16 *)a1 + (int)v12 + 1472);
          if ( *((_WORD *)a1 + (int)v12 + 1472) )
          {
            v25 = &a1[v23 + 744];
            do
            {
              --v25;
              --v23;
              result = *v25;
              if ( (int)result <= v4 )
              {
                v26 = *v25;
                result = *(unsigned __int16 *)(v5 + 4 * result + 2);
                if ( (_DWORD)result != (_DWORD)v12 )
                {
                  v27 = v12 - result;
                  result = *(unsigned __int16 *)(v5 + 4 * v26);
                  a1[1470] += result * v27;
                  *(_WORD *)(v5 + 4 * v26 + 2) = v12;
                }
                --v24;
              }
            }
            while ( v24 );
          }
          LODWORD(v12) = v12 - 1;
        }
        while ( (_DWORD)v12 );
      }
    }
  }
  return result;
}
