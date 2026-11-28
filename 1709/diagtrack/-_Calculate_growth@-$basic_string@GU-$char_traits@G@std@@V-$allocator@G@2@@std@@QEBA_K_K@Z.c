/*
 * XREFs of ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_K_K@Z @ 0x1800036D0
 * Callers:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::_Reallocate_for__lambda_8317d86ccc4fc543e8e6132f798c706e__unsigned_short_ @ 0x1800035F0 (std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_unsigned_short_.c)
 *     std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::_Reallocate_grow_by__lambda_cf6733aa50edf5e5bb97fdfa100c0e6a__unsigned___int64_unsigned___int64_unsigned_short_const_____ptr64_unsigned___int64_ @ 0x18000BFD8 (std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_un_ea_18000BFD8.c)
 *     std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::_Reallocate_for__lambda_05cef1f6fdf474c9f3ed207deba0f73b__unsigned_short_const_____ptr64_ @ 0x180029FF0 (std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_un_ea_180029FF0.c)
 *     std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::_Reallocate_grow_by__lambda_7030d12a21dba11210293044e97fe9c7__unsigned_short_const_____ptr64_unsigned___int64_ @ 0x180030140 (std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_un_ea_180030140.c)
 *     std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::_Reallocate_grow_by__lambda_7f96eb1dcf99da5daec8c2467d2d5499___ @ 0x180030250 (std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_un_ea_180030250.c)
 *     std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::_Reallocate_grow_by__lambda_b70241e9b5ebaad244db3e52d52cab17__unsigned___int64_unsigned_short_ @ 0x180030318 (std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_un_ea_180030318.c)
 *     std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::_Reallocate_grow_by__lambda_156f8c05752017390d6185e99ef4c093__unsigned___int64_unsigned_short_const_____ptr64_unsigned___int64_ @ 0x180045184 (std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_un_ea_180045184.c)
 *     std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::_Reallocate_grow_by__lambda_3fdb14453883e86a37ebade6a7a0ebb0__unsigned_short_ @ 0x180045288 (std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_un_ea_180045288.c)
 *     std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::_Reallocate_grow_by__lambda_9a2017f333e4665a2f587aa8c7c709b8__unsigned___int64_unsigned___int64_unsigned_short_ @ 0x1800D3518 (std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_un_ea_1800D3518.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::_Calculate_growth(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rdx
  __int64 result; // rax
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rcx

  v2 = a2 | 7;
  result = 0x7FFFFFFFFFFFFFFELL;
  if ( v2 <= 0x7FFFFFFFFFFFFFFELL )
  {
    v4 = *(_QWORD *)(a1 + 24);
    v5 = v4 >> 1;
    if ( v4 > 0x7FFFFFFFFFFFFFFELL - (v4 >> 1) )
    {
      return 0x7FFFFFFFFFFFFFFELL;
    }
    else
    {
      if ( v2 < v5 + v4 )
        return v5 + v4;
      return v2;
    }
  }
  return result;
}
