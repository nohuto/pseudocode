/*
 * XREFs of std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x180162F44
 * Callers:
 *     std::_Guess_median_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x18017A5A4 (std--_Guess_median_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigne.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
        __int128 *a1,
        __int128 *a2,
        __int128 *a3)
{
  __int128 v4; // xmm2
  __int128 v5; // xmm3
  int v6; // ecx
  __int64 result; // rax
  __int128 v8; // xmm2
  __int128 v9; // xmm3
  int v10; // ecx
  __int128 v11; // xmm2
  __int128 v12; // xmm3
  int v13; // ecx

  if ( *((_DWORD *)a2 + 8) > *((_DWORD *)a1 + 8) && a2 != a1 )
  {
    v4 = *a2;
    v5 = a2[1];
    *a2 = *a1;
    a2[1] = a1[1];
    *a1 = v4;
    a1[1] = v5;
    v6 = *((_DWORD *)a2 + 8);
    *((_DWORD *)a2 + 8) = *((_DWORD *)a1 + 8);
    *((_DWORD *)a1 + 8) = v6;
  }
  result = *((unsigned int *)a2 + 8);
  if ( *((_DWORD *)a3 + 8) > (unsigned int)result )
  {
    if ( a3 != a2 )
    {
      v8 = *a3;
      v9 = a3[1];
      *a3 = *a2;
      a3[1] = a2[1];
      *a2 = v8;
      a2[1] = v9;
      v10 = *((_DWORD *)a3 + 8);
      *((_DWORD *)a3 + 8) = *((_DWORD *)a2 + 8);
      *((_DWORD *)a2 + 8) = v10;
    }
    result = *((unsigned int *)a1 + 8);
    if ( *((_DWORD *)a2 + 8) > (unsigned int)result && a2 != a1 )
    {
      v11 = *a2;
      v12 = a2[1];
      *a2 = *a1;
      a2[1] = a1[1];
      *a1 = v11;
      a1[1] = v12;
      v13 = *((_DWORD *)a2 + 8);
      result = *((unsigned int *)a1 + 8);
      *((_DWORD *)a2 + 8) = result;
      *((_DWORD *)a1 + 8) = v13;
    }
  }
  return result;
}
