/*
 * XREFs of ?_Calculate_growth@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@AEBA_K_K@Z @ 0x18016907C
 * Callers:
 *     std::vector_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long_____::_Resize__lambda_2f1891d338e37bd9cb7ef1a7fc9c30bd___ @ 0x180163294 (std--vector_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_char____unsig.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<std::pair<std::string,unsigned long>>::_Calculate_growth(_QWORD *a1)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v2; // rcx
  __int64 result; // rax

  v1 = (a1[2] - *a1) / 40LL;
  v2 = v1 >> 1;
  if ( v1 > 0x666666666666666LL - (v1 >> 1) )
    return 7LL;
  result = v2 + v1;
  if ( v2 + v1 < 7 )
    return 7LL;
  return result;
}
