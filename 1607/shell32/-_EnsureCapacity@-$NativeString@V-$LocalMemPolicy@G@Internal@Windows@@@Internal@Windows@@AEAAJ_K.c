/*
 * XREFs of ?_EnsureCapacity@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18008DDA0
 * Callers:
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18008DE2C (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ??$_InitializeHelper@V_lambda_ad5658365b7ffb5cf2e9507293f328a3_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_ad5658365b7ffb5cf2e9507293f328a3_@@@Z @ 0x1803569D4 (--$_InitializeHelper@V_lambda_ad5658365b7ffb5cf2e9507293f328a3_@@@-$NativeString@V-$LocalMemPoli.c)
 *     ??$_InitializeHelper@V_lambda_3e4472143ffabe02b6f29126f94a4c44_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_3e4472143ffabe02b6f29126f94a4c44_@@@Z @ 0x1803FD61C (--$_InitializeHelper@V_lambda_3e4472143ffabe02b6f29126f94a4c44_@@@-$NativeString@V-$LocalMemPoli.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180357D4C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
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
