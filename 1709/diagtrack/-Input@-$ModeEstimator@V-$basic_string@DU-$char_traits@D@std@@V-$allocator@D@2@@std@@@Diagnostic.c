/*
 * XREFs of ?Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801660A0
 * Callers:
 *     ?ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_K@Z @ 0x18016844C (-ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_.c)
 *     ?ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x180168640 (-ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003AF40 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180043AD4 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     std::_Find_if_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_f3375b5538577267164d4b237163fc5d___ @ 0x1801602E4 (std--_Find_if_unchecked_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_c.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::ModeEstimator<std::string>::Input(__int64 a1, const void **a2)
{
  __int64 v3; // rax
  unsigned __int64 v4; // rsi
  __int64 v5; // rbx
  unsigned __int64 v6; // rcx
  __int64 v7; // r10
  __int64 i; // r8
  __int64 v9; // rcx
  unsigned __int64 result; // rax
  __int64 v11; // rdx
  __int128 v12; // xmm2
  __int128 v13; // xmm3
  int v14; // ecx
  const void **v15[2]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v16[32]; // [rsp+30h] [rbp-48h] BYREF
  int v17; // [rsp+50h] [rbp-28h]

  v15[1] = (const void **)-2LL;
  v15[0] = a2;
  v3 = std::_Find_if_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_f3375b5538577267164d4b237163fc5d___(
         *(_QWORD *)(a1 + 16),
         *(_QWORD *)(a1 + 24),
         v15);
  v4 = 0LL;
  if ( v3 == *(_QWORD *)(a1 + 24) )
  {
    std::string::string((__int64)v16);
    v17 = 1;
    v5 = *(_QWORD *)(a1 + 16);
    std::string::operator=((_OWORD *)v5, (__int64)v16);
    *(_DWORD *)(v5 + 32) = v17;
    std::string::_Tidy_deallocate((__int64)v16);
  }
  else
  {
    ++*(_DWORD *)(v3 + 32);
    v4 = (v3 - *(_QWORD *)(a1 + 16)) / 40;
  }
  v6 = 48271 * (unsigned __int64)*(unsigned int *)(a1 + 8) % 0x7FFFFFFF;
  *(_DWORD *)(a1 + 8) = v6;
  v7 = (unsigned int)(unsigned __int16)v6 + 1;
  for ( i = 40 * v4; ; i += 40LL )
  {
    v9 = *(_QWORD *)(a1 + 24) - *(_QWORD *)(a1 + 16);
    result = ((__int64)((unsigned __int128)(v9 * (__int128)0x6666666666666667LL) >> 64) >> 4)
           + ((unsigned __int64)((unsigned __int128)(v9 * (__int128)0x6666666666666667LL) >> 64) >> 63)
           - 1;
    if ( v4 >= result )
      break;
    v11 = i + *(_QWORD *)(a1 + 16);
    result = *(unsigned int *)(v11 + 72);
    if ( (v7 * (unsigned __int64)(unsigned int)(*(_DWORD *)(a1 + 4) + 16 * *(_DWORD *)(v11 + 32))) >> 20 < result )
      break;
    v12 = *(_OWORD *)v11;
    v13 = *(_OWORD *)(v11 + 16);
    *(_OWORD *)v11 = *(_OWORD *)(v11 + 40);
    *(_OWORD *)(v11 + 16) = *(_OWORD *)(v11 + 56);
    *(_OWORD *)(v11 + 40) = v12;
    *(_OWORD *)(v11 + 56) = v13;
    v14 = *(_DWORD *)(v11 + 32);
    *(_DWORD *)(v11 + 32) = *(_DWORD *)(v11 + 72);
    *(_DWORD *)(v11 + 72) = v14;
    ++v4;
  }
  ++*(_DWORD *)a1;
  return result;
}
