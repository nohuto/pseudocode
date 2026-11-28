/*
 * XREFs of std::_Pop_heap_hole_by_index_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64___int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long___lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x18017B6CC
 * Callers:
 *     std::_Make_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x18017B348 (std--_Make_heap_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_s.c)
 *     std::_Pop_heap_hole_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long___lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x18017B7B8 (std--_Pop_heap_hole_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsign.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

__int64 __fastcall std::_Pop_heap_hole_by_index_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64___int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long___lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r15
  __int64 v5; // r10
  __int64 v9; // rbp
  __int64 v10; // r8
  __int64 v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // rbx

  v4 = a2;
  v5 = a2;
  v9 = (a3 - 1) / 2;
  if ( a2 < v9 )
  {
    do
    {
      v10 = 2 * v4 + 2;
      v4 = 2 * v4 + 1;
      if ( *(_DWORD *)(a1 + 40 * v10 + 32) <= *(_DWORD *)(a1 + 40 * v10 - 8) )
        v4 = v10;
      v11 = a1 + 40 * v5;
      std::wstring::operator=((_OWORD *)v11, a1 + 40 * v4);
      v5 = v4;
      *(_DWORD *)(v11 + 32) = *(_DWORD *)(a1 + 40 * v4 + 32);
    }
    while ( v4 < v9 );
  }
  if ( v4 == v9 && (a3 & 1) == 0 )
  {
    v12 = a1 + 40 * a3;
    v13 = a1 + 40 * v5;
    std::wstring::operator=((_OWORD *)v13, v12 - 40);
    v5 = a3 - 1;
    *(_DWORD *)(v13 + 32) = *(_DWORD *)(v12 - 8);
  }
  return std::_Push_heap_by_index_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64___int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long___lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
           a1,
           v5,
           a2,
           a4);
}
