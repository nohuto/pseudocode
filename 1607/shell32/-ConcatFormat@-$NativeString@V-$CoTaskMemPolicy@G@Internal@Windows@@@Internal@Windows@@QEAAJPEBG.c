/*
 * XREFs of ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGPEAD@Z @ 0x180263864
 * Callers:
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1802E225C (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windo_ea_1802E225C.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$_InitializeHelper@V_lambda_ba3db7aa6f4c4ff7c0aefa43081dccfe_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_ba3db7aa6f4c4ff7c0aefa43081dccfe_@@@Z @ 0x1801054A4 (--$_InitializeHelper@V_lambda_ba3db7aa6f4c4ff7c0aefa43081dccfe_@@@-$NativeString@V-$CoTaskMemPol.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18025BA5C (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
        _QWORD *a1,
        const wchar_t *a2,
        va_list a3)
{
  int v4; // ebx
  unsigned __int64 v5; // r8
  char *v7; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v8; // [rsp+28h] [rbp-30h]
  __int64 v9; // [rsp+30h] [rbp-28h]

  if ( *a1 && *(_WORD *)*a1 )
  {
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeHelper<_lambda_ba3db7aa6f4c4ff7c0aefa43081dccfe_>(
           (__int64)&v7,
           a2,
           a3);
    if ( v4 >= 0 )
    {
      v5 = v8;
      if ( v8 == -1LL )
      {
        if ( v7 )
        {
          do
            ++v5;
          while ( *(_WORD *)&v7[2 * v5] );
        }
        else
        {
          v5 = 0LL;
        }
      }
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(a1, v7, v5);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  }
  else
  {
    return (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeHelper<_lambda_ba3db7aa6f4c4ff7c0aefa43081dccfe_>(
                           (__int64)a1,
                           a2,
                           a3);
  }
  return (unsigned int)v4;
}
