/*
 * XREFs of std::vector_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long_____::_Resize__lambda_2f1891d338e37bd9cb7ef1a7fc9c30bd___ @ 0x180065E48
 * Callers:
 *     ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBUAsimovReportKey@Diagnostics@Microsoft@@@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@@7@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBUAsimovReportKey@Diagnostics@Microsoft@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180065A8C (--$_Buynode@AEBUpiecewise_construct_t@std@@V-$tuple@AEBUAsimovReportKey@Diagnostics_ea_180065A8C.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Change_array@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@AEAAXQEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@2@_K1@Z @ 0x180065DE0 (-_Change_array@-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@PEAU12@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x180065F58 (--$_Uninitialized_move_al_unchecked1@PEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$alloca.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninitialized_default_fill_n1@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@_KV?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@0@PEAU10@_KAEAU?$_Wrap_alloc@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x180069B20 (--$_Uninitialized_default_fill_n1@PEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator.c)
 */

void __fastcall std::vector_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long_____::_Resize__lambda_2f1891d338e37bd9cb7ef1a7fc9c30bd___(
        void **a1)
{
  _BYTE *v2; // r15
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdi
  char *v8; // r15
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdi
  __int64 i; // rbx
  __int64 v13; // [rsp+80h] [rbp+18h]

  v2 = a1[1];
  v3 = (unsigned __int64)((unsigned __int128)((v2 - (_BYTE *)*a1) * (__int128)0x6666666666666667LL) >> 64) >> 63;
  v4 = (v2 - (_BYTE *)*a1) / 40;
  v5 = ((_BYTE *)a1[2] - (_BYTE *)*a1) / 40;
  if ( v5 >= 7 )
  {
    if ( v4 >= 7 )
    {
      if ( v4 != 7 )
      {
        v11 = (__int64)*a1 + 280;
        for ( i = v11; (_BYTE *)i != v2; i += 40LL )
          std::string::_Tidy_deallocate_only(i);
        a1[1] = (void *)v11;
      }
    }
    else
    {
      a1[1] = (void *)std::_Uninitialized_default_fill_n1<std::pair<std::string,unsigned long> *,unsigned __int64,std::allocator<std::pair<std::string,unsigned long>>>(
                        v2,
                        7 - v4);
    }
  }
  else
  {
    v6 = v5 >> 1;
    if ( v5 > 0x666666666666666LL - (v5 >> 1) )
    {
      v7 = 7LL;
    }
    else
    {
      v7 = v6 + v5;
      if ( v6 + v5 < 7 )
        v7 = 7LL;
    }
    v8 = (char *)std::_Allocate(v7, 0x28uLL, v3);
    try
    {
      v13 = std::_Uninitialized_default_fill_n1<std::pair<std::string,unsigned long> *,unsigned __int64,std::allocator<std::pair<std::string,unsigned long>>>(
              &v8[40 * v4],
              7 - v4);
      std::_Uninitialized_move_al_unchecked1<std::pair<std::string,unsigned long> *,std::pair<std::string,unsigned long> *,std::allocator<std::pair<std::string,unsigned long>>>(
        *a1,
        a1[1],
        v8);
    }
    catch ( ... )
    {
      std::vector<std::pair<std::string,unsigned long>>::_Destroy(v9, &v8[40 * v4], v13);
      std::_Deallocate(v8, v7, 0x28uLL);
      throw;
    }
    std::vector<std::pair<std::string,unsigned long>>::_Change_array(a1, v8, v10, v7);
  }
}
