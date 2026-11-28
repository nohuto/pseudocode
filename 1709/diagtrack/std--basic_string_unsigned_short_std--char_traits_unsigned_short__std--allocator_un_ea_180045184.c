/*
 * XREFs of std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::_Reallocate_grow_by__lambda_156f8c05752017390d6185e99ef4c093__unsigned___int64_unsigned_short_const_____ptr64_unsigned___int64_ @ 0x180045184
 * Callers:
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KQEBG0@Z @ 0x18004A208 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KQEBG0@Z.c)
 * Callees:
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_K_K@Z @ 0x1800036D0 (-_Calculate_growth@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_K_K@Z.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     memcpy_0 @ 0x180019D6D (memcpy_0.c)
 */

void **__fastcall std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::_Reallocate_grow_by__lambda_156f8c05752017390d6185e99ef4c093__unsigned___int64_unsigned_short_const_____ptr64_unsigned___int64_(
        void **Src,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        void *Srca,
        __int64 a6)
{
  void *v6; // r14
  unsigned __int64 v8; // r15
  char *v9; // rdi
  __int64 v10; // rbx
  char *v11; // rax
  char *v12; // rbp
  void *v13; // rdi
  void **result; // rax

  v6 = Src[2];
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v6 < a2 )
    std::_Xlength_error("string too long");
  v8 = (unsigned __int64)Src[3];
  v9 = (char *)v6 + a2;
  v10 = std::wstring::_Calculate_growth((__int64)Src, (__int64)v6 + a2);
  v11 = (char *)std::_Allocate(v10 + 1, 2uLL, 1);
  Src[2] = v9;
  v12 = v11;
  Src[3] = (void *)v10;
  if ( v8 < 8 )
  {
    memcpy_0(v11, Srca, 2 * a6);
    memcpy_0(&v12[2 * a6], Src, 2LL * (_QWORD)v6 + 2);
  }
  else
  {
    v13 = *Src;
    memcpy_0(v11, Srca, 2 * a6);
    memcpy_0(&v12[2 * a6], v13, 2LL * (_QWORD)v6 + 2);
    std::_Deallocate((char *)v13, v8 + 1, 2uLL);
  }
  result = Src;
  *Src = v12;
  return result;
}
