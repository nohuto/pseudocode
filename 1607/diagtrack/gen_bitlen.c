/*
 * XREFs of gen_bitlen @ 0x18003B810
 * Callers:
 *     build_tree @ 0x18003B2E0 (build_tree.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall gen_bitlen(int *a1, __int64 *a2)
{
  __int64 *v2; // rax
  _WORD *v3; // rdi
  __int64 v4; // r10
  int v6; // esi
  __int64 v7; // rcx
  __int64 v8; // r14
  int v9; // r11d
  __int64 v10; // r12
  int v11; // r15d
  __int64 v12; // rbp
  int v13; // r13d
  __int64 result; // rax
  __int64 v15; // r8
  int *v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // r9
  int v19; // r11d
  int v20; // edx
  int i; // ecx
  __int64 v22; // r8
  int v23; // edx
  __int64 v24; // rdi
  unsigned __int16 *v25; // r9
  int v26; // ecx
  int v27; // [rsp+30h] [rbp+8h]

  v2 = (__int64 *)a2[2];
  v3 = a1 + 736;
  v4 = *a2;
  v6 = *((_DWORD *)a2 + 2);
  v7 = 16LL;
  v8 = *v2;
  v9 = 0;
  v10 = v2[1];
  v11 = *((_DWORD *)v2 + 4);
  v12 = *((int *)v2 + 6);
  while ( v7 )
  {
    *v3++ = 0;
    --v7;
  }
  v27 = 0;
  *(_WORD *)(v4 + 4LL * a1[a1[1318] + 744] + 2) = 0;
  v13 = a1[1318] + 1;
  result = v13;
  if ( v13 < 573LL )
  {
    v15 = 573LL - v13;
    v16 = &a1[v13 + 744];
    do
    {
      v17 = *v16;
      v18 = 4 * v17;
      result = (unsigned int)*(unsigned __int16 *)(v4 + 4LL * *(unsigned __int16 *)(4 * v17 + v4 + 2) + 2) + 1;
      if ( (int)result > (int)v12 )
      {
        ++v9;
        result = (unsigned int)v12;
        v27 = v9;
      }
      *(_WORD *)(v18 + v4 + 2) = result;
      if ( (int)v17 <= v6 )
      {
        v19 = 0;
        ++*((_WORD *)a1 + (int)result + 1472);
        if ( (int)v17 >= v11 )
          v19 = *(_DWORD *)(v10 + 4LL * ((int)v17 - v11));
        v20 = *(unsigned __int16 *)(v18 + v4);
        a1[1470] += v20 * (v19 + result);
        if ( v8 )
        {
          result = v20 * (v19 + (unsigned int)*(unsigned __int16 *)(v18 + v8 + 2));
          a1[1471] += result;
        }
        v9 = v27;
      }
      ++v16;
      --v15;
    }
    while ( v15 );
    if ( v9 )
    {
      do
      {
        for ( i = v12 - 1; !*((_WORD *)a1 + i + 1472); --i )
          ;
        v9 -= 2;
        --*((_WORD *)a1 + i + 1472);
        result = (unsigned int)(i + 1);
        *((_WORD *)a1 + (int)result + 1472) += 2;
        --*((_WORD *)a1 + v12 + 1472);
      }
      while ( v9 > 0 );
      if ( (_DWORD)v12 )
      {
        v22 = 573LL;
        do
        {
          result = (int)v12;
          v23 = *((unsigned __int16 *)a1 + (int)v12 + 1472);
          if ( *((_WORD *)a1 + (int)v12 + 1472) )
          {
            v24 = (__int64)&a1[v22 + 744];
            do
            {
              result = *(int *)(v24 - 4);
              v24 -= 4LL;
              --v22;
              if ( (int)result <= v6 )
              {
                v25 = (unsigned __int16 *)(v4 + 4 * result);
                result = v25[1];
                if ( (_DWORD)result != (_DWORD)v12 )
                {
                  v26 = v12 - result;
                  result = *v25;
                  a1[1470] += result * v26;
                  v25[1] = v12;
                }
                --v23;
              }
            }
            while ( v23 );
          }
          LODWORD(v12) = v12 - 1;
        }
        while ( (_DWORD)v12 );
      }
    }
  }
  return result;
}
