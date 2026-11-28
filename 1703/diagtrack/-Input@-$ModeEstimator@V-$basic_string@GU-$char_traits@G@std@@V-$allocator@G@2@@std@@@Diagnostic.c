/*
 * XREFs of ?Input@?$ModeEstimator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800CA540
 * Callers:
 *     ?AddTrigger@CEventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800CA1BC (-AddTrigger@CEventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?GetTriggerInfoFromTriggerBuffer@CTriggerBuffer@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@AEAUThrottleProducerInfo@23@@Z @ 0x18015D7D8 (-GetTriggerInfoFromTriggerBuffer@CTriggerBuffer@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@AEAUThrot.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?_Swap_bx@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXAEAV12@@Z @ 0x1800C8640 (-_Swap_bx@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXAEAV12@@Z.c)
 *     std::_Find_if_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_6d1416d72f648307850c51280adf0374___ @ 0x18015D700 (std--_Find_if_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_sho.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::ModeEstimator<std::wstring>::Input(__int64 a1, const void **a2)
{
  __int64 v4; // rax
  unsigned __int64 v5; // rsi
  __int64 v6; // rbx
  unsigned __int64 v7; // rcx
  __int64 v8; // r15
  __int64 i; // r14
  __int64 v10; // rcx
  unsigned __int64 result; // rax
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rcx
  _QWORD v15[2]; // [rsp+20h] [rbp-68h] BYREF
  void *Src[4]; // [rsp+30h] [rbp-58h] BYREF
  int v17; // [rsp+50h] [rbp-38h]

  v15[1] = -2LL;
  v15[0] = a2;
  v4 = std::_Find_if_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_6d1416d72f648307850c51280adf0374___(
         *(_QWORD *)(a1 + 16),
         *(_QWORD *)(a1 + 24),
         v15);
  v5 = 0LL;
  if ( v4 == *(_QWORD *)(a1 + 24) )
  {
    std::wstring::wstring((const void **)Src, a2);
    v17 = 1;
    v6 = *(_QWORD *)(a1 + 16);
    std::wstring::operator=((void **)v6, Src);
    *(_DWORD *)(v6 + 32) = v17;
    std::wstring::_Tidy_deallocate_only((__int64)Src);
  }
  else
  {
    ++*(_DWORD *)(v4 + 32);
    v5 = (v4 - *(_QWORD *)(a1 + 16)) / 40;
  }
  v7 = 48271 * (unsigned __int64)*(unsigned int *)(a1 + 8) % 0x7FFFFFFF;
  *(_DWORD *)(a1 + 8) = v7;
  v8 = (unsigned int)(unsigned __int16)v7 + 1;
  for ( i = 40 * v5; ; i += 40LL )
  {
    v10 = *(_QWORD *)(a1 + 24) - *(_QWORD *)(a1 + 16);
    result = ((__int64)((unsigned __int128)(v10 * (__int128)0x6666666666666667LL) >> 64) >> 4)
           + ((unsigned __int64)((unsigned __int128)(v10 * (__int128)0x6666666666666667LL) >> 64) >> 63)
           - 1;
    if ( v5 >= result )
      break;
    v12 = i + *(_QWORD *)(a1 + 16);
    result = *(unsigned int *)(v12 + 72);
    if ( (v8 * (unsigned __int64)(unsigned int)(*(_DWORD *)(a1 + 4) + 16 * *(_DWORD *)(v12 + 32))) >> 20 < result )
      break;
    std::wstring::_Swap_bx((__int128 *)(i + *(_QWORD *)(a1 + 16)), (__int128 *)(v12 + 40));
    v13 = *(_QWORD *)(v12 + 16);
    *(_QWORD *)(v12 + 16) = *(_QWORD *)(v12 + 56);
    *(_QWORD *)(v12 + 56) = v13;
    v14 = *(_QWORD *)(v12 + 24);
    *(_QWORD *)(v12 + 24) = *(_QWORD *)(v12 + 64);
    *(_QWORD *)(v12 + 64) = v14;
    LODWORD(v14) = *(_DWORD *)(v12 + 32);
    *(_DWORD *)(v12 + 32) = *(_DWORD *)(v12 + 72);
    *(_DWORD *)(v12 + 72) = v14;
    ++v5;
  }
  ++*(_DWORD *)a1;
  return result;
}
