/*
 * XREFs of std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x180171070
 * Callers:
 *     std::_Guess_median_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x1801702D4 (std--_Guess_median_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigne.c)
 * Callees:
 *     ?_Swap_bx@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXAEAV12@@Z @ 0x1800C8640 (-_Swap_bx@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXAEAV12@@Z.c)
 */

__int64 __fastcall std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
        __int128 *a1,
        __int128 *Src,
        __int128 *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 result; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx

  if ( *((_DWORD *)Src + 8) > *((_DWORD *)a1 + 8) && Src != a1 )
  {
    std::wstring::_Swap_bx(Src, a1);
    v6 = *((_QWORD *)Src + 2);
    *((_QWORD *)Src + 2) = *((_QWORD *)a1 + 2);
    *((_QWORD *)a1 + 2) = v6;
    v7 = *((_QWORD *)Src + 3);
    *((_QWORD *)Src + 3) = *((_QWORD *)a1 + 3);
    *((_QWORD *)a1 + 3) = v7;
    LODWORD(v7) = *((_DWORD *)Src + 8);
    *((_DWORD *)Src + 8) = *((_DWORD *)a1 + 8);
    *((_DWORD *)a1 + 8) = v7;
  }
  result = *((unsigned int *)Src + 8);
  if ( *((_DWORD *)a3 + 8) > (unsigned int)result )
  {
    if ( a3 != Src )
    {
      std::wstring::_Swap_bx(a3, Src);
      v9 = *((_QWORD *)a3 + 2);
      *((_QWORD *)a3 + 2) = *((_QWORD *)Src + 2);
      *((_QWORD *)Src + 2) = v9;
      v10 = *((_QWORD *)a3 + 3);
      *((_QWORD *)a3 + 3) = *((_QWORD *)Src + 3);
      *((_QWORD *)Src + 3) = v10;
      LODWORD(v10) = *((_DWORD *)a3 + 8);
      *((_DWORD *)a3 + 8) = *((_DWORD *)Src + 8);
      *((_DWORD *)Src + 8) = v10;
    }
    result = *((unsigned int *)a1 + 8);
    if ( *((_DWORD *)Src + 8) > (unsigned int)result && Src != a1 )
    {
      std::wstring::_Swap_bx(Src, a1);
      v11 = *((_QWORD *)Src + 2);
      *((_QWORD *)Src + 2) = *((_QWORD *)a1 + 2);
      *((_QWORD *)a1 + 2) = v11;
      v12 = *((_QWORD *)Src + 3);
      *((_QWORD *)Src + 3) = *((_QWORD *)a1 + 3);
      *((_QWORD *)a1 + 3) = v12;
      LODWORD(v12) = *((_DWORD *)Src + 8);
      result = *((unsigned int *)a1 + 8);
      *((_DWORD *)Src + 8) = result;
      *((_DWORD *)a1 + 8) = v12;
    }
  }
  return result;
}
