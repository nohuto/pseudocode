/*
 * XREFs of ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18007113C
 * Callers:
 *     Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short___::_InitializeHelper__lambda_b31a7ee49596f02cdde0545643ebbb5a___ @ 0x18001EAE0 (Windows--Internal--NativeString_Windows--Internal--CoTaskMemPolicy_unsigned_short___--_Initializ.c)
 *     Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short___::_InitializeHelper__lambda_ba3db7aa6f4c4ff7c0aefa43081dccfe___ @ 0x18006A984 (Windows--Internal--NativeString_Windows--Internal--CoTaskMemPolicy_unsigned_short___ea_18006A984.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800D9A94 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 * Callees:
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800662E4 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071248 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rbp
  signed int v4; // edi
  __int64 v5; // rax
  unsigned __int64 v6; // r9
  _WORD *v7; // rax
  __int64 v8; // r9
  SIZE_T v9; // rsi
  LPVOID v10; // rax
  SIZE_T cb; // [rsp+48h] [rbp+10h] BYREF

  v2 = -1LL;
  if ( a2 + 1 >= a2 )
    v2 = a2 + 1;
  v4 = a2 + 1 < a2 ? 0x80070216 : 0;
  if ( a2 + 1 >= a2 )
  {
    if ( *(_QWORD *)(a1 + 16) == -1LL )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1);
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
  }
  return (unsigned int)v4;
}
