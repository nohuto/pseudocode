/*
 * XREFs of ?_Swap_bx@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXAEAV12@@Z @ 0x180028A08
 * Callers:
 *     ?Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180065C20 (-Input@-$ModeEstimator@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@Diagnostic.c)
 *     std::_Med3_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1800DD10C (std--_Med3_unchecked_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_char.c)
 *     std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x1800DD204 (std--_Partition_by_median_guess_unchecked_std--pair_std--basic_string_char_std--char_traits_char.c)
 * Callees:
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 */

void *__fastcall std::string::_Swap_bx(void **Src, void **a2)
{
  void *v4; // rbx
  void *result; // rax
  __int128 v6; // xmm1
  void *v7; // r8
  void *v8; // rbx

  if ( (unsigned __int64)Src[3] < 0x10 )
  {
    if ( (unsigned __int64)a2[3] >= 0x10 )
    {
      v8 = *a2;
      result = memcpy_0(a2, Src, (size_t)Src[2] + 1);
      *Src = v8;
    }
    else
    {
      v6 = *(_OWORD *)Src;
      *(_OWORD *)Src = *(_OWORD *)a2;
      *(_OWORD *)a2 = v6;
    }
  }
  else if ( (unsigned __int64)a2[3] >= 0x10 )
  {
    result = *a2;
    v7 = *Src;
    *Src = *a2;
    *a2 = v7;
  }
  else
  {
    v4 = *Src;
    result = memcpy_0(Src, a2, (size_t)a2[2] + 1);
    *a2 = v4;
  }
  return result;
}
