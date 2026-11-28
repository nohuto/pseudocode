/*
 * XREFs of ?_EnsureCapacity@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800F8F44
 * Callers:
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F8FDC (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     Windows::Internal::NativeString_Windows::Internal::LocalMemPolicy_unsigned_short___::_InitializeHelper__lambda_ad5658365b7ffb5cf2e9507293f328a3___ @ 0x1802C01FC (Windows--Internal--NativeString_Windows--Internal--LocalMemPolicy_unsigned_short___--_Initialize.c)
 *     Windows::Internal::NativeString_Windows::Internal::LocalMemPolicy_unsigned_short___::_InitializeHelper__lambda_3e4472143ffabe02b6f29126f94a4c44___ @ 0x18036E620 (Windows--Internal--NativeString_Windows--Internal--LocalMemPolicy_unsigned_short____ea_18036E620.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1802C170C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCapacity(
        void **a1,
        unsigned __int64 a2,
        __int64 a3)
{
  __int64 v3; // r10
  unsigned __int64 v4; // rsi
  unsigned int v5; // r9d
  unsigned int v7; // ebx
  unsigned __int64 v8; // rcx
  _WORD *v9; // rax
  __int64 v11; // rax
  __int64 v12; // r8
  unsigned __int64 v13; // r14
  unsigned __int64 v14; // rax
  void *v15; // rcx
  SIZE_T v16; // rdx
  HLOCAL v17; // rax

  v3 = -1LL;
  v4 = -1LL;
  v5 = -2147024362;
  if ( a2 + 1 >= a2 )
    v4 = a2 + 1;
  v7 = a2 + 1 < a2 ? 0x80070216 : 0;
  if ( a2 + 1 >= a2 )
  {
    if ( a1[2] == (void *)-1LL )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(
        a1,
        a2,
        a3,
        2147942934LL);
      if ( *a1 )
        v11 = (__int64)a1[1] + 1;
      else
        v11 = 0LL;
      a1[2] = (void *)v11;
    }
    v8 = (unsigned __int64)a1[2];
    if ( !v8 )
    {
      if ( !is_mul_ok(v4, 2uLL) )
        return v5;
      v7 = 0;
      v9 = LocalAlloc(0, 2 * v4);
      if ( v9 )
      {
        a1[2] = (void *)v4;
        *a1 = v9;
        *v9 = 0;
        return v7;
      }
      return (unsigned int)-2147024882;
    }
    if ( v4 > v8 )
    {
      v12 = 2 * v8;
      if ( is_mul_ok(v8, 2uLL) )
      {
        v7 = 0;
      }
      else
      {
        v12 = v3;
        v7 = v5;
      }
      if ( (v7 & 0x80000000) == 0 )
      {
        v13 = v8 + 2048;
        v14 = v12 - v8;
        v15 = *a1;
        if ( v14 <= 0x800 )
          v13 = v12;
        if ( v4 > v13 )
          v13 = v4;
        v16 = 2 * v13;
        if ( v15 )
          v17 = LocalReAlloc(v15, v16, 2u);
        else
          v17 = LocalAlloc(0, v16);
        if ( v17 )
        {
          a1[2] = (void *)v13;
          *a1 = v17;
          return v7;
        }
        return (unsigned int)-2147024882;
      }
    }
  }
  return v7;
}
