/*
 * XREFs of ??$_InitializeHelper@V_lambda_73945f325917e9203fec10d4cf7f76ed_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_73945f325917e9203fec10d4cf7f76ed_@@@Z @ 0x18001F240
 * Callers:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180024A8C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGPEAD@Z @ 0x18021871C (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 * Callees:
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x180027118 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800274B8 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeHelper<_lambda_73945f325917e9203fec10d4cf7f76ed_>(
        __int64 a1,
        const unsigned __int16 *a2,
        char *a3,
        ...)
{
  __int64 v5; // rcx
  int v7; // ebx
  unsigned __int64 v8; // rbx
  unsigned __int16 *v9; // rdi
  unsigned __int64 v10; // rax
  __int64 Value; // [rsp+58h] [rbp+20h] BYREF
  va_list Valuea; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(Valuea, a3);
  Value = va_arg(va1, _QWORD);
  v5 = 32LL;
  while ( 1 )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(a1, v5);
    if ( v7 < 0 )
      goto LABEL_9;
    v8 = *(_QWORD *)(a1 + 16);
    v9 = *(unsigned __int16 **)a1;
    _set_errno(0);
    v7 = StringCchVPrintfW(v9, v8, a2, a3);
    if ( v7 == -2147024774 )
    {
      _get_errno((int *)Valuea);
      v7 = -2147024809;
      if ( (_DWORD)Value != 22 )
        v7 = -2147024774;
    }
    if ( v7 != -2147024774 )
      break;
    v10 = *(_QWORD *)(a1 + 16);
    v5 = v10 + 32;
    if ( v10 + 32 < v10 )
    {
      v7 = -2147024362;
LABEL_9:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1);
      return (unsigned int)v7;
    }
  }
  if ( v7 < 0 )
    goto LABEL_9;
  *(_QWORD *)(a1 + 8) = -1LL;
  return (unsigned int)v7;
}
