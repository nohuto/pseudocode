/*
 * XREFs of std::_Push_heap_by_index_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64___int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long___lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x1801717BC
 * Callers:
 *     std::_Pop_heap_hole_by_index_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64___int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long___lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x1801715CC (std--_Pop_heap_hole_by_index_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigne.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

__int64 __fastcall std::_Push_heap_by_index_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64___int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long___lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r10
  __int64 v5; // rax
  bool i; // cc
  __int64 v10; // rbp
  __int64 v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // rbx
  __int64 result; // rax

  v4 = a2;
  v5 = (a2 - 1) / 2;
  for ( i = a3 < a2; ; i = a3 < v12 )
  {
    v12 = v5;
    if ( !i )
      break;
    v10 = a1 + 40 * v5;
    if ( *(_DWORD *)(v10 + 32) <= *(_DWORD *)(a4 + 32) )
      break;
    v11 = a1 + 40 * v4;
    std::wstring::operator=((void **)v11, (void **)(a1 + 40 * v5));
    v4 = v12;
    *(_DWORD *)(v11 + 32) = *(_DWORD *)(v10 + 32);
    v5 = (v12 - 1) / 2;
  }
  v13 = a1 + 40 * v4;
  std::wstring::operator=((void **)v13, (void **)a4);
  result = *(unsigned int *)(a4 + 32);
  *(_DWORD *)(v13 + 32) = result;
  return result;
}
