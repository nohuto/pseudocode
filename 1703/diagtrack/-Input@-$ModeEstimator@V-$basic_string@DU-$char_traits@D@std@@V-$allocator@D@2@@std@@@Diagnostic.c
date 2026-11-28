/*
 * XREFs of ?Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180065C20
 * Callers:
 *     ?ReportIncomingSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVCAsimovSyntheticEvent@23@_K@Z @ 0x180027900 (-ReportIncomingSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVCAsimovSyntheticEvent@23.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180028464 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180028630 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Swap_bx@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXAEAV12@@Z @ 0x180028A08 (-_Swap_bx@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXAEAV12@@Z.c)
 *     std::_Find_if_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_f3375b5538577267164d4b237163fc5d___ @ 0x180065FA4 (std--_Find_if_unchecked_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_c.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::ModeEstimator<std::string>::Input(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rax
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rcx
  __int64 v7; // r15
  __int64 i; // r14
  __int64 v9; // rcx
  unsigned __int64 result; // rax
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rbx
  _QWORD v15[2]; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v16[4]; // [rsp+30h] [rbp-58h] BYREF
  int v17; // [rsp+50h] [rbp-38h]

  v15[1] = -2LL;
  v15[0] = a2;
  v4 = std::_Find_if_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_f3375b5538577267164d4b237163fc5d___(
         *(_QWORD *)(a1 + 16),
         *(_QWORD *)(a1 + 24),
         v15);
  v5 = 0LL;
  if ( v4 == *(_QWORD *)(a1 + 24) )
  {
    std::string::string(v16, a2);
    v17 = 1;
    v14 = *(_QWORD *)(a1 + 16);
    std::string::operator=(v14, (__int64)v16);
    *(_DWORD *)(v14 + 32) = v17;
    std::string::_Tidy_deallocate_only((__int64)v16);
  }
  else
  {
    ++*(_DWORD *)(v4 + 32);
    v5 = (v4 - *(_QWORD *)(a1 + 16)) / 40;
  }
  v6 = 48271 * (unsigned __int64)*(unsigned int *)(a1 + 8) % 0x7FFFFFFF;
  *(_DWORD *)(a1 + 8) = v6;
  v7 = (unsigned int)(unsigned __int16)v6 + 1;
  for ( i = 40 * v5; ; i += 40LL )
  {
    v9 = *(_QWORD *)(a1 + 24) - *(_QWORD *)(a1 + 16);
    result = ((__int64)((unsigned __int128)(v9 * (__int128)0x6666666666666667LL) >> 64) >> 4)
           + ((unsigned __int64)((unsigned __int128)(v9 * (__int128)0x6666666666666667LL) >> 64) >> 63)
           - 1;
    if ( v5 >= result )
      break;
    v11 = i + *(_QWORD *)(a1 + 16);
    result = *(unsigned int *)(v11 + 72);
    if ( (v7 * (unsigned __int64)(unsigned int)(*(_DWORD *)(a1 + 4) + 16 * *(_DWORD *)(v11 + 32))) >> 20 < result )
      break;
    std::string::_Swap_bx((void **)(i + *(_QWORD *)(a1 + 16)), (void **)(v11 + 40));
    v12 = *(_QWORD *)(v11 + 16);
    *(_QWORD *)(v11 + 16) = *(_QWORD *)(v11 + 56);
    *(_QWORD *)(v11 + 56) = v12;
    v13 = *(_QWORD *)(v11 + 24);
    *(_QWORD *)(v11 + 24) = *(_QWORD *)(v11 + 64);
    *(_QWORD *)(v11 + 64) = v13;
    LODWORD(v13) = *(_DWORD *)(v11 + 32);
    *(_DWORD *)(v11 + 32) = *(_DWORD *)(v11 + 72);
    *(_DWORD *)(v11 + 72) = v13;
    ++v5;
  }
  ++*(_DWORD *)a1;
  return result;
}
