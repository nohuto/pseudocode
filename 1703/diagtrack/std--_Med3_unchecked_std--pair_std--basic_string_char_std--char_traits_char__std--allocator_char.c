/*
 * XREFs of std::_Med3_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1800DD10C
 * Callers:
 *     std::_Guess_median_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1800DB210 (std--_Guess_median_unchecked_std--pair_std--basic_string_char_std--char_traits_char__std--alloca.c)
 * Callees:
 *     ?_Swap_bx@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXAEAV12@@Z @ 0x180028A08 (-_Swap_bx@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXAEAV12@@Z.c)
 */

__int64 __fastcall std::_Med3_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___(
        void **a1,
        void **Src,
        void **a3)
{
  void *v6; // rcx
  void *v7; // rcx
  __int64 result; // rax
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx

  if ( *((_DWORD *)Src + 8) > *((_DWORD *)a1 + 8) && Src != a1 )
  {
    std::string::_Swap_bx(Src, a1);
    v6 = Src[2];
    Src[2] = a1[2];
    a1[2] = v6;
    v7 = Src[3];
    Src[3] = a1[3];
    a1[3] = v7;
    LODWORD(v7) = *((_DWORD *)Src + 8);
    *((_DWORD *)Src + 8) = *((_DWORD *)a1 + 8);
    *((_DWORD *)a1 + 8) = (_DWORD)v7;
  }
  result = *((unsigned int *)Src + 8);
  if ( *((_DWORD *)a3 + 8) > (unsigned int)result )
  {
    if ( a3 != Src )
    {
      std::string::_Swap_bx(a3, Src);
      v9 = a3[2];
      a3[2] = Src[2];
      Src[2] = v9;
      v10 = a3[3];
      a3[3] = Src[3];
      Src[3] = v10;
      LODWORD(v10) = *((_DWORD *)a3 + 8);
      *((_DWORD *)a3 + 8) = *((_DWORD *)Src + 8);
      *((_DWORD *)Src + 8) = (_DWORD)v10;
    }
    result = *((unsigned int *)a1 + 8);
    if ( *((_DWORD *)Src + 8) > (unsigned int)result && Src != a1 )
    {
      std::string::_Swap_bx(Src, a1);
      v11 = Src[2];
      Src[2] = a1[2];
      a1[2] = v11;
      v12 = Src[3];
      Src[3] = a1[3];
      a1[3] = v12;
      LODWORD(v12) = *((_DWORD *)Src + 8);
      result = *((unsigned int *)a1 + 8);
      *((_DWORD *)Src + 8) = result;
      *((_DWORD *)a1 + 8) = (_DWORD)v12;
    }
  }
  return result;
}
