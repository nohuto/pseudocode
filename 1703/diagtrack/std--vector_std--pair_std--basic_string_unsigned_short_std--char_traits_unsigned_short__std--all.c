/*
 * XREFs of std::vector_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long__std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long_____::_Resize__lambda_08bd6436a61ad8169a105484d8b630ab___ @ 0x180069238
 * Callers:
 *     ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$_List_buy@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18006918C (--$_Buynode@AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@2@V-$tuple@$$V@2@@-$_List_buy@U-.c)
 *     ??0ThrottleProducerInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800CA3F8 (--0ThrottleProducerInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@PEAU12@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x180069404 (--$_Uninitialized_move_al_unchecked1@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??$_Uninitialized_default_fill_n1@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@_KV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@0@PEAU10@_KAEAU?$_Wrap_alloc@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x18006951C (--$_Uninitialized_default_fill_n1@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 */

void __fastcall std::vector_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long__std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long_____::_Resize__lambda_08bd6436a61ad8169a105484d8b630ab___(
        __int64 *a1,
        __int64 a2,
        bool a3)
{
  __int64 v4; // r15
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rsi
  char *v9; // r15
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // r14
  __int64 v13; // rsi
  __int64 i; // rbx
  __int64 v15; // [rsp+90h] [rbp+18h]

  v4 = a1[1];
  v5 = (v4 - *a1) / 40;
  v6 = (a1[2] - *a1) / 40;
  if ( v6 >= 8 )
  {
    if ( v5 >= 8 )
    {
      if ( v5 != 8 )
      {
        v13 = *a1 + 320;
        for ( i = v13; i != v4; i += 40LL )
          std::wstring::_Tidy_deallocate_only(i);
        a1[1] = v13;
      }
    }
    else
    {
      a1[1] = std::_Uninitialized_default_fill_n1<std::pair<std::wstring,unsigned long> *,unsigned __int64,std::allocator<std::pair<std::wstring,unsigned long>>>(
                v4,
                8 - v5);
    }
  }
  else
  {
    v7 = v6 >> 1;
    if ( v6 > 0x666666666666666LL - (v6 >> 1) )
    {
      v8 = 8LL;
    }
    else
    {
      v8 = v7 + v6;
      if ( v7 + v6 < 8 )
        v8 = 8LL;
    }
    v9 = (char *)std::_Allocate(v8, 0x28uLL, a3);
    try
    {
      v15 = std::_Uninitialized_default_fill_n1<std::pair<std::wstring,unsigned long> *,unsigned __int64,std::allocator<std::pair<std::wstring,unsigned long>>>(
              &v9[40 * v5],
              8 - v5);
      std::_Uninitialized_move_al_unchecked1<std::pair<std::wstring,unsigned long> *,std::pair<std::wstring,unsigned long> *,std::allocator<std::pair<std::wstring,unsigned long>>>(
        *a1,
        a1[1],
        v9);
    }
    catch ( ... )
    {
      std::vector<std::pair<std::wstring,unsigned long>>::_Destroy(v10, &v9[40 * v5], v15);
      std::_Deallocate(v9, v8, 0x28uLL);
      throw;
    }
    v11 = *a1;
    if ( *a1 )
    {
      v12 = a1[1];
      while ( v11 != v12 )
      {
        std::wstring::_Tidy_deallocate_only(v11);
        v11 += 40LL;
      }
      std::_Deallocate((void *)*a1, (a1[2] - *a1) / 40, 0x28uLL);
    }
    *a1 = (__int64)v9;
    a1[1] = (__int64)(v9 + 320);
    a1[2] = (__int64)&v9[40 * v8];
  }
}
