/*
 * XREFs of std::_Make_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x18017B348
 * Callers:
 *     std::_Sort_unchecked1_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64___int64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x18017BB44 (std--_Sort_unchecked1_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     std::_Pop_heap_hole_by_index_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64___int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long___lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x18017B6CC (std--_Pop_heap_hole_by_index_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigne.c)
 */

unsigned __int64 __fastcall std::_Make_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rdx
  unsigned __int64 result; // rax
  __int64 v5; // rsi
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  int v10; // eax
  _OWORD v11[2]; // [rsp+30h] [rbp-48h] BYREF
  int v12; // [rsp+50h] [rbp-28h]

  v2 = (unsigned __int128)((a2 - a1) * (__int128)0x6666666666666667LL) >> 64;
  result = (unsigned __int64)v2 >> 63;
  v5 = ((unsigned __int64)v2 >> 63) + (v2 >> 4);
  if ( v5 >= 2 )
  {
    result = v5 / 2;
    v6 = v5 / 2;
    if ( v5 / 2 > 0 )
    {
      v7 = a1 + 24 + 40 * result;
      do
      {
        v7 -= 40LL;
        --v6;
        v8 = *(_OWORD *)(v7 - 24);
        v9 = *(_OWORD *)(v7 - 8);
        *(_QWORD *)(v7 - 8) = 0LL;
        *(_QWORD *)v7 = 7LL;
        *(_WORD *)(v7 - 24) = 0;
        v10 = *(_DWORD *)(v7 + 8);
        v11[0] = v8;
        v12 = v10;
        v11[1] = v9;
        std::_Pop_heap_hole_by_index_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64___int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long___lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
          a1,
          v6,
          v5,
          v11);
        result = std::wstring::_Tidy_deallocate((__int64)v11);
      }
      while ( v6 > 0 );
    }
  }
  return result;
}
