/*
 * XREFs of std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x18017B42C
 * Callers:
 *     std::_Sort_unchecked1_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64___int64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x180163470 (std--_Sort_unchecked1_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_cha.c)
 *     std::_Sort_unchecked1_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64___int64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x18017BB44 (std--_Sort_unchecked1_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short.c)
 * Callees:
 *     std::_Guess_median_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x18017A5A4 (std--_Guess_median_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigne.c)
 */

char **__fastcall std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
        char **a1,
        __int128 *a2,
        unsigned __int64 a3)
{
  __int64 v6; // rdx
  char *v7; // rbx
  char *v8; // rdx
  unsigned int v9; // eax
  unsigned int v10; // eax
  char *v11; // r8
  __int128 *v12; // r9
  unsigned int v13; // eax
  __int128 v14; // xmm2
  __int128 v15; // xmm3
  int v16; // ecx
  bool v17; // zf
  char *v18; // r10
  unsigned int v19; // eax
  __int128 v20; // xmm2
  __int128 v21; // xmm3
  int v22; // ecx
  __int128 v23; // xmm2
  __int128 v24; // xmm3
  int v25; // ecx
  __int128 v26; // xmm2
  __int128 v27; // xmm3
  int v28; // ecx
  __int128 v29; // xmm2
  __int128 v30; // xmm3
  int v31; // ecx
  __int128 v32; // xmm2
  __int128 v33; // xmm3
  int v34; // ecx
  __int128 v35; // xmm2
  __int128 v36; // xmm3
  int v37; // ecx
  char **result; // rax

  v6 = (unsigned __int128)((__int64)(a3 - (_QWORD)a2) * (__int128)0x6666666666666667LL) >> 64;
  v7 = (char *)a2 + 40 * ((unsigned __int64)v6 >> 63) + 40 * (v6 >> 5);
  std::_Guess_median_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
    a2,
    (__int128 *)v7,
    (__int128 *)(a3 - 40));
  v8 = v7 + 40;
  while ( a2 < (__int128 *)v7 )
  {
    v9 = *((_DWORD *)v7 + 8);
    if ( *((_DWORD *)v7 - 2) > v9 || v9 > *((_DWORD *)v7 - 2) )
      break;
    v7 -= 40;
  }
  if ( (unsigned __int64)v8 < a3 )
  {
    v10 = *((_DWORD *)v7 + 8);
    do
    {
      if ( *((_DWORD *)v8 + 8) > v10 )
        break;
      if ( v10 > *((_DWORD *)v8 + 8) )
        break;
      v8 += 40;
    }
    while ( (unsigned __int64)v8 < a3 );
  }
  v11 = v8;
  v12 = (__int128 *)v7;
  while ( 1 )
  {
    while ( (unsigned __int64)v11 < a3 )
    {
      v13 = *((_DWORD *)v11 + 8);
      if ( *((_DWORD *)v7 + 8) > v13 )
        goto LABEL_17;
      if ( v13 > *((_DWORD *)v7 + 8) )
        break;
      if ( v8 != v11 )
      {
        v14 = *(_OWORD *)v8;
        v15 = *((_OWORD *)v8 + 1);
        *(_OWORD *)v8 = *(_OWORD *)v11;
        *((_OWORD *)v8 + 1) = *((_OWORD *)v11 + 1);
        *(_OWORD *)v11 = v14;
        *((_OWORD *)v11 + 1) = v15;
        v16 = *((_DWORD *)v8 + 8);
        *((_DWORD *)v8 + 8) = *((_DWORD *)v11 + 8);
        *((_DWORD *)v11 + 8) = v16;
      }
      v8 += 40;
LABEL_17:
      v11 += 40;
    }
    v17 = v12 == a2;
    if ( v12 > a2 )
    {
      v18 = (char *)v12 - 40;
      do
      {
        v19 = *((_DWORD *)v7 + 8);
        if ( *((_DWORD *)v18 + 8) <= v19 )
        {
          if ( v19 > *((_DWORD *)v18 + 8) )
            break;
          v7 -= 40;
          if ( v7 != v18 )
          {
            v20 = *(_OWORD *)v7;
            v21 = *((_OWORD *)v7 + 1);
            *(_OWORD *)v7 = *(_OWORD *)v18;
            *((_OWORD *)v7 + 1) = *((_OWORD *)v18 + 1);
            *(_OWORD *)v18 = v20;
            *((_OWORD *)v18 + 1) = v21;
            v22 = *((_DWORD *)v7 + 8);
            *((_DWORD *)v7 + 8) = *((_DWORD *)v18 + 8);
            *((_DWORD *)v18 + 8) = v22;
          }
        }
        v12 = (__int128 *)((char *)v12 - 40);
        v18 -= 40;
      }
      while ( a2 < v12 );
      v17 = v12 == a2;
    }
    if ( v17 )
      break;
    v12 = (__int128 *)((char *)v12 - 40);
    if ( v11 != (char *)a3 )
    {
      if ( v11 != (char *)v12 )
      {
        v35 = *(_OWORD *)v11;
        v36 = *((_OWORD *)v11 + 1);
        *(_OWORD *)v11 = *v12;
        *((_OWORD *)v11 + 1) = v12[1];
        *v12 = v35;
        v12[1] = v36;
        v37 = *((_DWORD *)v11 + 8);
        *((_DWORD *)v11 + 8) = *((_DWORD *)v12 + 8);
        *((_DWORD *)v12 + 8) = v37;
      }
      goto LABEL_17;
    }
    v7 -= 40;
    if ( v12 != (__int128 *)v7 )
    {
      v29 = *v12;
      v30 = v12[1];
      *v12 = *(_OWORD *)v7;
      v12[1] = *((_OWORD *)v7 + 1);
      *(_OWORD *)v7 = v29;
      *((_OWORD *)v7 + 1) = v30;
      v31 = *((_DWORD *)v12 + 8);
      *((_DWORD *)v12 + 8) = *((_DWORD *)v7 + 8);
      *((_DWORD *)v7 + 8) = v31;
    }
    v8 -= 40;
    if ( v7 != v8 )
    {
      v32 = *(_OWORD *)v7;
      v33 = *((_OWORD *)v7 + 1);
      *(_OWORD *)v7 = *(_OWORD *)v8;
      *((_OWORD *)v7 + 1) = *((_OWORD *)v8 + 1);
      *(_OWORD *)v8 = v32;
      *((_OWORD *)v8 + 1) = v33;
      v34 = *((_DWORD *)v7 + 8);
      *((_DWORD *)v7 + 8) = *((_DWORD *)v8 + 8);
      *((_DWORD *)v8 + 8) = v34;
    }
  }
  if ( v11 != (char *)a3 )
  {
    if ( v8 != v11 && v7 != v8 )
    {
      v23 = *(_OWORD *)v7;
      v24 = *((_OWORD *)v7 + 1);
      *(_OWORD *)v7 = *(_OWORD *)v8;
      *((_OWORD *)v7 + 1) = *((_OWORD *)v8 + 1);
      *(_OWORD *)v8 = v23;
      *((_OWORD *)v8 + 1) = v24;
      v25 = *((_DWORD *)v7 + 8);
      *((_DWORD *)v7 + 8) = *((_DWORD *)v8 + 8);
      *((_DWORD *)v8 + 8) = v25;
    }
    v8 += 40;
    if ( v7 != v11 )
    {
      v26 = *(_OWORD *)v7;
      v27 = *((_OWORD *)v7 + 1);
      *(_OWORD *)v7 = *(_OWORD *)v11;
      *((_OWORD *)v7 + 1) = *((_OWORD *)v11 + 1);
      *(_OWORD *)v11 = v26;
      *((_OWORD *)v11 + 1) = v27;
      v28 = *((_DWORD *)v7 + 8);
      *((_DWORD *)v7 + 8) = *((_DWORD *)v11 + 8);
      *((_DWORD *)v11 + 8) = v28;
    }
    v7 += 40;
    goto LABEL_17;
  }
  result = a1;
  *a1 = v7;
  a1[1] = v8;
  return result;
}
