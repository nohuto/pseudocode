/*
 * XREFs of ?_EnsureCapacity@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x180151C50
 * Callers:
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180151CDC (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ??$_InitializeHelper@V_lambda_d4ba914987f794892f4795c2784b6fbf_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_d4ba914987f794892f4795c2784b6fbf_@@@Z @ 0x1802EB610 (--$_InitializeHelper@V_lambda_d4ba914987f794892f4795c2784b6fbf_@@@-$NativeString@V-$LocalMemPoli.c)
 *     ??$_InitializeHelper@V_lambda_54c282021b227f38ee2914b3123e6cfb_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_54c282021b227f38ee2914b3123e6cfb_@@@Z @ 0x1803D886C (--$_InitializeHelper@V_lambda_54c282021b227f38ee2914b3123e6cfb_@@@-$NativeString@V-$LocalMemPoli.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1802EC758 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCapacity(
        void **a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rbp
  unsigned int v4; // ebx
  unsigned __int64 v5; // rcx
  _WORD *v6; // rax
  __int64 v8; // rax
  unsigned __int64 v9; // rsi
  void *v10; // rcx
  SIZE_T v11; // rdx
  HLOCAL v12; // rax

  v2 = a2 + 1;
  if ( a2 + 1 < a2 )
    return (unsigned int)-2147024362;
  v4 = 0;
  if ( a1[2] == (void *)-1LL )
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount();
    if ( *a1 )
      v8 = (__int64)a1[1] + 1;
    else
      v8 = 0LL;
    a1[2] = (void *)v8;
  }
  v5 = (unsigned __int64)a1[2];
  if ( v5 )
  {
    if ( v2 <= v5 )
      return v4;
    v9 = 2 * v5;
    if ( is_mul_ok(v5, 2uLL) )
    {
      if ( v5 > 0x800 )
        v9 = v5 + 2048;
      v10 = *a1;
      if ( v2 > v9 )
        v9 = v2;
      v11 = 2 * v9;
      if ( v10 )
        v12 = LocalReAlloc(v10, v11, 2u);
      else
        v12 = LocalAlloc(0, v11);
      if ( v12 )
      {
        a1[2] = (void *)v9;
        *a1 = v12;
        return v4;
      }
      return (unsigned int)-2147024882;
    }
    return (unsigned int)-2147024362;
  }
  if ( !is_mul_ok(v2, 2uLL) )
    return (unsigned int)-2147024362;
  v6 = LocalAlloc(0, 2 * v2);
  if ( !v6 )
    return (unsigned int)-2147024882;
  a1[2] = (void *)v2;
  *a1 = v6;
  *v6 = 0;
  return v4;
}
