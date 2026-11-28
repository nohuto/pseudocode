/*
 * XREFs of ?_Swap_bx@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXAEAV12@@Z @ 0x1800C8640
 * Callers:
 *     ?Input@?$ModeEstimator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800CA540 (-Input@-$ModeEstimator@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostic.c)
 *     ?swap@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@QEAAXAEAU12@@Z @ 0x1800CA6F8 (-swap@-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@K@std@@QEAAXAEAU12@@Z.c)
 *     std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x180171070 (std--_Med3_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short_.c)
 *     std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x180171168 (std--_Partition_by_median_guess_unchecked_std--pair_std--basic_string_unsigned_short_std--char_t.c)
 * Callees:
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 */

void *__fastcall std::wstring::_Swap_bx(__int128 *Src, __int128 *a2)
{
  void *result; // rax
  __int64 v5; // rcx
  __int64 v6; // rbx
  void *v7; // rbx
  __int128 v8; // xmm1

  if ( *((_QWORD *)Src + 3) < 8uLL )
  {
    if ( *((_QWORD *)a2 + 3) < 8uLL )
    {
      v8 = *Src;
      *Src = *a2;
      *a2 = v8;
    }
    else
    {
      v7 = *(void **)a2;
      result = memcpy_0(a2, Src, 2LL * *((_QWORD *)Src + 2) + 2);
      *(_QWORD *)Src = v7;
    }
  }
  else if ( *((_QWORD *)a2 + 3) < 8uLL )
  {
    v6 = *(_QWORD *)Src;
    result = memcpy_0(Src, a2, 2LL * *((_QWORD *)a2 + 2) + 2);
    *(_QWORD *)a2 = v6;
  }
  else
  {
    result = *(void **)a2;
    v5 = *(_QWORD *)Src;
    *(_QWORD *)Src = *(_QWORD *)a2;
    *(_QWORD *)a2 = v5;
  }
  return result;
}
