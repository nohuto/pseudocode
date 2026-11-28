/*
 * XREFs of std::_Push_heap_by_index_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64___int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long___lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x18017B8C8
 * Callers:
 *     std::_Pop_heap_hole_by_index_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64___int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long___lambda_7bbb1dc681a1901485cfab39fa5c8f63___ @ 0x18017B6CC (std--_Pop_heap_hole_by_index_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigne.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

__int64 __fastcall std::_Push_heap_by_index_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64___int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long___lambda_7bbb1dc681a1901485cfab39fa5c8f63___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // r10
  __int64 v8; // rax
  __int64 v9; // r14
  __int64 v10; // r15
  __int64 v11; // rbx
  __int64 v12; // rbx
  __int64 result; // rax

  v6 = a2;
  if ( a3 < a2 )
  {
    do
    {
      v8 = (v6 - 1) / 2;
      v9 = v8;
      v10 = a1 + 40 * v8;
      if ( *(_DWORD *)(v10 + 32) <= *(_DWORD *)(a4 + 32) )
        break;
      v11 = a1 + 40 * v6;
      std::wstring::operator=((_OWORD *)v11, a1 + 40 * v8);
      v6 = v9;
      *(_DWORD *)(v11 + 32) = *(_DWORD *)(v10 + 32);
    }
    while ( a3 < v9 );
  }
  v12 = a1 + 40 * v6;
  std::wstring::operator=((_OWORD *)v12, a4);
  result = *(unsigned int *)(a4 + 32);
  *(_DWORD *)(v12 + 32) = result;
  return result;
}
