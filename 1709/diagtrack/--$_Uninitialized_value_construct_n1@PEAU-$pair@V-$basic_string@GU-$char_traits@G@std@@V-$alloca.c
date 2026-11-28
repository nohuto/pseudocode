/*
 * XREFs of ??$_Uninitialized_value_construct_n1@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@_KV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@0@PEAU10@_KAEAU?$_Wrap_alloc@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x18017BCB0
 * Callers:
 *     std::vector_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long__std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long_____::_Resize__lambda_08bd6436a61ad8169a105484d8b630ab___ @ 0x18017B968 (std--vector_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--all.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_value_construct_n1<std::pair<std::wstring,unsigned long> *,unsigned __int64,std::allocator<std::pair<std::wstring,unsigned long>>>(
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
        *(_QWORD *)(a1 + 24) = 7LL;
        *(_WORD *)a1 = 0;
        *(_DWORD *)(a1 + 32) = 0;
      }
      --a2;
      a1 += 40LL;
      v3 = a1;
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PropertyKey>,Microsoft::Diagnostics::PropertyKey *>(
      v4,
      v3);
    throw;
  }
  return a1;
}
