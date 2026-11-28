/*
 * XREFs of std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::_Reallocate_grow_by__lambda_7030d12a21dba11210293044e97fe9c7__unsigned_short_const_____ptr64_unsigned___int64_ @ 0x180030140
 * Callers:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180033A4C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 * Callees:
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_K_K@Z @ 0x1800036D0 (-_Calculate_growth@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_K_K@Z.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     memcpy_0 @ 0x180019D6D (memcpy_0.c)
 */

const void **__fastcall std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::_Reallocate_grow_by__lambda_7030d12a21dba11210293044e97fe9c7__unsigned_short_const_____ptr64_unsigned___int64_(
        const void **Src,
        unsigned __int64 a2,
        __int64 a3,
        const void *a4,
        __int64 a5)
{
  const void *v5; // r15
  unsigned __int64 v8; // r13
  char *v9; // rdi
  __int64 v10; // rbx
  _WORD *v11; // rax
  __int64 v12; // rdi
  size_t v13; // r8
  _WORD *v14; // r12
  char *v15; // rsi
  const void **result; // rax

  v5 = Src[2];
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v5 < a2 )
    std::_Xlength_error("string too long");
  v8 = (unsigned __int64)Src[3];
  v9 = (char *)v5 + a2;
  v10 = std::wstring::_Calculate_growth((__int64)Src, (__int64)v5 + a2);
  v11 = std::_Allocate(v10 + 1, 2uLL, 1);
  Src[2] = v9;
  v12 = (__int64)v5;
  Src[3] = (const void *)v10;
  v13 = 2LL * (_QWORD)v5;
  v14 = v11;
  if ( v8 < 8 )
  {
    memcpy_0(v11, Src, v13);
    memcpy_0(&v14[v12], a4, 2 * a5);
    v14[(_QWORD)v5 + a5] = 0;
  }
  else
  {
    v15 = (char *)*Src;
    memcpy_0(v11, *Src, v13);
    memcpy_0(&v14[v12], a4, 2 * a5);
    v14[(_QWORD)v5 + a5] = 0;
    std::_Deallocate(v15, v8 + 1, 2uLL);
  }
  result = Src;
  *Src = v14;
  return result;
}
