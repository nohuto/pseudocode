/*
 * XREFs of ??$_Unguarded_partition@PEAU_GUID@@ULessGuid@@@std@@YA?AU?$pair@PEAU_GUID@@PEAU1@@0@PEAU_GUID@@0ULessGuid@@@Z @ 0x1800FC88C
 * Callers:
 *     ??$_Sort@PEAU_GUID@@_JULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z @ 0x18004F6D4 (--$_Sort@PEAU_GUID@@_JULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z.c)
 * Callees:
 *     memcmp_0 @ 0x180052A08 (memcmp_0.c)
 *     ??$_Median@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@00ULessGuid@@@Z @ 0x1800FC5E4 (--$_Median@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@00ULessGuid@@@Z.c)
 */

__int128 **__fastcall std::_Unguarded_partition<_GUID *,LessGuid>(__int128 **a1, __int128 *a2, __int128 *a3)
{
  __int128 *v6; // rbx
  __int128 *v7; // rdi
  __int128 *v8; // rsi
  __int128 *v9; // rsi
  __int128 *v10; // rbp
  __int128 *v11; // r14
  __int128 *v12; // rax
  __int128 v13; // xmm1
  bool v14; // zf
  __int128 *v15; // r14
  __int128 v16; // xmm1
  __int128 v17; // xmm1
  __int128 *v18; // rcx
  __int128 *v19; // rax
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int128 v23; // xmm1
  __int128 **result; // rax

  v6 = &a2[(a3 - a2) / 2];
  std::_Median<_GUID *,LessGuid>(a2, v6, a3 - 1);
  v7 = v6 + 1;
  if ( a2 < v6 )
  {
    do
    {
      v8 = v6 - 1;
      if ( memcmp_0(v6 - 1, v6, 0x10uLL) < 0 )
        break;
      if ( memcmp_0(v6, v6 - 1, 0x10uLL) < 0 )
        break;
      --v6;
    }
    while ( a2 < v8 );
  }
  while ( v7 < a3 && memcmp_0(v7, v6, 0x10uLL) >= 0 && memcmp_0(v6, v7, 0x10uLL) >= 0 )
    ++v7;
  v9 = v7;
  v10 = v6;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v9 < a3 )
      {
        v11 = v7 - 1;
        do
        {
          if ( memcmp_0(v6, v9, 0x10uLL) >= 0 )
          {
            if ( memcmp_0(v9, v6, 0x10uLL) < 0 )
              break;
            v12 = v7;
            ++v11;
            ++v7;
            if ( v12 != v9 )
            {
              v13 = *v11;
              *v11 = *v9;
              *v9 = v13;
            }
          }
          ++v9;
        }
        while ( v9 < a3 );
      }
      v14 = v10 == a2;
      if ( v10 > a2 )
      {
        v15 = v10 - 1;
        do
        {
          if ( memcmp_0(v15, v6, 0x10uLL) >= 0 )
          {
            if ( memcmp_0(v6, v15, 0x10uLL) < 0 )
              break;
            if ( --v6 != v15 )
            {
              v16 = *v6;
              *v6 = *v15;
              *v15 = v16;
            }
          }
          --v10;
          --v15;
        }
        while ( a2 < v10 );
        v14 = v10 == a2;
      }
      if ( v14 )
        break;
      --v10;
      if ( v9 == a3 )
      {
        if ( v10 != --v6 )
        {
          v21 = *v10;
          *v10 = *v6;
          *v6 = v21;
        }
        v22 = *v6;
        *v6 = *--v7;
        *v7 = v22;
      }
      else
      {
        v23 = *v9;
        *v9++ = *v10;
        *v10 = v23;
      }
    }
    if ( v9 == a3 )
      break;
    if ( v7 != v9 )
    {
      v17 = *v6;
      *v6 = *v7;
      *v7 = v17;
    }
    v18 = v9;
    v19 = v6;
    ++v7;
    ++v6;
    ++v9;
    v20 = *v19;
    *v19 = *v18;
    *v18 = v20;
  }
  *a1 = v6;
  result = a1;
  a1[1] = v7;
  return result;
}
