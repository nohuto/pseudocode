/*
 * XREFs of ?_EnsureCapacity@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1801017AC
 * Callers:
 *     ?Concat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18010163C (-Concat@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ??$_InitializeHelper@V_lambda_0f72161ff3d33792705fa261ac5702c4_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_0f72161ff3d33792705fa261ac5702c4_@@@Z @ 0x180101FA0 (--$_InitializeHelper@V_lambda_0f72161ff3d33792705fa261ac5702c4_@@@-$NativeString@V-$LocalMemPoli.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801018B4 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCapacity(
        void **a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rsi
  unsigned int v4; // ebx
  __int64 v5; // rax
  unsigned __int64 v6; // rcx
  _WORD *v7; // rax
  unsigned __int64 v8; // r14
  void *v9; // rcx
  SIZE_T v10; // rdx
  HLOCAL v11; // rax

  v2 = a2 + 1;
  if ( a2 + 1 < a2 )
    return (unsigned int)-2147024362;
  v4 = 0;
  if ( a1[2] == (void *)-1LL )
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount();
    if ( *a1 )
      v5 = (__int64)a1[1] + 1;
    else
      v5 = 0LL;
    a1[2] = (void *)v5;
  }
  v6 = (unsigned __int64)a1[2];
  if ( v6 )
  {
    if ( v2 <= v6 )
      return v4;
    v8 = 2 * v6;
    if ( is_mul_ok(v6, 2uLL) )
    {
      if ( v6 > 0x800 )
        v8 = v6 + 2048;
      v9 = *a1;
      if ( v2 > v8 )
        v8 = v2;
      v10 = 2 * v8;
      if ( v9 )
        v11 = LocalReAlloc(v9, v10, 2u);
      else
        v11 = LocalAlloc(0, v10);
      if ( v11 )
      {
        a1[2] = (void *)v8;
        *a1 = v11;
        return v4;
      }
      return (unsigned int)-2147024882;
    }
    return (unsigned int)-2147024362;
  }
  if ( !is_mul_ok(v2, 2uLL) )
    return (unsigned int)-2147024362;
  v7 = LocalAlloc(0, 2 * v2);
  if ( !v7 )
    return (unsigned int)-2147024882;
  a1[2] = (void *)v2;
  *a1 = v7;
  *v7 = 0;
  return v4;
}
