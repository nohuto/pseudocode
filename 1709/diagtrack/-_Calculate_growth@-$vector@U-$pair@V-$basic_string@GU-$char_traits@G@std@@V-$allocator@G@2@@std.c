/*
 * XREFs of ?_Calculate_growth@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@AEBA_K_K@Z @ 0x18017D294
 * Callers:
 *     std::vector_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long__std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long_____::_Resize__lambda_08bd6436a61ad8169a105484d8b630ab___ @ 0x18017B968 (std--vector_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--all.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<std::pair<std::wstring,unsigned long>>::_Calculate_growth(_QWORD *a1)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v2; // rcx
  __int64 result; // rax

  v1 = (a1[2] - *a1) / 40LL;
  v2 = v1 >> 1;
  if ( v1 > 0x666666666666666LL - (v1 >> 1) )
    return 8LL;
  result = v2 + v1;
  if ( v2 + v1 < 8 )
    return 8LL;
  return result;
}
