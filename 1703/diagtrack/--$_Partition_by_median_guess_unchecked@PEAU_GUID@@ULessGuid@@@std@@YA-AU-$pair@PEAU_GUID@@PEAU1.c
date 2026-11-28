/*
 * XREFs of ??$_Partition_by_median_guess_unchecked@PEAU_GUID@@ULessGuid@@@std@@YA?AU?$pair@PEAU_GUID@@PEAU1@@0@PEAU_GUID@@0AEAULessGuid@@@Z @ 0x18006E2C0
 * Callers:
 *     ??$_Sort_unchecked1@PEAU_GUID@@_JULessGuid@@@std@@YAXPEAU_GUID@@0_JAEAULessGuid@@@Z @ 0x18006E114 (--$_Sort_unchecked1@PEAU_GUID@@_JULessGuid@@@std@@YAXPEAU_GUID@@0_JAEAULessGuid@@@Z.c)
 * Callees:
 *     ??$_Guess_median_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@00AEAULessGuid@@@Z @ 0x18006E3F8 (--$_Guess_median_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@00AEAULessGuid@@@Z.c)
 *     memcmp_0 @ 0x180088E52 (memcmp_0.c)
 */

__int128 **__fastcall std::_Partition_by_median_guess_unchecked<_GUID *,LessGuid>(
        __int128 **a1,
        __int128 *a2,
        __int128 *a3)
{
  __int128 *v6; // rbx
  __int128 *v7; // rdi
  __int128 *v8; // rsi
  __int128 *v9; // rsi
  __int128 *v10; // rbp
  __int128 *v11; // r14
  bool v12; // zf
  __int128 *v13; // r14
  __int128 **result; // rax
  __int128 *v15; // rax
  __int128 v16; // xmm1
  __int128 v17; // xmm1
  __int128 v18; // xmm1
  __int128 *v19; // rcx
  __int128 *v20; // rax
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int128 v23; // xmm1
  __int128 v24; // xmm1

  v6 = &a2[(a3 - a2) / 2];
  std::_Guess_median_unchecked<_GUID *,LessGuid>(a2, v6, a3 - 1);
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
  while ( 2 )
  {
    while ( 2 )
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
            v15 = v7;
            ++v11;
            ++v7;
            if ( v15 != v9 )
            {
              v16 = *v11;
              *v11 = *v9;
              *v9 = v16;
            }
          }
          ++v9;
        }
        while ( v9 < a3 );
      }
      v12 = v10 == a2;
      if ( v10 <= a2 )
        goto LABEL_16;
      v13 = v10 - 1;
      while ( memcmp_0(v13, v6, 0x10uLL) < 0 )
      {
LABEL_14:
        --v10;
        --v13;
        if ( a2 >= v10 )
          goto LABEL_15;
      }
      if ( memcmp_0(v6, v13, 0x10uLL) >= 0 )
      {
        if ( --v6 != v13 )
        {
          v17 = *v6;
          *v6 = *v13;
          *v13 = v17;
        }
        goto LABEL_14;
      }
LABEL_15:
      v12 = v10 == a2;
LABEL_16:
      if ( !v12 )
      {
        --v10;
        if ( v9 == a3 )
        {
          if ( v10 != --v6 )
          {
            v22 = *v10;
            *v10 = *v6;
            *v6 = v22;
          }
          v23 = *v6;
          *v6 = *--v7;
          *v7 = v23;
        }
        else
        {
          v24 = *v9;
          *v9++ = *v10;
          *v10 = v24;
        }
        continue;
      }
      break;
    }
    if ( v9 != a3 )
    {
      if ( v7 != v9 )
      {
        v18 = *v6;
        *v6 = *v7;
        *v7 = v18;
      }
      v19 = v9;
      v20 = v6;
      ++v7;
      ++v6;
      ++v9;
      v21 = *v20;
      *v20 = *v19;
      *v19 = v21;
      continue;
    }
    break;
  }
  *a1 = v6;
  result = a1;
  a1[1] = v7;
  return result;
}
