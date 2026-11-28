/*
 * XREFs of ??$_Uninitialized_move_al_unchecked1@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@PEAU12@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x180065F58
 * Callers:
 *     std::vector_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long_____::_Resize__lambda_2f1891d338e37bd9cb7ef1a7fc9c30bd___ @ 0x180065E48 (std--vector_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_char____unsig.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800286F4 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall std::_Uninitialized_move_al_unchecked1<std::pair<std::string,unsigned long> *,std::pair<std::string,unsigned long> *,std::allocator<std::pair<std::string,unsigned long>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // rdi
  __int64 v7; // [rsp+50h] [rbp+18h]

  v7 = a3;
  v3 = a3;
  v5 = a1;
  try
  {
    if ( a1 != a2 )
    {
      do
      {
        if ( v3 )
        {
          std::string::string(v3, v5);
          *(_DWORD *)(v3 + 32) = *(_DWORD *)(v5 + 32);
        }
        v3 += 40LL;
        v7 = v3;
        v5 += 40LL;
      }
      while ( v5 != a2 );
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::pair<std::string,unsigned long>>,std::pair<std::string,unsigned long> *>(
      a3,
      v7);
    throw;
  }
  return v3;
}
