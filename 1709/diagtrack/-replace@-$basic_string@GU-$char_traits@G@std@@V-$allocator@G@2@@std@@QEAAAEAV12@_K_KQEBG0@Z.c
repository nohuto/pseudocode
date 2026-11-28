/*
 * XREFs of ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K_KQEBG0@Z @ 0x1800B4E80
 * Callers:
 *     ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0AEBV12@@Z @ 0x1800B4E58 (-replace@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0AEBV12@@Z.c)
 * Callees:
 *     std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::_Reallocate_grow_by__lambda_cf6733aa50edf5e5bb97fdfa100c0e6a__unsigned___int64_unsigned___int64_unsigned_short_const_____ptr64_unsigned___int64_ @ 0x18000BFD8 (std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_un_ea_18000BFD8.c)
 *     memcpy_0 @ 0x180019D6D (memcpy_0.c)
 */

char **__fastcall std::wstring::replace(
        char *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        char *a4,
        unsigned __int64 a5)
{
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rbp
  char *v9; // rax
  char *v10; // rcx
  char *v11; // rdx
  size_t v12; // r8
  __int64 v14; // r15
  __int64 *v15; // rax
  bool v16; // cf
  char *v17; // rdi
  unsigned __int64 v18; // r13
  char *v19; // r8
  char *v20; // rdx
  __int64 v21; // rdi
  char *v22; // [rsp+70h] [rbp+8h]

  v7 = *((_QWORD *)a1 + 2);
  v8 = a3;
  if ( v7 < a2 )
  {
    std::_Xout_of_range("invalid string position");
    __debugbreak();
  }
  if ( v7 - a2 < a3 )
    v8 = v7 - a2;
  if ( v8 == a5 )
  {
    v9 = a1;
    if ( *((_QWORD *)a1 + 3) >= 8uLL )
      v9 = *(char **)a1;
    v10 = &v9[2 * a2];
    v11 = a4;
    v12 = 2 * a5;
LABEL_9:
    memmove(v10, v11, v12);
    return (char **)a1;
  }
  v14 = v7 - a2 - v8 + 1;
  if ( a5 < v8 )
  {
    v15 = (__int64 *)a1;
    v16 = *((_QWORD *)a1 + 3) < 8uLL;
    *((_QWORD *)a1 + 2) = a5 + v7 - v8;
    if ( !v16 )
      v15 = *(__int64 **)a1;
    v17 = (char *)v15 + 2 * a2;
    memmove(v17, a4, 2 * a5);
    v12 = 2 * v14;
    v11 = &v17[2 * v8];
    v10 = &v17[2 * a5];
    goto LABEL_9;
  }
  v18 = a5 - v8;
  if ( a5 - v8 <= *((_QWORD *)a1 + 3) - v7 )
  {
    v16 = *((_QWORD *)a1 + 3) < 8uLL;
    *((_QWORD *)a1 + 2) = v7 + v18;
    v19 = a1;
    if ( !v16 )
      v19 = *(char **)a1;
    v22 = &v19[2 * a2];
    v20 = &v22[2 * v8];
    if ( &a4[2 * a5] <= v22 || a4 > &v19[2 * v7] )
    {
      v21 = a5;
    }
    else if ( v20 > a4 )
    {
      v21 = (v20 - a4) >> 1;
    }
    else
    {
      v21 = 0LL;
    }
    memmove(&v20[2 * v18], v20, 2 * v14);
    memmove(v22, a4, 2 * v21);
    memcpy_0(&v22[2 * v21], &a4[2 * v21 + 2 * v18], 2 * (a5 - v21));
    return (char **)a1;
  }
  LOBYTE(a3) = 0;
  return std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::_Reallocate_grow_by__lambda_cf6733aa50edf5e5bb97fdfa100c0e6a__unsigned___int64_unsigned___int64_unsigned_short_const_____ptr64_unsigned___int64_(
           (char **)a1,
           a5 - v8,
           a3,
           a2,
           v8,
           (__int64)a4,
           a5);
}
