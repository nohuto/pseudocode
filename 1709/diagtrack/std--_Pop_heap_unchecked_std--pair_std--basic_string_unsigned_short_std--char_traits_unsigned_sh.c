/*
 * XREFs of std::_Pop_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x18017B828
 * Callers:
 *     std::_Sort_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x18017BAD8 (std--_Sort_heap_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_s.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     std::_Pop_heap_hole_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long___lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x18017B7B8 (std--_Pop_heap_hole_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsign.c)
 */

unsigned __int64 __fastcall std::_Pop_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx
  unsigned __int64 result; // rax
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  _OWORD v7[2]; // [rsp+30h] [rbp-38h] BYREF
  int v8; // [rsp+50h] [rbp-18h]

  v3 = a2 - a1;
  result = (unsigned __int64)((unsigned __int128)(v3 * (__int128)0x6666666666666667LL) >> 64) >> 63;
  if ( v3 / 40 >= 2 )
  {
    v5 = *(_OWORD *)(a2 - 40);
    v6 = *(_OWORD *)(a2 - 24);
    *(_QWORD *)(a2 - 24) = 0LL;
    *(_QWORD *)(a2 - 16) = 7LL;
    *(_WORD *)(a2 - 40) = 0;
    v8 = *(_DWORD *)(a2 - 8);
    v7[0] = v5;
    v7[1] = v6;
    std::_Pop_heap_hole_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long___lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
      a1,
      a2 - 40,
      a2 - 40,
      (__int64)v7);
    return std::wstring::_Tidy_deallocate((__int64)v7);
  }
  return result;
}
