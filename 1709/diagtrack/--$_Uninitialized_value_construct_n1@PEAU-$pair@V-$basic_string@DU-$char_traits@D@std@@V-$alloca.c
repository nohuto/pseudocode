/*
 * XREFs of ??$_Uninitialized_value_construct_n1@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@_KV?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@0@PEAU10@_KAEAU?$_Wrap_alloc@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x180163C6C
 * Callers:
 *     std::vector_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long_____::_Resize__lambda_2f1891d338e37bd9cb7ef1a7fc9c30bd___ @ 0x180163294 (std--vector_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_char____unsig.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_value_construct_n1<std::pair<std::string,unsigned long> *,unsigned __int64,std::allocator<std::pair<std::string,unsigned long>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // [rsp+40h] [rbp+8h]
  __int64 v4; // [rsp+50h] [rbp+18h]

  v3 = a1;
  v4 = a1;
  try
  {
    while ( a2 )
    {
      if ( a1 )
      {
        *(_QWORD *)(a1 + 16) = 0LL;
        *(_QWORD *)(a1 + 24) = 15LL;
        *(_BYTE *)a1 = 0;
        *(_DWORD *)(a1 + 32) = 0;
      }
      --a2;
      a1 += 40LL;
      v3 = a1;
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::pair<std::string,unsigned long>>,std::pair<std::string,unsigned long> *>(
      v4,
      v3);
    throw;
  }
  return a1;
}
