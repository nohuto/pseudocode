/*
 * XREFs of ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800F2C30
 * Callers:
 *     ?GetPackageId@CImmersiveApp@@UEAAJHPEAPEAG@Z @ 0x180099820 (-GetPackageId@CImmersiveApp@@UEAAJHPEAPEAG@Z.c)
 *     ?GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x1800F20BC (-GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F275C (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F2FD0 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x180149B4C (-GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180271800 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ??$_InitializeHelper@V_lambda_b31a7ee49596f02cdde0545643ebbb5a_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_b31a7ee49596f02cdde0545643ebbb5a_@@@Z @ 0x180282BB0 (--$_InitializeHelper@V_lambda_b31a7ee49596f02cdde0545643ebbb5a_@@@-$NativeString@V-$CoTaskMemPol.c)
 *     ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z @ 0x1804D2234 (-GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z.c)
 *     ?GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z @ 0x1805B2F10 (-GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 v4; // rcx
  _WORD *v5; // rax
  __int64 result; // rax
  unsigned __int64 v7; // rsi
  LPVOID v8; // rax
  __int64 v9; // rax
  _WORD *v10; // rcx
  __int64 v11; // rax

  v2 = a2 + 1;
  if ( a2 + 1 < a2 )
    return 2147942934LL;
  if ( *(_QWORD *)(a1 + 16) == -1LL )
  {
    if ( *(_QWORD *)(a1 + 8) == -1LL )
    {
      v10 = *(_WORD **)a1;
      if ( v10 )
      {
        v11 = -1LL;
        do
          ++v11;
        while ( v10[v11] );
      }
      else
      {
        v11 = 0LL;
      }
      *(_QWORD *)(a1 + 8) = v11;
    }
    if ( *(_QWORD *)a1 )
      v9 = *(_QWORD *)(a1 + 8) + 1LL;
    else
      v9 = 0LL;
    *(_QWORD *)(a1 + 16) = v9;
  }
  v4 = *(_QWORD *)(a1 + 16);
  if ( !v4 )
  {
    if ( !is_mul_ok(v2, 2uLL) )
      return 2147942934LL;
    v5 = CoTaskMemAlloc(2 * v2);
    if ( !v5 )
      return 2147942414LL;
    *(_QWORD *)(a1 + 16) = v2;
    *(_QWORD *)a1 = v5;
    *v5 = 0;
    return 0LL;
  }
  if ( v2 <= v4 )
    return 0LL;
  v7 = 2 * v4;
  if ( !is_mul_ok(v4, 2uLL) )
    return 2147942934LL;
  if ( v4 > 0x800 )
    v7 = v4 + 2048;
  if ( v2 > v7 )
    v7 = a2 + 1;
  v8 = CoTaskMemRealloc(*(LPVOID *)a1, 2 * v7);
  if ( !v8 )
    return 2147942414LL;
  *(_QWORD *)a1 = v8;
  result = 0LL;
  *(_QWORD *)(a1 + 16) = v7;
  return result;
}
