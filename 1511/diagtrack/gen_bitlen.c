/*
 * XREFs of gen_bitlen @ 0x180019C88
 * Callers:
 *     build_tree @ 0x180019900 (build_tree.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall gen_bitlen(int *a1, __int64 *a2)
{
  __int64 *v2; // rax
  int v4; // r11d
  __int64 v5; // rbx
  int v6; // r9d
  _WORD *v7; // rdi
  __int64 v8; // r13
  __int64 v9; // r12
  __int64 v10; // rdx
  __int64 i; // rcx
  int v12; // r15d
  __int64 result; // rax
  __int64 v14; // rdi
  int *v15; // r14
  __int64 v16; // rbp
  int v17; // ecx
  int v18; // r11d
  int v19; // r10d
  int j; // ecx
  __int64 v21; // r10
  int v22; // edi
  int *v23; // r9
  __int64 v24; // r11
  int v25; // ecx
  int v26; // [rsp+40h] [rbp+8h]
  __int64 v27; // [rsp+50h] [rbp+18h]

  v2 = (__int64 *)a2[2];
  v4 = *((_DWORD *)a2 + 2);
  v5 = *a2;
  v6 = 0;
  v26 = v4;
  v7 = a1 + 736;
  v8 = *v2;
  v9 = *((int *)v2 + 4);
  v10 = *((int *)v2 + 6);
  v27 = v2[1];
  for ( i = 16LL; i; --i )
    *v7++ = 0;
  *(_WORD *)(v5 + 4LL * a1[a1[1318] + 744] + 2) = 0;
  v12 = a1[1318] + 1;
  result = v12;
  if ( v12 < 573LL )
  {
    v14 = 573LL - v12;
    v15 = &a1[v12 + 744];
    do
    {
      v16 = *v15;
      result = 1LL;
      v17 = *(unsigned __int16 *)(v5 + 4LL * *(unsigned __int16 *)(v5 + 4 * v16 + 2) + 2) + 1;
      if ( v17 > (int)v10 )
      {
        v17 = v10;
        ++v6;
      }
      *(_WORD *)(v5 + 4 * v16 + 2) = v17;
      if ( (int)v16 <= v4 )
      {
        ++*((_WORD *)a1 + v17 + 1472);
        v18 = 0;
        if ( (int)v16 >= (int)v9 )
          v18 = *(_DWORD *)(v27 + 4 * (v16 - v9));
        v19 = *(unsigned __int16 *)(v5 + 4 * v16);
        result = (unsigned int)(v19 * (v18 + v17));
        a1[1470] += result;
        if ( v8 )
        {
          result = v19 * (v18 + (unsigned int)*(unsigned __int16 *)(v8 + 4 * v16 + 2));
          a1[1471] += result;
        }
        v4 = v26;
      }
      ++v15;
      --v14;
    }
    while ( v14 );
    if ( v6 )
    {
      do
      {
        for ( j = v10 - 1; !*((_WORD *)a1 + j + 1472); --j )
          ;
        result = j;
        v6 -= 2;
        --*((_WORD *)a1 + j + 1472);
        *((_WORD *)a1 + j + 1473) += 2;
        --*((_WORD *)a1 + v10 + 1472);
      }
      while ( v6 > 0 );
      if ( (_DWORD)v10 )
      {
        v21 = 573LL;
        do
        {
          result = (int)v10;
          v22 = *((unsigned __int16 *)a1 + (int)v10 + 1472);
          if ( *((_WORD *)a1 + (int)v10 + 1472) )
          {
            v23 = &a1[v21 + 744];
            do
            {
              --v23;
              --v21;
              result = *v23;
              if ( (int)result <= v4 )
              {
                v24 = *v23;
                result = *(unsigned __int16 *)(v5 + 4 * result + 2);
                if ( (_DWORD)result != (_DWORD)v10 )
                {
                  v25 = v10 - result;
                  result = *(unsigned __int16 *)(v5 + 4 * v24);
                  a1[1470] += result * v25;
                  *(_WORD *)(v5 + 4 * v24 + 2) = v10;
                }
                v4 = v26;
                --v22;
              }
            }
            while ( v22 );
          }
          LODWORD(v10) = v10 - 1;
        }
        while ( (_DWORD)v10 );
      }
    }
  }
  return result;
}
