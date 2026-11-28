/*
 * XREFs of std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::_Reallocate_for__lambda_8317d86ccc4fc543e8e6132f798c706e__unsigned_short_ @ 0x1800035F0
 * Callers:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x180003598 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 * Callees:
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_K_K@Z @ 0x1800036D0 (-_Calculate_growth@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_K_K@Z.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

__int64 __fastcall std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::_Reallocate_for__lambda_8317d86ccc4fc543e8e6132f798c706e__unsigned_short_(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int16 a4)
{
  unsigned __int64 v7; // r15
  __int64 v8; // rdi
  _WORD *v9; // rax
  _WORD *v10; // r14
  _WORD *v11; // rdi
  unsigned __int64 i; // rcx
  __int64 result; // rax

  if ( a2 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlength_error("string too long");
  v7 = *(_QWORD *)(a1 + 24);
  v8 = std::wstring::_Calculate_growth(a1, a2);
  v9 = std::_Allocate(v8 + 1, 2uLL, 1);
  *(_QWORD *)(a1 + 16) = a2;
  v10 = v9;
  *(_QWORD *)(a1 + 24) = v8;
  if ( a2 )
  {
    v11 = v9;
    for ( i = a2; i; --i )
      *v11++ = a4;
  }
  v9[a2] = 0;
  if ( v7 >= 8 )
    std::_Deallocate(*(void **)a1, v7 + 1, 2uLL);
  result = a1;
  *(_QWORD *)a1 = v10;
  return result;
}
