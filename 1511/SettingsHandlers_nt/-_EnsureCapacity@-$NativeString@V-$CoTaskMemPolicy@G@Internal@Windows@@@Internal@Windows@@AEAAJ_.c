/*
 * XREFs of ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800274B8
 * Callers:
 *     ??$_InitializeHelper@V_lambda_73945f325917e9203fec10d4cf7f76ed_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_73945f325917e9203fec10d4cf7f76ed_@@@Z @ 0x18001F240 (--$_InitializeHelper@V_lambda_73945f325917e9203fec10d4cf7f76ed_@@@-$NativeString@V-$CoTaskMemPol.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002EF64 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$_InitializeHelper@V_lambda_d3368df6544e7f0f5412946d63493ab5_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_d3368df6544e7f0f5412946d63493ab5_@@@Z @ 0x1800ACC68 (--$_InitializeHelper@V_lambda_d3368df6544e7f0f5412946d63493ab5_@@@-$NativeString@V-$CoTaskMemPol.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180103914 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 * Callees:
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180027240 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800275C4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rbp
  int v4; // ebx
  __int64 v5; // rax
  unsigned __int64 v6; // r9
  _WORD *v7; // rax
  __int64 v8; // r9
  SIZE_T v9; // rsi
  LPVOID v10; // rax
  SIZE_T cb; // [rsp+48h] [rbp+10h] BYREF

  v2 = a2 + 1;
  if ( a2 + 1 < a2 )
    return (unsigned int)-2147024362;
  v4 = 0;
  if ( *(_QWORD *)(a1 + 16) == -1LL )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount();
    if ( *(_QWORD *)a1 )
      v5 = *(_QWORD *)(a1 + 8) + 1LL;
    else
      v5 = 0LL;
    *(_QWORD *)(a1 + 16) = v5;
  }
  v6 = *(_QWORD *)(a1 + 16);
  if ( v6 )
  {
    if ( v2 > v6 )
    {
      v4 = ULongLongMult(*(_QWORD *)(a1 + 16), 2uLL, &cb);
      if ( v4 >= 0 )
      {
        v9 = cb;
        if ( cb - v8 > 0x800 )
          v9 = v8 + 2048;
        if ( v2 > v9 )
          v9 = v2;
        v10 = CoTaskMemRealloc(*(LPVOID *)a1, 2 * v9);
        if ( v10 )
        {
          *(_QWORD *)(a1 + 16) = v9;
          *(_QWORD *)a1 = v10;
          return (unsigned int)v4;
        }
        return (unsigned int)-2147024882;
      }
    }
  }
  else
  {
    v4 = ULongLongMult(v2, 2uLL, &cb);
    if ( v4 >= 0 )
    {
      v7 = CoTaskMemAlloc(cb);
      if ( v7 )
      {
        *(_QWORD *)(a1 + 16) = v2;
        *(_QWORD *)a1 = v7;
        *v7 = 0;
        return (unsigned int)v4;
      }
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v4;
}
