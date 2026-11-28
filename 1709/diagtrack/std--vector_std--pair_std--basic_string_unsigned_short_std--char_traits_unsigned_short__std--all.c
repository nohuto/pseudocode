/*
 * XREFs of std::vector_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long__std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long_____::_Resize__lambda_08bd6436a61ad8169a105484d8b630ab___ @ 0x18017B968
 * Callers:
 *     ??0ThrottleProducerInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017C050 (--0ThrottleProducerInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninitialized_value_construct_n1@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@_KV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@0@PEAU10@_KAEAU?$_Wrap_alloc@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x18017BCB0 (--$_Uninitialized_value_construct_n1@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ?_Calculate_growth@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@AEBA_K_K@Z @ 0x18017D294 (-_Calculate_growth@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 *     ?_Change_array@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@AEAAXQEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@2@_K1@Z @ 0x18017D2E8 (-_Change_array@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@K@.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAUXboxUser@Diagnostics@Microsoft@@PEAU123@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@YAPEAUXboxUser@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18019A61C (--$_Uninitialized_move_al_unchecked@PEAUXboxUser@Diagnostics@Microsoft@@PEAU123@V-$allocator@UXb.c)
 */

__int64 __fastcall std::vector_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long__std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long_____::_Resize__lambda_08bd6436a61ad8169a105484d8b630ab___(
        _QWORD *a1)
{
  __int64 v2; // r14
  __int64 v3; // r9
  unsigned __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 result; // rax
  unsigned __int64 v7; // r15
  char *v8; // r14
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdi
  __int64 i; // rbx
  __int64 v13; // [rsp+80h] [rbp+18h]

  v2 = a1[1];
  v3 = *a1;
  v4 = (v2 - *a1) / 40;
  v5 = a1[2] - *a1;
  result = (unsigned __int64)((unsigned __int128)(v5 * (__int128)0x6666666666666667LL) >> 64) >> 63;
  if ( (unsigned __int64)(v5 / 40) >= 8 )
  {
    if ( v4 >= 8 )
    {
      if ( v4 != 8 )
      {
        v11 = v3 + 320;
        for ( i = v3 + 320; i != v2; i += 40LL )
          result = std::wstring::_Tidy_deallocate(i);
        a1[1] = v11;
      }
    }
    else
    {
      result = std::_Uninitialized_value_construct_n1<std::pair<std::wstring,unsigned long> *,unsigned __int64,std::allocator<std::pair<std::wstring,unsigned long>>>(
                 v2,
                 8 - v4);
      a1[1] = result;
    }
  }
  else
  {
    v7 = std::vector<std::pair<std::wstring,unsigned long>>::_Calculate_growth(a1);
    v8 = (char *)std::_Allocate(v7, 0x28uLL, 1);
    try
    {
      v13 = std::_Uninitialized_value_construct_n1<std::pair<std::wstring,unsigned long> *,unsigned __int64,std::allocator<std::pair<std::wstring,unsigned long>>>(
              &v8[40 * v4],
              8 - v4);
      std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::XboxUser *,Microsoft::Diagnostics::XboxUser *,std::allocator<Microsoft::Diagnostics::XboxUser>>(
        *a1,
        a1[1],
        v8);
    }
    catch ( ... )
    {
      std::vector<std::pair<std::wstring,unsigned long>>::_Destroy(v9, (__int64)&v8[40 * v4], v13);
      std::_Deallocate(v8, v7, 0x28uLL);
      throw;
    }
    return std::vector<std::pair<std::wstring,unsigned long>>::_Change_array(a1, v8, v10, v7);
  }
  return result;
}
